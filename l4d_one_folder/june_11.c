
void __thiscall FUN_100b5030(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 4);
  iVar4 = (param_2 & 0xffff) * 10;
  uVar3 = *(ushort *)(iVar4 + *(int *)(param_1 + 4));
  if (uVar3 != 0xffff) {
    piVar2 = (int *)(param_1 + 0x20);
    FUN_100b1e60(*(undefined2 *)
                  (param_1 + 0x58 +
                  (uint)*(ushort *)
                         (param_1 + 0x6a + (uint)*(ushort *)((uint)uVar3 * 0x10 + *piVar2) * 2) * 2)
                 ,0xffff,(uint)uVar3);
    *(undefined4 *)((uint)*(ushort *)(*piVar1 + iVar4) * 0x10 + 8 + *piVar2) = 0xffffffff;
    iVar5 = (uint)*(ushort *)(*piVar1 + iVar4) * 0x10 + *piVar2;
    uVar3 = *(ushort *)(iVar5 + 4);
    if (uVar3 != 0xffff) {
      *(undefined2 *)(*piVar1 + (uint)uVar3 * 10) = 0xffff;
      *(undefined2 *)(iVar5 + 4) = 0xffff;
    }
  }
  FUN_100b02c0(param_2);
  *(undefined2 *)(iVar4 + 8 + *piVar1) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x14) = (short)param_2;
  return;
}



void __fastcall FUN_100b50e0(int param_1)

{
  int iVar1;
  
  FUN_102838e0();
  FUN_102838e0();
  FUN_101499e0();
  FUN_100b1ce0();
  if (-1 < *(int *)(param_1 + 0x124)) {
    iVar1 = *(int *)(param_1 + 0x11c);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x11c) = 0;
    }
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  FUN_101499e0();
  FUN_100b3040();
  FUN_100b2f00();
  FUN_102cb690();
  if (-1 < *(int *)(param_1 + 0x54)) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x4c) = 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  FUN_102838e0();
  FUN_100b1800();
  if (-1 < *(int *)(param_1 + 0x34)) {
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x2c) = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_102838e0();
  FUN_10283770();
  FUN_10283770();
  FUN_10283770();
  FUN_10283770();
  FUN_10283770();
  FUN_100fc5e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_100b5210(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CClientShadowMgr::vftable;
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  FUN_10135e60();
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3a) = 0xffff;
  *(undefined2 *)(param_1 + 0xf) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0x11] = param_1[0xb];
  FUN_100b3b20();
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x39] = &LAB_100aa310;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xf6) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xfa) = 0xffff;
  param_1[0x3f] = param_1[0x3a];
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  FUN_10135e60();
  FUN_10135e60();
  iVar1 = 0;
  if ((_DAT_1050ce84 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  param_1[0x46] = *(undefined4 *)((iVar1 + 3) * 0x10 + DAT_1050ce8c);
  return param_1;
}



char * FUN_100b5390(void)

{
  return "CCLientShadowMgr";
}



void FUN_100b53a0(void)

{
  FUN_102c6690();
  return;
}



undefined4 __thiscall FUN_100b53c0(undefined4 param_1,byte param_2)

{
  FUN_100b50e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100b53e0(int param_1,ushort param_2)

{
  ushort uVar1;
  int *piVar2;
  
  uVar1 = FUN_100b1890(&param_2);
  if (uVar1 != 0xffff) {
    piVar2 = (int *)FUN_100a2480(*(undefined4 *)((uint)param_2 * 0x10c + *(int *)(param_1 + 0x2c)));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x70))(0);
    }
    if (uVar1 != 0xffff) {
      FUN_100b30a0(uVar1);
      *(ushort *)((uint)uVar1 * 10 + *(int *)(param_1 + 0xe8)) = uVar1;
      *(undefined2 *)(*(int *)(param_1 + 0xe8) + 2 + (uint)uVar1 * 10) =
           *(undefined2 *)(param_1 + 0xf8);
      *(short *)(param_1 + 0xf6) = *(short *)(param_1 + 0xf6) + -1;
      *(ushort *)(param_1 + 0xf8) = uVar1;
    }
  }
  return;
}



void __thiscall FUN_100b5470(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int iVar3;
  
  FUN_100b53e0(param_2);
  iVar3 = (param_2 & 0xffff) * 0x10c;
  piVar1 = (int *)(param_1 + 0x2c);
  (**(code **)(*DAT_104f31cc + 4))(*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar3));
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x50))(*(undefined2 *)(*piVar1 + 6 + iVar3));
  iVar2 = *piVar1 + iVar3;
  if ((*(char *)(param_1 + 0xd8) != '\0') && ((*(byte *)(iVar2 + 8) & 4) != 0)) {
    FUN_100b5030(*(undefined2 *)(iVar2 + 0x94));
    *(undefined2 *)(iVar2 + 0x94) = 0xffff;
  }
  FUN_100b1f70(unaff_EBX);
  iVar2 = *piVar1;
  FUN_102838e0();
  *(undefined2 *)(iVar2 + iVar3 + 0x10a) = *(undefined2 *)(param_1 + 0x3c);
  *(short *)(param_1 + 0x3c) = (short)unaff_EBX;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100b5520(int param_1,int *param_2,uint param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  float unaff_EBX;
  int iVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined4 uStack_92c;
  float fStack_928;
  float fStack_924;
  float fStack_920;
  float fStack_91c;
  float fStack_918;
  float afStack_914 [4];
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f4;
  float fStack_8f0;
  float fStack_8ec;
  float fStack_8e8;
  float fStack_8e4;
  float local_8e0 [4];
  float fStack_8d0;
  float fStack_8cc;
  float local_8c8;
  undefined1 *puStack_8c4;
  float fStack_8c0;
  int iStack_8b4;
  int iStack_8b0;
  int iStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  undefined1 auStack_89c [12];
  undefined4 uStack_890;
  undefined4 uStack_880;
  undefined1 auStack_864 [8];
  undefined1 auStack_85c [56];
  undefined **ppuStack_824;
  undefined1 *puStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined1 auStack_810 [2048];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  
  uVar4 = (**(code **)(*param_2 + 8))(local_8e0,local_8e0 + 3,&local_8c8);
  FUN_102bbd80(uVar4);
  local_8e0[3] = local_8e0[3] * -1.0;
  fStack_8d0 = fStack_8d0 * -1.0;
  fStack_8cc = fStack_8cc * -1.0;
  pfVar5 = (float *)FUN_100b05f0(param_3);
  fStack_8fc = *pfVar5;
  fStack_8f8 = pfVar5[1];
  fStack_8f4 = pfVar5[2];
  fStack_8a8 = local_8e0[0] * fStack_8fc + local_8e0[2] * fStack_8f4 + local_8e0[1] * fStack_8f8;
  fStack_8a4 = local_8e0[3] * fStack_8fc + fStack_8cc * fStack_8f4 + fStack_8d0 * fStack_8f8;
  fStack_8a0 = (float)puStack_8c4 * fStack_8f8 + local_8c8 * fStack_8fc + fStack_8c0 * fStack_8f4;
  FUN_100aa390();
  iVar3 = iStack_8b0;
  iVar2 = iStack_8b4;
  afStack_914[3] = local_8e0[iStack_8b4 * 3];
  fStack_904 = local_8e0[iStack_8b4 * 3 + 1];
  iVar6 = iStack_8b4 * 3;
  fStack_900 = local_8e0[iStack_8b4 * 3 + 2];
  iVar8 = iStack_8b0 * 3;
  fVar1 = fStack_904 * fStack_8f8 + fStack_900 * fStack_8f4 + afStack_914[3] * fStack_8fc;
  afStack_914[0] = fVar1 * fStack_8fc;
  afStack_914[1] = fStack_8f8 * fVar1;
  afStack_914[3] = afStack_914[3] - afStack_914[0];
  fStack_904 = fStack_904 - afStack_914[1];
  fStack_900 = fStack_900 - fVar1 * fStack_8f4;
  fVar1 = local_8e0[iStack_8b0 * 3] * fStack_8fc +
          local_8e0[iStack_8b0 * 3 + 2] * fStack_8f4 + local_8e0[iStack_8b0 * 3 + 1] * fStack_8f8;
  fStack_928 = local_8e0[iStack_8b0 * 3] - fVar1 * fStack_8fc;
  fStack_924 = local_8e0[iStack_8b0 * 3 + 1] - fStack_8f8 * fVar1;
  fStack_920 = local_8e0[iStack_8b0 * 3 + 2] - fStack_8f4 * fVar1;
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  afStack_914[0] = *param_5 - *param_4;
  afStack_914[1] = param_5[1] - param_4[1];
  afStack_914[2] = param_5[2] - param_4[2];
  fStack_91c = ABS(afStack_914[3] * local_8e0[iStack_8ac * 3] +
                   local_8e0[iStack_8ac * 3 + 1] * fStack_904 +
                   local_8e0[iStack_8ac * 3 + 2] * fStack_900) * afStack_914[iStack_8ac] +
               ABS(local_8e0[iVar2 * 3 + 1] * fStack_904 + local_8e0[iVar2 * 3 + 2] * fStack_900 +
                   local_8e0[iVar6] * afStack_914[3]) * afStack_914[iStack_8b4] + 10.0;
  fStack_918 = ABS(fStack_928 * local_8e0[iStack_8ac * 3] +
                   local_8e0[iStack_8ac * 3 + 1] * fStack_924 +
                   local_8e0[iStack_8ac * 3 + 2] * fStack_920) * afStack_914[iStack_8ac] +
               ABS(local_8e0[iVar3 * 3 + 1] * fStack_924 + local_8e0[iVar3 * 3 + 2] * fStack_920 +
                   local_8e0[iVar8] * fStack_928) * afStack_914[iStack_8b0] + 10.0;
  if (fStack_91c <= 10.0) {
    fStack_91c = 10.0;
  }
  if (fStack_918 <= 10.0) {
    fStack_918 = 10.0;
  }
  fVar9 = (float10)FUN_100aaa40(param_2,param_4,param_5,&fStack_8a8,0x40000000,afStack_914);
  fStack_8f0 = (float)fVar9;
  pfVar5 = (float *)(**(code **)(*param_2 + 4))();
  fStack_8ec = *pfVar5;
  fStack_8e8 = pfVar5[1];
  fStack_8e4 = pfVar5[2];
  iVar6 = FUN_10323720();
  fStack_8ec = (float)iVar6 * 0.5;
  fVar9 = extraout_ST1;
  iVar6 = FUN_10323720();
  fStack_8e8 = (float)((float10)iVar6 * fVar9);
  iVar6 = FUN_10323720();
  iVar8 = (param_3 & 0xffff) * 0x10c;
  fStack_8e4 = (float)(extraout_ST0 * (float10)iVar6);
  FUN_100aa9c0(iVar8 + 0xc + *(int *)(param_1 + 0x2c),&fStack_8ec,&fStack_8fc,afStack_914 + 3,
               &fStack_928);
  iVar6 = *(int *)(param_1 + 0x2c);
  FUN_102c0520(auStack_89c,1.0 / fStack_91c,1.0 / fStack_918,0x3f800000);
  uStack_880 = 0x3f000000;
  uStack_890 = 0x3f000000;
  FUN_102c0050(auStack_89c,iVar8 + 0xc + iVar6,auStack_85c);
  iVar6 = *(int *)(param_1 + 0x2c);
  *(float *)(iVar8 + 0x4c + iVar6) = fStack_91c;
  *(float *)(iVar8 + iVar6 + 0x50) = fStack_918;
  FUN_102c0030(auStack_85c,iVar8 + 200 + *(int *)(param_1 + 0x2c));
  uStack_92c = *(undefined4 *)(param_1 + 0xdc);
  iVar6 = *param_2;
  uVar4 = FUN_100ac960(param_2);
  (**(code **)(iVar6 + 100))(&uStack_92c,uVar4);
  fVar1 = unaff_EBX + fStack_8f8;
  puStack_820 = auStack_810;
  puStack_c = auStack_810;
  uStack_814 = 0;
  uStack_10 = 0;
  ppuStack_824 = CShadowLeafEnum::vftable;
  uStack_81c = 0x200;
  uStack_818 = 0xffffffff;
  FUN_100ac9c0(&ppuStack_824,&fStack_8f4,fVar1);
  uVar4 = uStack_10;
  iVar6 = 0;
  puStack_8c4 = puStack_820;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1050ccac) == 0) {
    fStack_8c0 = *DAT_104f31cc;
    iVar6 = *(int *)(param_1 + 0x2c);
    uVar7 = (**(code **)(*param_2 + 4))();
    (**(code **)((int)fStack_8c0 + 0xc))
              (*(undefined2 *)(iVar6 + iVar8 + 4),&fStack_8f4,&fStack_904,auStack_864,&fStack_924,
               uVar4,puStack_8c4,fVar1,fStack_8f8,0x43700000,uVar7);
  }
  *(float *)(iVar8 + 0xb0 + *(int *)(param_1 + 0x2c)) = fVar1;
  *(float *)(iVar8 + 0xb4 + *(int *)(param_1 + 0x2c)) = fStack_8f8;
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x54))
            (*(undefined2 *)(iVar8 + 6 + *(int *)(param_1 + 0x2c)),uVar4,puStack_8c4);
  FUN_100b1d40();
  return;
}



void __thiscall FUN_100b5b80(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = (param_3 & 0xffff) * 0x10c;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 1) != 0) {
    FUN_100b4670(param_3);
    return;
  }
  FUN_100aee80(param_2,local_c,local_18);
  if ((((short)param_3 == -1) || ((*(ushort *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 4) == 0)) ||
     (*(char *)(param_1 + 0xd8) == '\0')) {
    FUN_100b5520(param_2,param_3,local_c,local_18);
    return;
  }
  FUN_100b3f90(param_2,param_3,local_c,local_18);
  return;
}



void __thiscall FUN_100b5c30(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = (param_3 & 0xffff) * 0x10c;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 1) != 0) {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::UpdateBrushShadow",0,
               "Flashlight Shadows",false,4);
    FUN_100b4670(param_3);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_100aee80(param_2,local_c,local_18);
  if ((((short)param_3 == -1) || ((*(ushort *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 4) == 0)) ||
     (*(char *)(param_1 + 0xd8) == '\0')) {
    FUN_100b5520(param_2,param_3,local_c,local_18);
    return;
  }
  FUN_100b3f90(param_2,param_3,local_c,local_18);
  return;
}



void __thiscall FUN_100b5d00(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)((int)param_1 + 0xda) != '\0') {
    return;
  }
  if ((short)param_2 == -1) {
    return;
  }
  DVar2 = GetCurrentThreadId();
  if (DVar2 != DAT_1050d2e4) {
    DVar3 = 0;
    LOCK();
    if (DAT_1050d2e4 == 0) {
      DAT_1050d2e4 = DVar2;
    }
    else {
      DVar3 = DAT_1050d2e4;
    }
    UNLOCK();
    if (DVar3 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_1050d2e4,DVar2,0);
      goto LAB_100b5d5a;
    }
  }
  DAT_1050d2e8 = DAT_1050d2e8 + 1;
LAB_100b5d5a:
  FUN_100b4f70(&param_2);
  uVar1 = param_3;
  if ((char)param_3 != '\0') {
    iVar4 = param_1[0xb];
    iVar5 = (param_2 & 0xffff) * 0x10c;
    *(undefined4 *)(iVar5 + 0x6c + iVar4) = 0x7f7fffff;
    *(undefined4 *)(iVar5 + 0x70 + iVar4) = 0x7f7fffff;
    *(undefined4 *)(iVar5 + 0x74 + iVar4) = 0x7f7fffff;
  }
  iVar4 = FUN_100aefb0(param_2);
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 0x58))(iVar4,uVar1);
  }
  DAT_1050d2e8 = DAT_1050d2e8 + -1;
  if (DAT_1050d2e8 == 0) {
    LOCK();
    DAT_1050d2e4 = 0;
    UNLOCK();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100b5dd0(int *param_1,uint param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 uStack00000000;
  
  puVar8 = (undefined4 *)((param_2 & 0xffff) * 0x10c + param_1[0xb]);
  piVar2 = (int *)FUN_100a2480(*puVar8);
  if (piVar2 == (int *)0x0) {
    (**(code **)(*param_1 + 0x44))(param_2);
    return;
  }
  iVar3 = (**(code **)(*piVar2 + 0x28))();
  if (iVar3 == 0) {
LAB_100b6003:
    (**(code **)(*piVar2 + 0x70))(0);
    return;
  }
  iVar3 = *piVar2;
  uVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  cVar1 = (**(code **)(iVar3 + 0xb4))(uVar4);
  if (cVar1 != '\0') {
    if (puVar8[0x2b] == 0xff) {
      iVar3 = 0;
      if ((_DAT_1050cca4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050ccac) == 0) {
        (**(code **)(*DAT_104f31cc + 0x38))(*(undefined2 *)(puVar8 + 1),0);
      }
      FUN_1031db10(param_1[0x43],&uStack00000000);
      return;
    }
    cVar1 = FUN_100aef60(piVar2);
    if (cVar1 == '\0') {
      cVar1 = FUN_100aef10(piVar2);
      if (cVar1 == '\0') {
        iVar3 = 0;
        if ((_DAT_1050cca4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050ccac) == 0) {
          (**(code **)(*DAT_104f31cc + 0x38))(*(undefined2 *)(puVar8 + 1),1);
        }
        puVar5 = (undefined4 *)(**(code **)(*piVar2 + 4))();
        puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))();
        if ((char)param_3 == '\0') {
          cVar1 = FUN_100154d0(puVar8 + 0x18);
          if (cVar1 == '\0') {
            cVar1 = FUN_100154d0(puVar8 + 0x1b);
            if (cVar1 == '\0') goto LAB_100b6003;
          }
        }
        puVar8[0x18] = *puVar5;
        puVar8[0x19] = puVar5[1];
        puVar8[0x1a] = puVar5[2];
        puVar8[0x1b] = *puVar6;
        puVar8[0x1c] = puVar6[1];
        puVar8[0x1d] = puVar6[2];
        FUN_1001e8b0(DAT_10562cc8);
        uVar4 = (**(code **)(*piVar2 + 0x28))();
        uVar7 = (**(code **)(*param_3 + 0xbc))();
        (**(code **)(*param_3 + 0xac))(0);
        iVar3 = (**(code **)(*DAT_104f31b8 + 0x24))(uVar4);
        if (iVar3 == 1) {
          FUN_100b5c30(piVar2,param_1);
        }
        else if (iVar3 == 3) {
          FUN_100b5b80(piVar2,param_1);
        }
        (**(code **)(*param_3 + 0xac))(uVar7);
        FUN_1001e770();
        goto LAB_100b6003;
      }
    }
    iVar3 = 0;
    if ((_DAT_1050cca4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050ccac) == 0) {
      (**(code **)(*DAT_104f31cc + 0x38))(*(undefined2 *)(puVar8 + 1),0);
    }
  }
  (**(code **)(*piVar2 + 0x70))(0);
  return;
}



void __thiscall FUN_100b6070(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xffff) * 0x10c;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 1) == 0) {
    FUN_100b5dd0(param_2,param_3);
    return;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CClientShadowMgr::UpdateProjectedTextureInternal",0,"Flashlight Shadows",false,4);
  (**(code **)(*DAT_104f31cc + 0x38))(*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar1),1);
  FUN_100b5c30(0,param_2);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_100b60f0(int param_1,uint param_2,undefined4 param_3)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::UpdateProjectedTexture",0,
             "Flashlight Shadows",false,4);
  if ((short)param_2 != -1) {
    if ((*(byte *)((param_2 & 0xffff) * 0x10c + 8 + *(int *)(param_1 + 0x2c)) & 1) == 0) {
      Warning("CClientShadowMgr::UpdateProjectedTexture can only be used with flashlights!\n");
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return;
    }
    FUN_100b6070(param_2,param_3);
    FUN_100b53e0(param_2);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_100b6180(int param_1)

{
  undefined2 *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  ushort *local_8;
  int local_4;
  
  FUN_100b33c0();
  FUN_100af6d0(0x100);
  FUN_100af730(0x100);
  *(undefined2 *)(param_1 + 0x6e) = 6;
  *(undefined2 *)(param_1 + 0x70) = 6;
  *(undefined2 *)(param_1 + 0x72) = 7;
  *(undefined2 *)(param_1 + 0x74) = 7;
  *(undefined2 *)(param_1 + 0x76) = 7;
  *(undefined2 *)(param_1 + 0x78) = 7;
  *(undefined2 *)(param_1 + 0x7a) = 7;
  *(undefined2 *)(param_1 + 0x7c) = 7;
  *(undefined2 *)(param_1 + 0x7e) = 8;
  *(undefined2 *)(param_1 + 0x80) = 8;
  *(undefined2 *)(param_1 + 0x82) = 8;
  *(undefined2 *)(param_1 + 0x84) = 8;
  *(undefined2 *)(param_1 + 0x86) = 8;
  *(undefined2 *)(param_1 + 0x88) = 8;
  local_8 = (ushort *)(param_1 + 0x58);
  *(undefined2 *)(param_1 + 0x6a) = 4;
  *(undefined2 *)(param_1 + 0x6c) = 5;
  piVar5 = (int *)(param_1 + 0x2c);
  local_4 = 9;
  do {
    uVar4 = FUN_10070a70(0);
    FUN_100b02c0((uint)uVar4);
    iVar6 = *piVar5;
    iVar3 = (uint)uVar4 * 10;
    *(undefined2 *)(iVar6 + iVar3 + 8) = 0xffff;
    uVar2 = *(ushort *)(param_1 + 0x3a);
    *(ushort *)(iVar6 + iVar3 + 6) = uVar2;
    *(ushort *)(param_1 + 0x3a) = uVar4;
    if (uVar2 == 0xffff) {
      *(ushort *)(param_1 + 0x38) = uVar4;
    }
    else {
      *(ushort *)(*piVar5 + 8 + (uint)uVar2 * 10) = uVar4;
    }
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 1;
    puVar1 = (undefined2 *)(*piVar5 + 2 + iVar3);
    *puVar1 = 0xffff;
    *(undefined2 *)(iVar3 + *piVar5) = *puVar1;
    *(undefined2 *)(*piVar5 + 4 + iVar3) = 0;
    *local_8 = uVar4;
    local_8 = local_8 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  iVar6 = 0;
  do {
    FUN_100b3430(iVar6);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x10);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}



void __thiscall FUN_100b62e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar6;
  short sVar5;
  
  if (param_2 < 0x10) {
    param_2 = 0x10;
  }
  else if (0x100 < param_2) {
    param_2 = 0x100;
  }
  piVar1 = (int *)(param_1 + 4);
  uVar3 = FUN_10071960();
  iVar2 = (uVar3 & 0xffff) * 10;
  *(undefined2 *)(iVar2 + *piVar1) = 0xffff;
  sVar6 = 0;
  sVar5 = 0;
  *(short *)(*piVar1 + 2 + iVar2) = (short)param_2;
  iVar4 = 1;
  if (1 < param_2) {
    do {
      iVar4 = iVar4 * 2;
      sVar5 = sVar6 + 1;
      sVar6 = sVar5;
    } while (iVar4 < param_2);
  }
  *(short *)(*piVar1 + 4 + iVar2) = sVar5;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100b6350(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    uVar1 = *(ushort *)(param_1 + 0x38);
    while (uVar1 != 0xffff) {
      iVar2 = (uint)uVar1 * 0x10c;
      iVar3 = *(int *)(param_1 + 0x2c) + iVar2;
      if ((*(char *)(param_1 + 0xd8) != '\0') && ((*(byte *)(iVar3 + 8) & 4) != 0)) {
        FUN_100b5030(*(undefined2 *)(iVar3 + 0x94));
        *(undefined2 *)(iVar3 + 0x94) = 0xffff;
      }
      iVar3 = *(int *)(param_1 + 0x2c);
      (**(code **)(*DAT_104f31cc + 8))
                (*(undefined2 *)(iVar3 + 4 + iVar2),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x14),0xffff);
      (**(code **)(*DAT_104f31cc + 0x24))
                (*(undefined2 *)(iVar3 + iVar2 + 4),0,0,0x3f800000,0x3f800000);
      iVar3 = 0;
      if ((_DAT_1050cca4 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050ccac) == 0) {
        (**(code **)(*DAT_104f31cc + 0x30))(*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar2));
      }
      uVar1 = *(ushort *)(*(int *)(param_1 + 0x2c) + 0x10a + iVar2);
    }
    FUN_10283770();
    FUN_10283770();
    FUN_100b33c0();
    FUN_102837e0(0);
    (**(code **)(*DAT_10562cc8 + 0x108))(0);
    *(undefined1 *)(param_1 + 0xd8) = 0;
  }
  return;
}



void __fastcall FUN_100b6490(int *param_1)

{
  float fVar1;
  uint uStack_18;
  uint uStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  
  *(undefined1 *)((int)param_1 + 0xda) = 0;
  (**(code **)(*DAT_104f319c + 0xb8))(&local_c);
  fVar1 = fStack_10 * 3.0 + 0.3;
  local_c = local_c * 3.0 + 0.3;
  fStack_8 = fStack_8 * 3.0 + 0.3;
  if (fVar1 <= 1.0) {
    fVar1 = fVar1 * 255.0;
  }
  else {
    fVar1 = 255.0;
  }
  uStack_14 = (int)ROUND(fVar1) & 0xff;
  if (local_c <= 1.0) {
    fVar1 = local_c * 255.0;
  }
  else {
    fVar1 = 255.0;
  }
  uStack_18 = (int)ROUND(fVar1) & 0xff;
  if (fStack_8 <= 1.0) {
    fVar1 = fStack_8 * 255.0;
  }
  else {
    fVar1 = 255.0;
  }
  (**(code **)(*param_1 + 0x7c))(uStack_14,uStack_18,(int)ROUND(fVar1) & 0xff);
  if ((char)param_1[0x36] != '\0') {
    FUN_100b6180();
    *(undefined1 *)((int)param_1 + 0xd9) = 1;
  }
  return;
}



void __thiscall FUN_100b65e0(int param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  float local_18 [3];
  undefined1 local_c [12];
  
  iVar8 = (uint)param_2 * 0x10c;
  iVar2 = *(int *)(param_1 + 0x2c);
  piVar4 = (int *)FUN_100a2480(*(undefined4 *)(iVar2 + iVar8));
  if (piVar4 != (int *)0x0) {
    if (param_2 == 0xffff) {
      cVar7 = '\0';
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 0x2c) + 8 + iVar8);
      if ((uVar1 & 4) == 0) {
        cVar7 = (-((uVar1 & 0x10) != 0) & 3U) + 1;
      }
      else {
        cVar7 = (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
      }
    }
    (**(code **)(*piVar4 + 0x5c))(local_c,local_18,cVar7);
    iVar5 = FUN_10323720();
    iVar6 = 1;
    if (1 < iVar5) {
      do {
        iVar6 = iVar6 * 2;
      } while (iVar6 < iVar5);
    }
    uVar3 = FUN_100b62e0(iVar6,iVar6);
    *(undefined2 *)(iVar2 + iVar8 + 0x94) = uVar3;
  }
  return;
}



undefined2 __thiscall FUN_100b66d0(int *param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *unaff_ESI;
  undefined4 *puVar8;
  undefined2 unaff_DI;
  uint unaff_retaddr;
  
  if ((param_3 & 1) == 0) {
    piVar2 = (int *)FUN_100a2480(param_2);
    if (piVar2 == (int *)0x0) {
      return 0xffff;
    }
    iVar4 = *DAT_104f31b8;
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    iVar4 = (**(code **)(iVar4 + 0x24))(uVar3);
    if (iVar4 == 1) {
      param_3 = param_3 | 0x80;
    }
  }
  uVar5 = FUN_100b4fd0(0xffff);
  puVar8 = (undefined4 *)((uVar5 & 0xffff) * 0x10c + param_1[0xb]);
  *puVar8 = param_2;
  uVar1 = (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x4c))(uVar5 & 0xffff,param_3);
  *(undefined2 *)((int)puVar8 + 6) = uVar1;
  *(short *)(puVar8 + 2) = (short)param_3;
  puVar8[0x27] = 0xffffffff;
  puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x78))();
  uVar5 = 0xffff;
  puVar8[0x15] = *puVar6;
  puVar8[0x16] = puVar6[1];
  puVar8[0x17] = puVar6[2];
  puVar8[0x18] = 0x7f7fffff;
  puVar8[0x19] = 0x7f7fffff;
  puVar8[0x1a] = 0x7f7fffff;
  puVar8[0x1b] = 0x7f7fffff;
  puVar8[0x1c] = 0x7f7fffff;
  puVar8[0x1d] = 0x7f7fffff;
  puVar8[0x1e] = 0x7f7fffff;
  puVar8[0x1f] = 0x7f7fffff;
  puVar8[0x20] = 0x7f7fffff;
  puVar8[0x21] = 0x7f7fffff;
  puVar8[0x22] = 0x7f7fffff;
  puVar8[0x23] = 0x7f7fffff;
  puVar8[0x24] = 0x7f7fffff;
  iVar4 = param_1[5];
  if (((char)param_1[0x36] == '\0') || ((param_3 & 4) == 0)) {
    iVar7 = iVar4;
  }
  else {
    FUN_100b65e0(unaff_retaddr);
    iVar4 = param_1[6];
    uVar5 = unaff_retaddr & 0xffff;
    iVar7 = param_1[7];
  }
  if ((param_3 & 0x10) != 0) {
    iVar4 = param_1[6];
    iVar7 = param_1[7];
    uVar5 = unaff_retaddr & 0xffff;
  }
  uVar1 = (**(code **)(*DAT_104f31cc + 0x4c))(iVar4,iVar7,uVar5,((param_3 & 1) != 0) + '\x01');
  *(undefined2 *)(puVar8 + 1) = uVar1;
  *(bool *)(puVar8 + 0x29) = unaff_ESI != (undefined4 *)0x0;
  if (unaff_ESI != (undefined4 *)0x0) {
    puVar8[0x2a] = *unaff_ESI;
  }
  return unaff_DI;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_100b6860(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  
  if ((_DAT_1050c8c8 & 1) == 0) {
    _DAT_1050c8c8 = _DAT_1050c8c8 | 1;
    DAT_1050c8c4 = 0xffffffff;
  }
  uVar3 = 0x201;
  if (*(char *)(param_2 + 0x54) != '\0') {
    iVar2 = 0;
    if ((_DAT_1050ce0c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1050ce14) != 0) {
      uVar3 = 0x211;
    }
  }
  uVar1 = FUN_100b66d0(DAT_1050c8c4,uVar3,0);
  (**(code **)(*param_1 + 0x4c))(uVar1,param_2);
  (**(code **)(*param_1 + 0x54))(uVar1,1);
  return CONCAT22(extraout_var,uVar1);
}



undefined4 __thiscall FUN_100b6900(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 extraout_var;
  
  uVar1 = FUN_100b66d0(param_2,param_3 & 0xfffffffe | 0x42,param_4);
  piVar2 = (int *)FUN_100a2480(param_2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x70))(1);
  }
  (**(code **)(*param_1 + 0x5c))(uVar1,1);
  return CONCAT22(extraout_var,uVar1);
}



void FUN_100b6960(void)

{
  FUN_10283770();
  FUN_100b1800();
  FUN_100b6350();
  FUN_100b03b0();
  FUN_10283770();
  FUN_10283770();
  FUN_102837e0(0);
  FUN_102837e0(0);
  (**(code **)(*DAT_10562cc8 + 0xb8))(&LAB_100b2ef0);
  return;
}



void __fastcall FUN_100b69d0(int *param_1)

{
  ushort uVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar2;
  undefined4 unaff_ESI;
  uint uVar3;
  float fVar4;
  
  if ((char)param_1[0x36] == '\0') {
    *(undefined1 *)(param_1 + 0x36) = 1;
    FUN_10283a30("decals/rendershadow","Decal textures",1);
    FUN_10283a30("decals/rendermodelshadow","Decal textures",1);
    param_1[0x28] = -1;
    param_1[0x29] = -1;
    param_1[0x2a] = -1;
    param_1[0x2b] = -1;
    *(undefined2 *)(param_1 + 0x2c) = 0xffff;
    FUN_102839b0(0x400,0x400,0,0xb,2,0,"_rt_Shadows");
    FUN_100b6180();
    *(undefined1 *)((int)param_1 + 0xd9) = 1;
    fVar4 = (float)*(byte *)((int)param_1 + 0x12) * 0.003921569;
    (**(code **)(*(int *)param_1[6] + 0x70))
              ((float)*(byte *)(param_1 + 4) * 0.003921569,
               (float)*(byte *)((int)param_1 + 0x11) * 0.003921569,fVar4);
    (**(code **)(*(int *)param_1[7] + 0x70))(unaff_ESI,unaff_EBX,unaff_EBP);
    uVar1 = *(ushort *)(param_1 + 0xe);
    while (uVar1 != 0xffff) {
      uVar3 = (uint)uVar1;
      iVar2 = param_1[0xb] + uVar3 * 0x10c;
      if ((*(byte *)(iVar2 + 8) & 4) != 0) {
        FUN_100b65e0(uVar3);
        (**(code **)(*param_1 + 0x8c))(uVar3);
        (**(code **)(*DAT_104f31cc + 8))(*(undefined2 *)(iVar2 + 4),param_1[6],param_1[7],fVar4);
      }
      uVar1 = *(ushort *)(param_1[0xb] + 0x10a + uVar3 * 0x10c);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100b6b60(int param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::PreRender",0,
             "Shadow_Rendering",false,4);
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::PreRender",0,
             "Flashlight Shadows",false,4);
  iVar6 = 0;
  if ((_DAT_1050ce0c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar6 + 3) * 0x10 + DAT_1050ce14) != 0) &&
     (cVar4 = (**(code **)(*DAT_10562cc8 + 0x184))(), cVar4 == '\0')) {
    FUN_102c6690(0);
    FUN_100b03b0();
  }
  iVar6 = 0;
  if ((_DAT_1050ce0c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  bVar8 = *(int *)((iVar6 + 3) * 0x10 + DAT_1050ce14) != 0;
  iVar6 = 0;
  if ((_DAT_1050ce84 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar6 = *(int *)((iVar6 + 3) * 0x10 + DAT_1050ce8c);
  cVar4 = *(char *)(param_1 + 0x114);
  if ((bVar8 == (bool)cVar4) && (iVar6 == *(int *)(param_1 + 0x118))) goto LAB_100b6ca5;
  if ((bVar8) && (((bool)cVar4 == bVar8 && (iVar6 != *(int *)(param_1 + 0x118))))) {
    FUN_100b03b0();
  }
  else {
    if (cVar4 == '\0') {
      if (!bVar8) goto LAB_100b6ca5;
    }
    else if (!bVar8) {
      FUN_100b03b0();
      goto LAB_100b6ca5;
    }
    if (cVar4 != '\0') goto LAB_100b6ca5;
  }
  FUN_100b3ba0();
LAB_100b6ca5:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  iVar6 = 0;
  if ((_DAT_1050cefc & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_1050cf04) == 0) {
    (**(code **)(*piVar3 + 0x68))();
                    // WARNING: Could not recover jumptable at 0x100b6cf0. Too many branches
                    // WARNING: Treating indirect jump as call
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  iVar6 = 0;
  if ((_DAT_1050c9d4 & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar6 + 3) * 0x10 + DAT_1050c9dc) != 0) != (bool)*(char *)(param_1 + 0xd8)) {
    if (*(char *)(param_1 + 0xd8) == '\0') {
      FUN_100b69d0();
    }
    else {
      FUN_100b6350();
    }
    FUN_100b0500();
    (**(code **)(*piVar3 + 0x68))();
                    // WARNING: Could not recover jumptable at 0x100b6d59. Too many branches
                    // WARNING: Treating indirect jump as call
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  *(undefined1 *)(param_1 + 0xda) = 1;
  uVar5 = FUN_100b1a60();
  piVar2 = DAT_105831c8;
  while (DAT_105831c8 = piVar2, uVar5 != 0xffff) {
    (**(code **)(*piVar2 + 100))();
    puVar1 = (undefined2 *)(*(int *)(param_1 + 0xe8) + 8 + (uint)uVar5 * 10);
    if (*(char *)(param_1 + 0x148) != '\0') {
      FUN_100abd80(*puVar1);
    }
    FUN_100b6070(*puVar1,0);
    uVar5 = FUN_100b1b20((uint)uVar5);
    (**(code **)(*piVar2 + 0x68))();
    piVar2 = DAT_105831c8;
  }
  FUN_100b19a0();
  iVar6 = *(int *)(param_1 + 0x10c);
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      FUN_100b4f70(*(int *)(param_1 + 0x100) + iVar7 * 2);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)(param_1 + 0xda) = 0;
  (**(code **)(*piVar3 + 0x68))();
                    // WARNING: Could not recover jumptable at 0x100b6e41. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_100b6e50(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *_Str;
  long lVar4;
  int iVar5;
  undefined1 auStack_1a [2];
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_13;
  undefined4 uStack_f;
  undefined2 uStack_b;
  undefined1 uStack_9;
  
  piVar2 = (int *)CommandLine_Tier0();
  iVar3 = (**(code **)(*piVar2 + 0xc))("-tools",0);
  if (iVar3 != 0) {
    uStack_18 = 0x38343032;
    uStack_14 = 0;
    uStack_13 = 0;
    uStack_f = 0;
    uStack_b = 0;
    uStack_9 = 0;
    piVar2 = (int *)CommandLine_Tier0();
    _Str = (char *)(**(code **)(*piVar2 + 0x20))("-sfm_shadowmapres",&uStack_18);
    lVar4 = _atol(_Str);
    FUN_102c6690(lVar4);
    iVar5 = 0;
    if ((_DAT_1050ce84 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    param_1[0x46] = *(int *)((iVar5 + 3) * 0x10 + DAT_1050ce8c);
  }
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  FUN_10283a30("decals/simpleshadow","Decal textures",1);
  (**(code **)(*param_1 + 0x74))(auStack_1a + -10);
  (**(code **)(*param_1 + 0x80))(0x42480000);
  (**(code **)(*param_1 + 0x84))(0x3ba3d70a);
  param_1[0x51] = (-(uint)(iVar3 != 0) & 3) + 1;
  iVar3 = (**(code **)(*DAT_10562cd8 + 0x44))();
  if (0x4f < iVar3) {
    iVar5 = 0;
    if ((_DAT_1050c9d4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1050c9dc) != 0) {
      FUN_100b69d0();
    }
  }
  iVar5 = 0;
  if ((_DAT_1050ce0c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_1050ce14) != 0) {
    cVar1 = (**(code **)(*DAT_10562cc8 + 0x184))();
    if (cVar1 == '\0') {
      FUN_102c6690(0);
      FUN_100b03b0();
    }
  }
  if (0x4f < iVar3) {
    iVar3 = 0;
    if ((_DAT_1050ce0c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050ce14) != 0) {
      FUN_100b3ba0();
    }
  }
  if ((_DAT_1050cd1c & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  (**(code **)(*DAT_10562cc8 + 0xb4))(&LAB_100b2ef0);
  return 1;
}



void FUN_100b7080(undefined1 param_1)

{
  DAT_1050d37c = param_1;
  return;
}



void __thiscall FUN_100b7090(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = CClientSideEffect::vftable;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}



void __fastcall FUN_100b70b0(undefined4 *param_1)

{
  *param_1 = CClientSideEffect::vftable;
  return;
}



void __fastcall FUN_100b70c0(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



void __thiscall FUN_100b70d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (int *)0x0) {
    if (0xff < *(int *)(param_1 + 4)) {
      uVar1 = (**(code **)(*param_2 + 8))();
      DevWarning(1,"No room for effect %s\n",uVar1);
      return;
    }
    *(int **)(param_1 + 8 + *(int *)(param_1 + 4) * 4) = param_2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}



void __thiscall FUN_100b7110(int param_1,undefined8 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CEffectsList::DrawEffects",0,
             "Particle/Effect_Rendering",false,4);
  iVar4 = *(int *)(param_1 + 4) + -1;
  if (-1 < iVar4) {
    piVar5 = (int *)(param_1 + 8 + iVar4 * 4);
    do {
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(param_2);
        cVar2 = (**(code **)(*piVar1 + 0xc))();
        if (((cVar2 == '\0') && (iVar4 < *(int *)(param_1 + 4))) && (-1 < iVar4)) {
          piVar1 = (int *)*piVar5;
          iVar3 = *(int *)(param_1 + 4) + -1;
          *(int *)(param_1 + 4) = iVar3;
          if ((0 < iVar3) && (iVar4 != iVar3)) {
            *piVar5 = *(int *)(param_1 + 8 + iVar3 * 4);
          }
          (**(code **)(*piVar1 + 0x10))();
          (**(code **)*piVar1)();
        }
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + -1;
    } while (-1 < iVar4);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_100b71d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4) + -1;
  if (-1 < iVar4) {
    piVar3 = (int *)(param_1 + 8 + iVar4 * 4);
    do {
      piVar1 = (int *)*piVar3;
      if (((piVar1 != (int *)0x0) && (iVar4 < *(int *)(param_1 + 4))) && (-1 < iVar4)) {
        iVar2 = *(int *)(param_1 + 4) + -1;
        *(int *)(param_1 + 4) = iVar2;
        if ((0 < iVar2) && (iVar4 != iVar2)) {
          *piVar3 = *(int *)(param_1 + 8 + iVar2 * 4);
        }
        (**(code **)(*piVar1 + 0x10))();
        (**(code **)*piVar1)(1);
      }
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar4);
  }
  return;
}



undefined4 * __thiscall FUN_100b7230(undefined4 *param_1,byte param_2)

{
  *param_1 = CClientSideEffect::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100b7250(undefined4 *param_1,byte param_2)

{
  *param_1 = IEffectsList::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_100b7270(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/spark",param_1,param_2,0);
  return;
}



void FUN_100b7290(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x58);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(0);
    return;
  }
  uVar2 = FUN_101ae460(&DAT_103a5d30,param_1);
  (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(uVar2);
  return;
}



void FUN_100b72d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x40);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(0);
    return;
  }
  uVar2 = FUN_101ad6b0(&DAT_103a5d30,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                      );
  (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(uVar2);
  return;
}



void FUN_100b7350(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x60);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(0);
    return;
  }
  uVar2 = FUN_100d3c40(param_1);
  (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(uVar2);
  return;
}



void FUN_100b7390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  local_28 = 0;
  local_2c = 0;
  uStack_58 = 0;
  uStack_5c = 1;
  local_24 = param_6;
  local_54 = in_stack_00000038;
  local_20 = param_7;
  piStack_60 = (int *)0x103914d4;
  uStack_64 = in_stack_00000034;
  local_34 = param_3;
  local_30 = param_4;
  piStack_60 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 0x30))();
  }
  uStack_50 = *puStack_8;
  uStack_4c = puStack_8[1];
  uStack_48 = puStack_8[2];
  uStack_5c = *puStack_c;
  uStack_58 = puStack_c[1];
  local_54 = puStack_c[2];
  uStack_3c = param_8;
  local_2c = *param_7;
  local_28 = param_7[1];
  local_24 = param_7[2];
  uStack_18 = param_1;
  uStack_14 = param_4;
  local_20 = (undefined4 *)param_5;
  uStack_1c = param_6;
  iVar1 = FUN_10001310(0x60);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(0);
    return;
  }
  uVar2 = FUN_100d3c40(&uStack_64);
  (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(uVar2);
  return;
}



void FUN_100b74c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float unaff_ESI;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_22 [6];
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_PlayerTracer",0,
             "Particle/Effect_Rendering",false,4);
  fVar1 = *param_2;
  fVar2 = *param_1;
  local_1c = param_2[2] - param_1[2];
  fVar5 = (float10)(*(code *)PTR_FUN_104d4da8)();
  if ((float10)256.0 <= fVar5) {
    fVar13 = 64.0;
    fVar12 = -24.0;
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1c00000,0x42800000);
    fVar5 = fVar5 + (float10)8.0;
    fVar6 = (float10)fVar13;
    fVar3 = *param_1;
    local_1c = (float)((float10)unaff_ESI * fVar5 + (float10)param_1[1]);
    fStack_18 = (float)(fVar5 * (float10)(fVar1 - fVar2) + (float10)param_1[2]);
    fVar11 = 0.6;
    fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3dcccccd,0x3f19999a);
    fVar7 = fVar7 * (float10)fStack_8;
    local_1c = (float)((float10)fVar11 * fVar7 + (float10)unaff_ESI);
    fStack_18 = (float)((float10)fVar12 * fVar7 + (float10)(fVar1 - fVar2));
    fStack_14 = (float)(fVar7 * (float10)fVar13 + (float10)(float)(fVar6 * fVar5 + (float10)fVar3));
    iVar4 = FUN_10001310(0x34);
    if (iVar4 == 0) {
      uVar8 = 0;
    }
    else {
      uVar10 = 0;
      pcVar9 = "effects/spark";
      uVar8 = 0x3c23d70a;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                 (0x3f000000,0x3f400000,0x3c23d70a,"effects/spark",0);
      uVar8 = FUN_100d43f0("Tracer",auStack_22 + -6,&local_1c,(float)fVar5,uVar8,pcVar9,uVar10);
    }
    (**(code **)(*(int *)PTR_PTR_104ab170 + 4))(uVar8);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_100b7640(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100b7650(float *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  char *pcVar4;
  float10 fVar5;
  float10 fVar6;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined1 local_17c [4];
  undefined1 auStack_178 [32];
  undefined1 local_158 [4];
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_144;
  undefined1 auStack_138 [136];
  undefined1 local_b0 [80];
  undefined1 local_60 [92];
  
  local_1a8 = 72.0;
  local_18c = 0x3dcccccd;
  local_188 = 0x3dcccccd;
  FUN_1009e060("FX_TracerSound");
  pfVar3 = (float *)FUN_101645f0();
  local_1a4 = *pfVar3;
  local_1a0 = pfVar3[1];
  local_19c = pfVar3[2];
  switch(param_3) {
  case 1:
    local_1a8 = 24.0;
    pcVar4 = "Bullets.DefaultNearmiss";
    FUN_10010a40(param_1,param_2);
    local_190 = local_19c - 24.0;
    local_198 = local_1a4;
    local_194 = local_1a0;
    FUN_10010a40(&local_1a4,&local_198);
    FUN_100b9e20(local_60,local_b0,local_17c,&local_1ac);
    fVar1 = 1.0;
    if ((1.0 < local_1ac) || (fVar1 = local_1ac, 0.0 <= local_1ac)) {
      local_19c = local_19c - fVar1 * 24.0;
    }
    else {
      local_19c = local_19c - 0.0;
    }
    break;
  case 2:
    pcVar4 = "Bullets.GunshipNearmiss";
    break;
  default:
    goto switchD_100b76ba_caseD_3;
  case 4:
    pcVar4 = "Bullets.StriderNearmiss";
    break;
  case 0x10:
    pcVar4 = "Underwater.BulletImpact";
    local_1a8 = 48.0;
    local_18c = 0x3e99999a;
    local_188 = 0x3f19999a;
  }
  if (_DAT_1050d39c - *(float *)(PTR_DAT_104aa844 + 0xc) <= 0.0) {
    fVar5 = (float10)FUN_102befa0(&local_1a4,param_1,param_2,0);
    fVar6 = (float10)local_1a8 * (float10)local_1a8;
    if ((NAN(fVar6) || NAN(fVar5)) || fVar6 < fVar5 == (fVar6 == fVar5)) {
      FUN_10012100();
      cVar2 = FUN_1014c8a0(pcVar4,local_158,0);
      if (cVar2 != '\0') {
        local_198 = *param_2 - *param_1;
        local_194 = param_2[1] - param_1[1];
        local_190 = param_2[2] - param_1[2];
        (*(code *)PTR_FUN_104d4da8)();
        FUN_10191090();
        if (iStack_144 < 0x33) {
          fVar1 = 4.0;
        }
        else {
          local_1ac = (float)(iStack_144 + -0x32);
          fVar1 = 20.0 / (float)(int)local_1ac;
        }
        (**(code **)(*DAT_104f31d4 + 0x18))
                  (auStack_178,0,6,auStack_138,uStack_154,fVar1,0,uStack_150,param_1,&local_198,0,1,
                   0,0xffffffff);
        FUN_10190e20();
      }
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(local_18c,local_188);
      _DAT_1050d39c = (float)(fVar5 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
    }
  }
switchD_100b76ba_caseD_3:
  FUN_100986e0();
  return;
}



void FUN_100b7920(float *param_1,float *param_2,undefined4 param_3,char param_4)

{
  float10 fVar1;
  float10 fVar2;
  float unaff_retaddr;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_10;
  float local_c;
  float local_8;
  float local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Tracer",0,"Particle/Effect_Rendering",
             false,4);
  local_c = *param_2 - *param_1;
  local_8 = param_2[1] - param_1[1];
  local_4 = param_2[2] - param_1[2];
  fVar1 = (float10)(*(code *)PTR_FUN_104d4da8)();
  if ((float10)256.0 <= fVar1) {
    uVar4 = 0x43000000;
    uVar3 = 0x42800000;
    fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42800000,0x43000000);
    local_4 = (float)fVar2;
    fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                               (0x3f400000,0x3f666666,
                                (float)((fVar2 + (float10)unaff_retaddr) / (float10)(int)param_1),
                                "effects/spark",uVar3,uVar4,(float)(int)param_1);
    FUN_100b72d0(param_1,&local_c,uStack_10,param_1,(float)fVar1,(float)fVar2);
  }
  if (param_4 != '\0') {
    FUN_100b7650(param_1,param_2,1);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 __fastcall FUN_100b7a40(int param_1)

{
  if (param_1 == 0) {
    (**(code **)(*DAT_104f31c4 + 0x28))(0);
    return 1;
  }
  (**(code **)(*DAT_104f31c4 + 0x28))(param_1 + 0xc);
  return 1;
}



void __fastcall FUN_100b7a70(int param_1)

{
  if (param_1 == 0) {
    (**(code **)(*DAT_104f31c4 + 0x2c))(0);
    return;
  }
  (**(code **)(*DAT_104f31c4 + 0x2c))(param_1 + 0xc);
  return;
}



undefined * FUN_100b7aa0(void)

{
  return &DAT_104ab638;
}



void __fastcall FUN_100b7ab0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100b7abb. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 4))();
  return;
}



void __fastcall FUN_100b7ac0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100b7ac8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  return;
}



void FUN_100b7ad0(void)

{
  FUN_100408f0();
  return;
}



void __fastcall FUN_100b7ae0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100b7aec. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x28))();
  return;
}



void __fastcall FUN_100b7af0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100b7afb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0xa8))();
  return;
}



void __fastcall FUN_100b7b00(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100b7b0b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0xac))();
  return;
}



void __fastcall FUN_100b7b10(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  iVar1 = *DAT_104f31c4;
  uVar3 = (**(code **)*param_1)();
  uVar2 = (**(code **)(iVar1 + 4))(uVar3);
  *(undefined2 *)((int)param_1 + 0x26) = uVar2;
  return;
}



void __fastcall FUN_100b7b40(int param_1)

{
  if (*(short *)(param_1 + 0x26) != -1) {
    (**(code **)(*DAT_104f31c4 + 8))(*(short *)(param_1 + 0x26));
    *(undefined2 *)(param_1 + 0x26) = 0xffff;
  }
  return;
}



void __fastcall FUN_100b7b70(undefined4 *param_1)

{
  *param_1 = CCollisionProperty::vftable;
  if (*(short *)((int)param_1 + 0x26) != -1) {
    (**(code **)(*DAT_104f31c4 + 8))(*(short *)((int)param_1 + 0x26));
    *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  }
  return;
}



undefined4 __fastcall FUN_100b7ba0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x308);
}



undefined1 __fastcall FUN_100b7bb0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x29);
}



float10 __fastcall FUN_100b7bc0(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  fVar3 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar2 * fVar2 + fVar1 * fVar1);
  return fVar3 * (float10)0.5;
}



int __fastcall FUN_100b7bf0(int param_1)

{
  return param_1 + 0x14;
}



undefined4 __fastcall FUN_100b7c00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10034b70();
  return uVar2;
}



undefined4 __fastcall FUN_100b7c20(int *param_1)

{
  int iVar1;
  
  switch((char)param_1[10]) {
  case '\0':
    break;
  default:
    return 1;
  case '\x02':
  case '\x03':
  case '\x05':
  case '\x06':
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x2c))();
  if (((iVar1 == 6) && (*(char *)(param_1[1] + 0x160) == '\x06')) &&
     (*(int *)(param_1[1] + 0xbc) != 0)) {
    return 1;
  }
  return 0;
}



undefined4 __thiscall FUN_100b7c90(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}



float * __thiscall FUN_100b7cf0(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  
  if ((((*(byte *)(param_1 + 9) & 0x40) == 0) && (*(char *)((int)param_1 + 0x29) != '\x02')) &&
     (*(char *)((int)param_1 + 0x29) != '\0')) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x24))();
    if (((*pfVar1 != DAT_1056cffc) || (pfVar1[1] != DAT_1056d000)) || (pfVar1[2] != DAT_1056d004)) {
      uVar2 = (**(code **)(*param_1 + 0x28))();
      FUN_102bb600(param_2,uVar2,param_3);
      return param_3;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x20))();
  *param_3 = *param_2 - *pfVar1;
  param_3[1] = param_2[1] - pfVar1[1];
  param_3[2] = param_2[2] - pfVar1[2];
  return param_3;
}



byte * __thiscall FUN_100b7d90(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0xc;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100b7db9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100b7e16:
    iVar2 = 0;
  }
  else {
LAB_100b7db9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100b7e16;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100b7e16;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100b7e16;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x48))(param_1);
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return param_1;
}



byte * __thiscall FUN_100b7e50(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0xc;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100b7e79;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100b7ed6:
    iVar2 = 0;
  }
  else {
LAB_100b7e79:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100b7ed6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100b7ed6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100b7ed6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + -0x14) + 0x48))(param_1);
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return param_1;
}



byte * __thiscall FUN_100b7f10(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0xc;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100b7f39;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100b7f96:
    iVar2 = 0;
  }
  else {
LAB_100b7f39:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100b7f96;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100b7f96;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100b7f96;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + -0x2c) + 0x48))(param_1);
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return param_1;
}



byte * __thiscall FUN_100b7fd0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0xc;
  pbVar1 = param_2;
  pbVar3 = param_1;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_100b7ff9;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_100b8056:
    iVar2 = 0;
  }
  else {
LAB_100b7ff9:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_100b8056;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_100b8056;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_100b8056;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + -0x38) + 0x48))(param_1);
    *(int *)param_1 = *(int *)param_2;
    *(int *)(param_1 + 4) = *(int *)(param_2 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
  }
  return param_1;
}



void __fastcall FUN_100b8090(int param_1)

{
  CThreadLocalBase *this;
  void *pvVar1;
  
  this = (CThreadLocalBase *)(param_1 + 0x34);
  pvVar1 = CThreadLocalBase::Get(this);
  if (pvVar1 == (void *)0x0) {
    CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)(param_1 + 0x20));
  }
  pvVar1 = CThreadLocalBase::Get(this);
  CThreadLocalBase::Set(this,(void *)((int)pvVar1 + 1));
  return;
}



void __thiscall FUN_100b80d0(int param_1,byte param_2)

{
  CThreadLocalBase *this;
  void *pvVar1;
  
  if (((param_2 & 0x8c) != 0) && (*(int *)(param_1 + 0x24) == 0)) {
    this = (CThreadLocalBase *)(param_1 + 0x28);
    pvVar1 = CThreadLocalBase::Get(this);
    CThreadLocalBase::Set(this,(void *)((int)pvVar1 + -1));
    pvVar1 = CThreadLocalBase::Get(this);
    if (pvVar1 == (void *)0x0) {
      CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)(param_1 + 0x14));
    }
  }
  return;
}



uint __thiscall FUN_100b8120(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 == 1) {
    return param_2 >> 9 & 1;
  }
  if ((*(byte *)(param_1 + 9) >> 3 & 1) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x38))();
    if ((iVar1 == 5) || ((param_2 & 0x400) == 0)) {
      return 1;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_100b8170(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x25) & 1) != 0) {
    iVar1 = FUN_10016930();
    if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x100b818d. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*(int *)(iVar1 + 0x188) + 0x28))();
      return uVar2;
    }
  }
  return 0;
}



undefined4 * __fastcall FUN_100b81a0(int param_1)

{
  undefined4 *puVar1;
  
  if ((((*(byte *)(param_1 + 0x24) & 0x40) == 0) && (*(char *)(param_1 + 0x29) != '\x02')) &&
     (*(char *)(param_1 + 0x29) != '\0')) {
                    // WARNING: Could not recover jumptable at 0x100b81b9. Too many branches
                    // WARNING: Treating indirect jump as call
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    return puVar1;
  }
  return &DAT_1056cffc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_100b81d0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  if ((_DAT_1050d464 & 1) == 0) {
    _DAT_1050d464 = _DAT_1050d464 | 1;
  }
  iVar2 = DAT_1050d460 * 0x30;
  DAT_1050d460 = DAT_1050d460 + 1 & 3;
  puVar3 = &DAT_1050d3a0 + iVar2;
  if ((((*(byte *)(param_1 + 9) & 0x40) == 0) && (*(char *)((int)param_1 + 0x29) != '\x02')) &&
     (*(char *)((int)param_1 + 0x29) != '\0')) {
    iVar2 = param_1[1];
    FUN_100444a0();
    return (undefined *)(iVar2 + 700);
  }
  FUN_102bc090(puVar3);
  uVar1 = (**(code **)(*param_1 + 0x20))(3,puVar3);
  FUN_102bb760(uVar1);
  return puVar3;
}



undefined4 __thiscall FUN_100b8250(int param_1,float *param_2,undefined4 param_3)

{
  float local_c;
  float local_8;
  float local_4;
  
  local_c = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 8)) * *param_2 +
            *(float *)(param_1 + 8);
  local_8 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc)) * param_2[1] +
            *(float *)(param_1 + 0xc);
  local_4 = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10)) * param_2[2] +
            *(float *)(param_1 + 0x10);
  FUN_10015f10(&local_c,param_3);
  return param_3;
}



void FUN_100b82a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_16 [10];
  undefined4 uStack_c;
  
  (**(code **)(*DAT_104f31d8 + 4))(*param_1,*param_2);
  (**(code **)(*DAT_104f31d8 + 4))(param_1[1],param_2[1]);
  (**(code **)(*DAT_104f31d8 + 4))(param_1[2],param_2[2]);
  FUN_10015f10(auStack_16 + -0xe,uStack_c);
  return;
}



void __thiscall
FUN_100b8360(int *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  
  if ((((*(byte *)(param_1 + 9) & 0x40) == 0) && (*(char *)((int)param_1 + 0x29) != '\x02')) &&
     (*(char *)((int)param_1 + 0x29) != '\0')) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x24))();
    if (((*pfVar1 != DAT_1056cffc) || (pfVar1[1] != DAT_1056d000)) || (pfVar1[2] != DAT_1056d004)) {
      uVar2 = (**(code **)(*param_1 + 0x28))(param_2,param_3,param_4,param_5);
      FUN_102bed90(uVar2);
      return;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x20))();
  *param_4 = *param_2 + *pfVar1;
  param_4[1] = pfVar1[1] + param_2[1];
  param_4[2] = pfVar1[2] + param_2[2];
  pfVar1 = (float *)(**(code **)(*param_1 + 0x20))();
  *param_5 = *param_3 + *pfVar1;
  param_5[1] = pfVar1[1] + param_3[1];
  param_5[2] = pfVar1[2] + param_3[2];
  return;
}



undefined4 __thiscall FUN_100b8430(int param_1,undefined4 param_2)

{
  float fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_100b7cf0(param_2,&local_c);
  if ((((*(float *)(param_1 + 8) <= local_c) &&
       (fVar1 = *(float *)(param_1 + 0x14),
       (!NAN(local_c) && !NAN(fVar1)) && local_c < fVar1 != (local_c == fVar1))) &&
      (*(float *)(param_1 + 0xc) <= local_8)) &&
     (((fVar1 = *(float *)(param_1 + 0x18),
       (!NAN(local_8) && !NAN(fVar1)) && local_8 < fVar1 != (local_8 == fVar1) &&
       (*(float *)(param_1 + 0x10) <= local_4)) &&
      (fVar1 = *(float *)(param_1 + 0x1c),
      (!NAN(local_4) && !NAN(fVar1)) && local_4 < fVar1 != (local_4 == fVar1))))) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_100b84c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_100b7cf0(param_2,local_18);
  FUN_102bddd0(param_1 + 8,param_1 + 0x14,local_18,local_c);
  FUN_10015f10(local_c,param_3);
  return;
}



void __thiscall FUN_100b8510(int param_1,undefined4 param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_100b7cf0(param_2,&local_18);
  FUN_102bddd0(param_1 + 8,param_1 + 0x14,&local_18,&local_c);
  (*(code *)PTR_FUN_104d4d9c)
            ((local_14 - local_8) * (local_14 - local_8) +
             (local_10 - local_4) * (local_10 - local_4) +
             (local_18 - local_c) * (local_18 - local_c));
  return;
}



float10 __thiscall FUN_100b8580(int param_1,undefined4 param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_100b7cf0(param_2,&local_18);
  FUN_102bddd0(param_1 + 8,param_1 + 0x14,&local_18,&local_c);
  return ((float10)local_10 - (float10)local_4) * ((float10)local_10 - (float10)local_4) +
         ((float10)local_14 - (float10)local_8) * ((float10)local_14 - (float10)local_8) +
         ((float10)local_18 - (float10)local_c) * ((float10)local_18 - (float10)local_c);
}



void __thiscall FUN_100b85e0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float10 fVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_1a [10];
  float *pfStack_10;
  float *pfStack_c;
  
  piVar2 = *(int **)(param_1[1] + 0xbc);
  if (piVar2 == (int *)0x0) {
LAB_100b86c4:
    pfVar5 = (float *)(**(code **)(*param_1 + 0x20))();
    *pfStack_10 = *pfVar5;
    pfStack_10[1] = pfVar5[1];
    pfStack_10[2] = pfVar5[2];
    *pfStack_c = *pfStack_10;
    pfStack_c[1] = pfStack_10[1];
    fVar1 = pfStack_10[2];
    param_2 = pfStack_10;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x128))();
    if (iVar3 != 0) {
      iVar3 = *DAT_10519490;
      uStack_30 = 2.7516228e-29;
      uStack_30 = (float)(**(code **)(*param_1 + 0x24))();
      uStack_34 = 0x100b8625;
      uStack_34 = (**(code **)(*param_1 + 0x20))();
      uVar4 = (**(code **)(*piVar2 + 0x128))();
      (**(code **)(iVar3 + 0x5c))(param_2,param_3,uVar4);
      goto LAB_100b86f5;
    }
    fVar6 = (float10)(**(code **)(*piVar2 + 0xa8))();
    if (fVar6 == (float10)0.0) goto LAB_100b86c4;
    fVar6 = (float10)(**(code **)(*piVar2 + 0xa8))();
    fVar1 = (float)fVar6;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x20))();
    *param_2 = *pfVar5 - fVar1;
    param_2[1] = pfVar5[1] - fVar1;
    param_2[2] = pfVar5[2] - fVar1;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x20))();
    *pfStack_c = *pfVar5 + uStack_30;
    pfStack_c[1] = pfVar5[1] + uStack_30;
    fVar1 = uStack_30 + pfVar5[2];
  }
  pfStack_c[2] = fVar1;
  param_3 = pfStack_c;
LAB_100b86f5:
  if ((char)param_1[9] < '\0') {
    (**(code **)(*param_1 + 0xc))(auStack_1a + -0x12,auStack_1a + -6);
    FUN_1001cde0(&uStack_34,param_2,param_2);
    FUN_1001ce40(auStack_1a + -0xe,param_3,param_3);
  }
  return;
}



void __thiscall FUN_100b8740(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if ((((*(byte *)(param_1 + 0x24) & 0x40) != 0) || (*(char *)(param_1 + 0x29) == '\x02')) ||
     (*(char *)(param_1 + 0x29) == '\0')) {
    *param_2 = *(float *)(param_1 + 8);
    param_2[1] = *(float *)(param_1 + 0xc);
    param_2[2] = *(float *)(param_1 + 0x10);
    *param_3 = *(float *)(param_1 + 0x14);
    param_3[1] = *(float *)(param_1 + 0x18);
    param_3[2] = *(float *)(param_1 + 0x1c);
    return;
  }
  fVar1 = ABS(*(float *)(param_1 + 0x14));
  if (fVar1 < ABS(*(float *)(param_1 + 8))) {
    fVar1 = ABS(*(float *)(param_1 + 8));
  }
  *param_2 = -fVar1;
  *param_3 = fVar1;
  fVar1 = ABS(*(float *)(param_1 + 0x18));
  if (fVar1 < ABS(*(float *)(param_1 + 0xc))) {
    fVar1 = ABS(*(float *)(param_1 + 0xc));
  }
  param_2[1] = -fVar1;
  param_3[1] = fVar1;
  fVar1 = ABS(*(float *)(param_1 + 0x10));
  fVar2 = ABS(*(float *)(param_1 + 0x1c));
  if (fVar1 <= fVar2) {
    param_2[2] = -fVar2;
    param_3[2] = fVar2;
    return;
  }
  param_2[2] = -fVar1;
  param_3[2] = fVar1;
  return;
}



void __thiscall FUN_100b8800(int *param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == '\0') {
    (**(code **)(*param_1 + 0xc))(param_3,param_4);
    return;
  }
  FUN_100b85e0(param_3,param_4);
  return;
}



void __thiscall FUN_100b8830(int *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uStack_4;
  
  iVar3 = (**(code **)(*param_1 + 0x2c))();
  if ((iVar3 == 5) && ((char)param_1[10] != '\x04')) {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x20))();
    *param_2 = *pfVar4;
    param_2[1] = pfVar4[1];
    param_2[2] = pfVar4[2];
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    return;
  }
  switch((char)param_1[10]) {
  case '\0':
    break;
  case '\x01':
    iVar3 = (**(code **)(*param_1 + 0x2c))(param_2,param_3);
    FUN_100b8800(iVar3 == 6,param_2,param_3);
    return;
  case '\x02':
    FUN_100b7c00(param_2,param_3);
    return;
  case '\x03':
    pfVar4 = (float *)(**(code **)(*param_1 + 0x20))();
    *param_2 = *pfVar4 + (float)param_1[0xb];
    param_2[1] = pfVar4[1] + (float)param_1[0xc];
    param_2[2] = pfVar4[2] + (float)param_1[0xd];
    pfVar4 = (float *)(**(code **)(*param_1 + 0x20))();
    *param_3 = *pfVar4 + (float)param_1[0xe];
    param_3[1] = pfVar4[1] + (float)param_1[0xf];
    param_3[2] = pfVar4[2] + (float)param_1[0x10];
    return;
  case '\x04':
                    // WARNING: Could not recover jumptable at 0x100b89b1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 0x110))();
    return;
  case '\x05':
    FUN_100b8740(param_2,param_3);
    return;
  case '\x06':
    (**(code **)(*param_1 + 0xc))(param_2,param_3);
    return;
  default:
    goto switchD_100b8885_default;
  }
  uStack_4 = 0;
  iVar3 = (**(code **)(*param_1 + 0x2c))();
  if ((iVar3 == 6) && (*(char *)(param_1[1] + 0x160) == '\x06')) {
    piVar1 = *(int **)(param_1[1] + 0xbc);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 8))();
      uStack_4 = 1;
      if (cVar2 != '\0') goto LAB_100b88cc;
    }
    uStack_4 = 0;
  }
LAB_100b88cc:
  FUN_100b8800(uStack_4,param_2,param_3);
switchD_100b8885_default:
  return;
}



void __thiscall FUN_100b89d0(int *param_1,float *param_2,float *param_3)

{
  uint *puVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x20))();
  if ((*(uint *)(param_1[1] + 0x15c) >> 0xe & 1) == 0) {
    *param_2 = *pfVar2 + (float)param_1[0x11];
    param_2[1] = (float)param_1[0x12] + pfVar2[1];
    param_2[2] = (float)param_1[0x13] + pfVar2[2];
    *param_3 = (float)param_1[0x14] + *pfVar2;
    param_3[1] = (float)param_1[0x15] + pfVar2[1];
    param_3[2] = (float)param_1[0x16] + pfVar2[2];
    return;
  }
  puVar1 = (uint *)(param_1[1] + 0x15c);
  *puVar1 = *puVar1 & 0xffffbfff;
  FUN_100b8830(param_2,param_3);
  param_1[0x11] = (int)(*param_2 - *pfVar2);
  param_1[0x12] = (int)(param_2[1] - pfVar2[1]);
  param_1[0x13] = (int)(param_2[2] - pfVar2[2]);
  param_1[0x14] = (int)(*param_3 - *pfVar2);
  param_1[0x15] = (int)(param_3[1] - pfVar2[1]);
  param_1[0x16] = (int)(param_3[2] - pfVar2[2]);
  return;
}



void __fastcall FUN_100b8a90(int *param_1)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_16 [2];
  float fStack_14;
  float fStack_10;
  float local_c [3];
  
  if ((*(uint *)(param_1[1] + 0x15c) >> 0xf & 1) != 0) {
    puVar1 = (uint *)(param_1[1] + 0x15c);
    *puVar1 = *puVar1 & 0xffff7fff;
    sVar2 = *(short *)((int)param_1 + 0x26);
    if ((sVar2 != -1) &&
       ((((*(char *)((int)param_1 + 0x29) != '\0' && ((*(byte *)(param_1 + 9) & 4) == 0)) ||
         ((*(byte *)(param_1 + 9) >> 3 & 1) != 0)) ||
        ((*(uint *)(param_1[1] + 0x15c) >> 0x12 & 1) != 0)))) {
      if ((float)param_1[8] != 0.0) {
        (**(code **)(*param_1 + 0x3c))(local_c);
        fStack_14 = fStack_14 - 1.0;
        fStack_10 = fStack_10 - 1.0;
        local_c[0] = local_c[0] - 1.0;
        (**(code **)(*DAT_104f31c4 + 0x1c))
                  (*(undefined2 *)((int)param_1 + 0x26),&fStack_14,auStack_16 + -10);
        return;
      }
      iVar3 = *DAT_104f31c4;
      uVar4 = (**(code **)(*param_1 + 0x20))();
      uVar4 = (**(code **)(*param_1 + 0x20))(uVar4);
      (**(code **)(iVar3 + 0x1c))(sVar2,uVar4);
    }
  }
  return;
}



void FUN_100b8bb0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_10022d10();
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_100012f0(puVar2);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)FUN_10022d10();
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_100012f0(puVar2);
    puVar2 = puVar1;
  }
  return;
}



void FUN_100b8c00(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10022cd0();
  if (iVar1 == 0) {
    iVar1 = FUN_10001310(8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0xffffffff;
      *(undefined4 *)(iVar1 + 4) = *param_1;
      FUN_10022c60(iVar1);
      return;
    }
    iVar1 = 0;
  }
  *(undefined4 *)(iVar1 + 4) = *param_1;
  FUN_10022c60(iVar1);
  return;
}



void FUN_100b8c50(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_10022d10();
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_10022c60(puVar2);
    puVar2 = puVar1;
  }
  return;
}



void __thiscall FUN_100b8c80(int *param_1,float *param_2,float *param_3)

{
  char cVar1;
  
  FUN_100b8360(param_1 + 2,param_1 + 5,param_2,param_3);
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 < '\0') {
    *param_2 = *param_2 - (float)*(byte *)((int)param_1 + 0x2a);
    param_2[1] = param_2[1] - (float)*(byte *)((int)param_1 + 0x2a);
    *param_3 = (float)*(byte *)((int)param_1 + 0x2a) + *param_3;
    param_3[1] = (float)*(byte *)((int)param_1 + 0x2a) + param_3[1];
    param_3[2] = (float)*(byte *)((int)param_1 + 0x2a) * 0.5 + param_3[2];
  }
  return;
}



void __fastcall FUN_100b8d10(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x24))();
  if (iVar2 != 0) {
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x15c) >> 0xf & 1) == 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 4) + 0x15c);
      *puVar1 = *puVar1 | 0x8000;
      uVar3 = (**(code **)(**(int **)(param_1 + 4) + 8))();
      FUN_100b8c00(uVar3);
    }
    FUN_100425c0();
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(*(int *)PTR_DAT_104ab088 + 0x58))(*(int *)(param_1 + 4) + 4,0);
      return;
    }
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x58))(0,0);
  }
  return;
}



undefined4 * __thiscall FUN_100b8d90(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  FUN_100fc9a0(param_2);
  param_1[3] = IPartitionQueryCallback::vftable;
  *param_1 = CDirtySpatialPartitionEntityList::vftable;
  param_1[3] = CDirtySpatialPartitionEntityList::vftable;
  if (((uint)(param_1 + 4) & 7) != 0) {
    Error("CTSListBase: Misaligned list\n");
    pcVar1 = (code *)swi(3);
    puVar2 = (undefined4 *)(*pcVar1)();
    return puVar2;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  if (((uint)(param_1 + 6) & 7) == 0) {
    param_1[6] = 0;
    param_1[7] = 0;
    CThreadSpinRWLock::CThreadSpinRWLock((CThreadSpinRWLock *)(param_1 + 8));
    CThreadLocalBase::CThreadLocalBase((CThreadLocalBase *)(param_1 + 0xd));
    FUN_100b8bb0();
    CThreadLocalBase::Set((CThreadLocalBase *)(param_1 + 0xd),(void *)0x0);
    return param_1;
  }
  Error("CTSListBase: Misaligned list\n");
  pcVar1 = (code *)swi(3);
  puVar2 = (undefined4 *)(*pcVar1)();
  return puVar2;
}



// WARNING: Removing unreachable block (ram,0x100b8ee5)
// WARNING: Removing unreachable block (ram,0x100b8e81)
// WARNING: Removing unreachable block (ram,0x100b8f11)

void __thiscall FUN_100b8e30(int *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  param_1[1] = param_2;
  (**(code **)(*param_1 + 0x48))(param_1 + 2);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  (**(code **)(*param_1 + 0x48))(param_1 + 5);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pcVar1 = (char *)((int)param_1 + 0x2a);
  param_1[8] = 0;
  if (*pcVar1 != '\0') {
    (**(code **)(*param_1 + 0x48))(pcVar1);
    *pcVar1 = '\0';
  }
  cVar2 = (char)param_1[9];
  if ((cVar2 == '\0') && (cVar2 = *(char *)((int)param_1 + 0x25), cVar2 == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
    if (cVar2 == '\0') {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x48))(param_1 + 9);
    *(undefined2 *)(param_1 + 9) = 0;
  }
  if (*(char *)((int)param_1 + 0x29) != '\0') {
    (**(code **)(*param_1 + 0x48))((undefined1 *)((int)param_1 + 0x29));
    *(undefined1 *)((int)param_1 + 0x29) = 0;
  }
  if ((char)param_1[10] != '\0') {
    (**(code **)(*param_1 + 0x48))(param_1 + 10);
    *(undefined1 *)(param_1 + 10) = 0;
  }
  param_1[0x11] = DAT_1056cff0;
  param_1[0x12] = DAT_1056cff4;
  param_1[0x13] = DAT_1056cff8;
  param_1[0x14] = DAT_1056cff0;
  param_1[0x15] = DAT_1056cff4;
  param_1[0x16] = DAT_1056cff8;
  (**(code **)(*param_1 + 0x48))(param_1 + 0xb);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  (**(code **)(*param_1 + 0x48))(param_1 + 0xe);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}



void __fastcall FUN_100b8fa0(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 0x15c);
  *puVar1 = *puVar1 | 0x4000;
  FUN_100b8d10();
  iVar2 = *(int *)PTR_DAT_104ab088;
  uVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20))();
  (**(code **)(iVar2 + 0x8c))(uVar3);
  return;
}



undefined4 * __thiscall FUN_100b8fe0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDirtySpatialPartitionEntityList::vftable;
  param_1[3] = CDirtySpatialPartitionEntityList::vftable;
  FUN_100b8bb0();
  CThreadLocalBase::~CThreadLocalBase((CThreadLocalBase *)(param_1 + 0xd));
  FUN_100b8bb0();
  FUN_10022d10();
  FUN_10022d10();
  FUN_100fc590();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x100b9155)
// WARNING: Removing unreachable block (ram,0x100b9160)

void __thiscall FUN_100b9040(int param_1,uint param_2)

{
  CThreadLocalBase *this;
  uint uVar1;
  int *piVar2;
  char cVar3;
  DWORD DVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  
  if (((param_2 & 0x8c) != 0) &&
     ((*(int *)(param_1 + 0x24) == 0 ||
      (DVar4 = GetCurrentThreadId(), *(DWORD *)(param_1 + 0x24) != DVar4)))) {
    cVar3 = FUN_10040660();
    if (cVar3 == '\0') {
      FUN_100b8090();
      return;
    }
    if ((*(short *)(param_1 + 8) != 0) &&
       (pvVar5 = CThreadLocalBase::Get((CThreadLocalBase *)(param_1 + 0x28)), pvVar5 == (void *)0x0)
       ) {
      CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)(param_1 + 0x14));
      DVar4 = GetCurrentThreadId();
      *(DWORD *)(param_1 + 0x24) = DVar4;
      piVar6 = (int *)FUN_10022d10();
      while (piVar6 != (int *)0x0) {
        do {
          uVar1 = piVar6[1];
          piVar2 = (int *)*piVar6;
          param_2 = uVar1;
          FUN_10022c60(piVar6);
          iVar7 = FUN_100a24b0(uVar1);
          if (iVar7 != 0) {
            if ((*(uint *)(iVar7 + 0x15c) >> 3 & 1) == 0) {
              FUN_100b8a90();
            }
            else {
              FUN_100608e0(0,&param_2);
            }
          }
          piVar6 = piVar2;
        } while (piVar2 != (int *)0x0);
        piVar6 = (int *)FUN_10022d10();
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
      CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)(param_1 + 0x14));
      FUN_101499e0();
    }
    this = (CThreadLocalBase *)(param_1 + 0x28);
    pvVar5 = CThreadLocalBase::Get(this);
    if (pvVar5 == (void *)0x0) {
      CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)(param_1 + 0x14));
    }
    pvVar5 = CThreadLocalBase::Get(this);
    CThreadLocalBase::Set(this,(void *)((int)pvVar5 + 1));
  }
  return;
}



undefined4 * __fastcall FUN_100b92b0(undefined4 *param_1)

{
  *param_1 = CCollisionProperty::vftable;
  *(undefined2 *)((int)param_1 + 0x26) = 0xffff;
  FUN_100b8e30(0);
  return param_1;
}



void __thiscall FUN_100b92d0(int *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  pbVar1 = (byte *)((int)param_1 + 0x29);
  if (*(byte *)((int)param_1 + 0x29) != param_2) {
    *(uint *)(param_1[1] + 0x15c) = *(uint *)(param_1[1] + 0x15c) | 0x4000;
    FUN_100b8d10();
    iVar5 = *(int *)PTR_DAT_104ab088;
    uVar3 = (**(code **)(*(int *)(param_1[1] + 4) + 0x20))();
    (**(code **)(iVar5 + 0x8c))(uVar3);
    if ((((param_2 == 1) && (uVar2 = *(uint *)(param_1[1] + 0x16c), uVar2 != 0xffffffff)) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)) {
      piVar4 = (int *)FUN_10016930();
      iVar5 = (**(code **)(*piVar4 + 0x114))();
      if (iVar5 != 1) {
        param_2 = 6;
      }
    }
    if ((uint)*pbVar1 == (param_2 & 0xff)) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      if ((int)((uint)*pbVar1 - (param_2 & 0xff)) < 1) {
        iVar5 = -1;
      }
    }
    if (iVar5 != 0) {
      (**(code **)(*param_1 + 0x48))(pbVar1);
      *pbVar1 = (byte)param_2;
    }
  }
  return;
}



void __thiscall FUN_100b93b0(int *param_1,uint param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (ushort *)(param_1 + 9);
  iVar3 = (uint)*(byte *)(param_1 + 9) - (param_2 & 0xff);
  uVar2 = *puVar1;
  if ((iVar3 == 0) &&
     (iVar3 = (uint)*(byte *)((int)param_1 + 0x25) - (param_2 >> 8 & 0xff), iVar3 == 0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    if (iVar3 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 0x48))(puVar1);
    *puVar1 = (ushort)param_2;
  }
  if (uVar2 != *puVar1) {
    if (((*puVar1 ^ uVar2) & 0xc0) != 0) {
      FUN_100b8fa0();
    }
    if ((((byte)*puVar1 ^ uVar2) & 0xc) != 0) {
      FUN_10015cc0();
    }
  }
  return;
}



void __thiscall FUN_100b9430(int param_1,float *param_2,float *param_3)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  cVar3 = FUN_100b7c90(param_2);
  if ((cVar3 == '\0') || (cVar3 = FUN_100b7c90(param_3), cVar3 == '\0')) {
    FUN_100b7d90(param_2);
    FUN_100b7e50(param_3);
    fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                                (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]) +
                                (*param_3 - *param_2) * (*param_3 - *param_2));
    *(float *)(param_1 + 0x20) = (float)(fVar5 * (float10)0.5);
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 0x15c);
    *puVar1 = *puVar1 | 0x4000;
    FUN_100b8d10();
    iVar2 = *(int *)PTR_DAT_104ab088;
    uVar4 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20))();
    (**(code **)(iVar2 + 0x8c))(uVar4);
    return;
  }
  return;
}



void __thiscall FUN_100b94e0(int *param_1,uint param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((uint)*(byte *)(param_1 + 10) == (param_2 & 0xff)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if ((int)((uint)*(byte *)(param_1 + 10) - (param_2 & 0xff)) < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x48))(param_1 + 10);
    *(char *)(param_1 + 10) = (char)param_2;
  }
  if (param_2 == 3) {
    FUN_100b7f10(param_3);
    FUN_100b7fd0(param_4);
    param_1[0x11] = *param_3;
    param_1[0x12] = param_3[1];
    param_1[0x13] = param_3[2];
    param_1[0x14] = *param_4;
    param_1[0x15] = param_4[1];
    param_1[0x16] = param_4[2];
    return;
  }
  *(uint *)(param_1[1] + 0x15c) = *(uint *)(param_1[1] + 0x15c) | 0x4000;
  FUN_100b8d10();
  iVar2 = *(int *)PTR_DAT_104ab088;
  uVar1 = (**(code **)(*(int *)(param_1[1] + 4) + 0x20))();
  (**(code **)(iVar2 + 0x8c))(uVar1);
  return;
}



void FUN_100b95b0(void)

{
  void *pvVar1;
  
  FUN_100b9040(0x8c);
  if (DAT_1050d6b8 == 0) {
    pvVar1 = CThreadLocalBase::Get((CThreadLocalBase *)&DAT_1050d6bc);
    CThreadLocalBase::Set((CThreadLocalBase *)&DAT_1050d6bc,(void *)((int)pvVar1 + -1));
    pvVar1 = CThreadLocalBase::Get((CThreadLocalBase *)&DAT_1050d6bc);
    if (pvVar1 == (void *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100b95f6. Too many branches
                    // WARNING: Treating indirect jump as call
      CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)&DAT_1050d6a8);
      return;
    }
  }
  return;
}



void FUN_100b9640(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 8))();
  FUN_100b9430(param_1 + 4,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100b9680(void)

{
  if ((_DAT_1050d684 & 1) == 0) {
    _DAT_1050d684 = _DAT_1050d684 | 1;
    FUN_100c78d0(&DAT_1050d468,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_1050d4a4,"m_vecMins",8,0xc,0,FUN_100b9640);
    FUN_100c7690(&DAT_1050d4e0,"m_vecMaxs",0x14,0xc,0,&LAB_100b9660);
    FUN_100c78d0(&DAT_1050d51c,"m_nSolidType",0x29,1,0,&LAB_100b9600);
    FUN_100c78d0(&DAT_1050d558,"m_usSolidFlags",0x24,2,0,&LAB_100b9620);
    FUN_100c78d0(&DAT_1050d594,"m_nSurroundType",0x28,1,0,&LAB_100b9250);
    FUN_100c78d0(&DAT_1050d5d0,"m_triggerBloat",0x2a,1,0,&LAB_100b9250);
    FUN_100c7690(&DAT_1050d60c,"m_vecSpecifiedSurroundingMins",0x2c,0xc,0,&LAB_100b91c0);
    FUN_100c7690(&DAT_1050d648,"m_vecSpecifiedSurroundingMaxs",0x38,0xc,0,&LAB_100b91c0);
  }
  FUN_100c7610(&DAT_1050d4a4,8,"DT_CollisionProperty");
  return 1;
}



void __thiscall FUN_100b97a0(int *param_1,char param_2,float param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_4;
  
  local_4 = (undefined1)(int)ROUND(param_3);
  uVar1 = (int)ROUND(param_3) & 0xff;
  if (*(byte *)((int)param_1 + 0x2a) == uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    if ((int)(*(byte *)((int)param_1 + 0x2a) - uVar1) < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x48))((undefined1 *)((int)param_1 + 0x2a));
    *(undefined1 *)((int)param_1 + 0x2a) = local_4;
  }
  if (param_2 == '\0') {
    FUN_100b93b0(*(ushort *)(param_1 + 9) & 0xff7f);
    return;
  }
  FUN_100b93b0(*(ushort *)(param_1 + 9) | 0x80);
  return;
}



void FUN_100b9840(undefined4 param_1,int param_2,float *param_3)

{
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_102bb740(param_1,3,local_c);
  FUN_102bb6c0(local_c,param_1,&local_18);
  FUN_102bb6c0(param_2,param_1,param_3);
  param_3[3] = (*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) *
               *(float *)(param_2 + 0xc) -
               (local_10 * param_3[2] + local_14 * param_3[1] + *param_3 * local_18);
  return;
}



float10 FUN_100b98c0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  float10 fVar7;
  
  if (*(char *)(in_EAX + 0x44) == '\0') {
    fVar1 = *(float *)(in_EAX + 0x30);
    fVar2 = *(float *)(in_EAX + 0x10);
    fVar3 = *(float *)(in_EAX + 0x34);
    fVar4 = *(float *)(in_EAX + 0x14);
    fVar5 = *(float *)(in_EAX + 0x38);
    fVar6 = *(float *)(in_EAX + 0x18);
    fVar7 = (float10)(*(code *)PTR_FUN_104d4db0)((float *)(in_EAX + 0x10));
    return (ABS((float10)fVar6 * (float10)fVar5) +
           ABS((float10)fVar2 * (float10)fVar1) + ABS((float10)fVar4 * (float10)fVar3)) * fVar7 +
           (float10)0.001;
  }
  return (float10)0.001;
}



undefined2
FUN_100b9940(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7)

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
  float10 fVar14;
  float10 fVar15;
  
  fVar1 = *param_3 - *param_2;
  fVar13 = param_3[1] - param_2[1];
  fVar3 = param_3[2] - param_2[2];
  fVar12 = *param_4 - *param_2;
  fVar10 = param_4[1] - param_2[1];
  fVar11 = param_4[2] - param_2[2];
  fVar9 = param_1[5] * fVar11 - param_1[6] * fVar10;
  fVar8 = param_1[6] * fVar12 - param_1[4] * fVar11;
  fVar5 = param_1[4] * fVar10 - param_1[5] * fVar12;
  fVar2 = fVar9 * fVar1 + fVar8 * fVar13 + fVar5 * fVar3;
  if (ABS(fVar2) < 1e-06) {
    return 0;
  }
  fVar2 = 1.0 / fVar2;
  fVar7 = *param_1 - *param_2;
  fVar6 = param_1[1] - param_2[1];
  fVar4 = param_1[2] - param_2[2];
  *param_5 = (fVar7 * fVar9 + fVar4 * fVar5 + fVar6 * fVar8) * fVar2;
  fVar5 = fVar3 * fVar6 - fVar4 * fVar13;
  fVar3 = fVar4 * fVar1 - fVar7 * fVar3;
  fVar1 = fVar7 * fVar13 - fVar6 * fVar1;
  *param_6 = (param_1[4] * fVar5 + fVar1 * param_1[6] + param_1[5] * fVar3) * fVar2;
  if (param_7 != (float *)0x0) {
    fVar14 = (float10)FUN_100b98c0();
    fVar15 = ((float10)fVar5 * (float10)fVar12 +
             (float10)fVar3 * (float10)fVar10 + (float10)fVar1 * (float10)fVar11) * (float10)fVar2;
    *param_7 = (float)fVar15;
    if ((fVar15 < -fVar14) || (fVar14 + (float10)1.0 < fVar15)) {
      return 0;
    }
  }
  return 1;
}



undefined4 FUN_100b9ad0(float *param_1,float param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (*param_3 - *param_1) * (*param_3 - *param_1) +
          (param_3[2] - param_1[2]) * (param_3[2] - param_1[2]) +
          (param_3[1] - param_1[1]) * (param_3[1] - param_1[1]);
  fVar2 = (param_2 + param_4) * (param_2 + param_4);
  if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
    return 0;
  }
  return 1;
}



undefined4 FUN_100b9b20(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if (*param_1 <= *param_3) {
    if (*param_2 < *param_3) {
      fVar1 = *param_2 - *param_3;
      goto LAB_100b9b53;
    }
  }
  else {
    fVar1 = *param_3 - *param_1;
LAB_100b9b53:
    fVar1 = fVar1 * fVar1;
  }
  if (param_1[1] <= param_3[1]) {
    if (param_2[1] < param_3[1]) {
      fVar2 = param_2[1] - param_3[1];
      goto LAB_100b9b7d;
    }
  }
  else {
    fVar2 = param_3[1] - param_1[1];
LAB_100b9b7d:
    fVar1 = fVar2 * fVar2 + fVar1;
  }
  if (param_1[2] <= param_3[2]) {
    if (param_3[2] <= param_2[2]) goto LAB_100b9bad;
    fVar2 = param_2[2] - param_3[2];
  }
  else {
    fVar2 = param_3[2] - param_1[2];
  }
  fVar1 = fVar2 * fVar2 + fVar1;
LAB_100b9bad:
  if (fVar1 < param_4 * param_4) {
    return 1;
  }
  return 0;
}



undefined2
FUN_100b9bd0(float *param_1,float *param_2,float *param_3,float param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1 - *param_3;
  fVar5 = param_1[1] - param_3[1];
  fVar3 = param_1[2] - param_3[2];
  fVar4 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
  if (fVar4 != 0.0) {
    fVar2 = *param_2 * fVar1 + param_2[1] * fVar5 + param_2[2] * fVar3;
    fVar2 = fVar2 + fVar2;
    fVar1 = fVar2 * fVar2 -
            ((fVar1 * fVar1 + fVar3 * fVar3 + fVar5 * fVar5) - param_4 * param_4) * fVar4 * 4.0;
    if (fVar1 < 0.0) {
      return 0;
    }
    fVar1 = SQRT(fVar1);
    *param_5 = (-fVar2 - fVar1) * (0.5 / fVar4);
    *param_6 = (0.5 / fVar4) * (fVar1 - fVar2);
    return 1;
  }
  *param_6 = 0.0;
  *param_5 = 0.0;
  if (fVar5 * fVar5 + fVar3 * fVar3 + fVar1 * fVar1 <= param_4 * param_4) {
    return 1;
  }
  return 0;
}



uint FUN_100b9cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6)

{
  float fVar1;
  uint uVar2;
  undefined2 uVar4;
  undefined3 uVar3;
  ushort uVar5;
  
  uVar2 = FUN_100b9bd0(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((char)uVar2 != '\0') {
    fVar1 = *param_5;
    uVar5 = (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 1.0) << 0xe;
    uVar4 = (undefined2)(uVar2 >> 0x10);
    if (1.0 >= fVar1) {
      fVar1 = *param_6;
      uVar5 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
      if (0.0 < fVar1 || (fVar1 == 0.0) != 0) {
        if (*param_5 < 0.0) {
          *param_5 = 0.0;
        }
        fVar1 = *param_6;
        uVar3 = (undefined3)
                (CONCAT22(uVar4,(ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                (ushort)(fVar1 == 1.0) << 0xe) >> 8);
        if (1.0 < fVar1) {
          *param_6 = 1.0;
          return CONCAT31(uVar3,1);
        }
        return CONCAT31(uVar3,1);
      }
    }
    uVar2 = CONCAT22(uVar4,uVar5);
  }
  return uVar2 & 0xffffff00;
}



ushort FUN_100b9d40(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  fVar1 = *param_3;
  fVar2 = *param_1;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 >= fVar2) {
    fVar1 = *param_2;
    fVar2 = *param_1;
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
      fVar1 = param_3[1];
      fVar2 = param_1[1];
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 >= fVar2) {
        fVar1 = param_2[1];
        fVar2 = param_1[1];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
          fVar1 = param_3[2];
          fVar2 = param_1[2];
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if (fVar1 >= fVar2) {
            fVar1 = param_2[2];
            fVar2 = param_1[2];
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}



ushort FUN_100b9db0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  fVar1 = *param_4;
  fVar2 = *param_1;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 >= fVar2) {
    fVar1 = *param_3;
    fVar2 = *param_2;
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
      fVar1 = param_4[1];
      fVar2 = param_1[1];
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 >= fVar2) {
        fVar1 = param_3[1];
        fVar2 = param_2[1];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
          fVar1 = param_4[2];
          fVar2 = param_1[2];
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if (fVar1 >= fVar2) {
            fVar1 = param_3[2];
            fVar2 = param_2[2];
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}



uint FUN_100b9e20(float *param_1,float *param_2,float *param_3,float *param_4)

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
  ushort uVar12;
  
  fVar2 = param_1[5];
  fVar3 = param_1[4];
  fVar4 = param_1[6];
  fVar5 = param_2[5];
  fVar6 = param_2[4];
  fVar7 = param_2[6];
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fVar10 = fVar7 * fVar2 - fVar5 * fVar4;
  fVar1 = fVar4 * fVar6 - fVar7 * fVar3;
  fVar9 = fVar5 * fVar3 - fVar6 * fVar2;
  fVar8 = fVar10 * fVar10 + fVar1 * fVar1 + fVar9 * fVar9;
  if (fVar8 == 0.0) {
    *param_3 = 0.0;
    *param_4 = 0.0;
    return (uint)param_3 & 0xffffff00;
  }
  fVar11 = (param_2[1] - param_1[1]) * fVar9 - (param_2[2] - param_1[2]) * fVar1;
  fVar9 = (param_2[2] - param_1[2]) * fVar10 - fVar9 * (*param_2 - *param_1);
  fVar1 = fVar1 * (*param_2 - *param_1) - (param_2[1] - param_1[1]) * fVar10;
  fVar8 = 1.0 / fVar8;
  *param_3 = fVar8 * (-fVar11 * fVar6 + -fVar9 * fVar5 + -fVar1 * fVar7);
  fVar8 = (-fVar1 * fVar4 + -fVar11 * fVar3 + -fVar9 * fVar2) * fVar8;
  *param_4 = fVar8;
  fVar1 = *param_3;
  fVar10 = *param_1 + fVar3 * fVar1;
  fVar9 = fVar1 * fVar2 + param_1[1];
  fVar3 = param_1[2] + fVar1 * fVar4;
  fVar6 = *param_2 + fVar6 * fVar8;
  fVar4 = param_2[1] + fVar5 * fVar8;
  fVar2 = param_2[2] + fVar7 * fVar8;
  uVar12 = (ushort)(fVar10 < fVar6) << 8 | (ushort)(NAN(fVar10) || NAN(fVar6)) << 10 |
           (ushort)(fVar10 == fVar6) << 0xe;
  if (((fVar10 == fVar6) &&
      (uVar12 = (ushort)(fVar4 < fVar9) << 8 | (ushort)(NAN(fVar4) || NAN(fVar9)) << 10 |
                (ushort)(fVar4 == fVar9) << 0xe, fVar4 == fVar9)) &&
     (uVar12 = (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
               (ushort)(fVar3 == fVar2) << 0xe, fVar3 == fVar2)) {
    return CONCAT31((uint3)(byte)(uVar12 >> 8),1);
  }
  return (uint)uVar12;
}



undefined4
FUN_100ba000(float *param_1,int param_2,int param_3,int param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  
  *param_6 = -1.0;
  param_6[1] = 1.0;
  iVar6 = (int)param_1 - param_4;
  pfVar8 = (float *)(param_4 + -0xc);
  param_3 = param_3 - (int)param_1;
  fVar7 = 0.0;
  param_6[2] = -NAN;
  *(undefined1 *)(param_6 + 3) = 1;
  iVar5 = param_2 - (int)param_1;
  do {
    if ((int)fVar7 < 3) {
      fVar3 = *(float *)(param_3 + (int)param_1) - *param_1;
      fVar2 = fVar3 - *(float *)(iVar5 + (int)param_1);
      iVar4 = param_3;
    }
    else {
      fVar3 = *(float *)(iVar6 + (int)pfVar8) - *pfVar8;
      fVar2 = *(float *)((param_2 - param_4) + (int)pfVar8) + fVar3;
      iVar4 = iVar6;
    }
    if ((0.0 < fVar3) && (fVar2 >= 0.0 && (fVar2 == 0.0) == 0)) {
      *(undefined1 *)(param_6 + 3) = 0;
      return CONCAT22((short)((uint)iVar4 >> 0x10),
                      (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                      (ushort)(fVar2 == 0.0) << 0xe);
    }
    if ((NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) ||
       (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0))) {
      if (0.0 < fVar3) {
        *(undefined1 *)(param_6 + 3) = 0;
      }
      if (fVar3 <= fVar2) {
        fVar2 = (fVar3 + param_5) / (fVar3 - fVar2);
        if (fVar2 < param_6[1]) {
          param_6[1] = fVar2;
        }
      }
      else {
        fVar1 = fVar3 - param_5;
        if (fVar3 - param_5 < 0.0) {
          fVar1 = 0.0;
        }
        fVar1 = fVar1 / (fVar3 - fVar2);
        if (*param_6 < fVar1) {
          *param_6 = fVar1;
          param_6[2] = fVar7;
        }
      }
    }
    fVar7 = (float)((int)fVar7 + 1);
    pfVar8 = pfVar8 + 1;
    param_1 = param_1 + 1;
  } while ((int)fVar7 < 6);
  if (*(char *)(param_6 + 3) == '\0') {
    if (param_6[1] <= *param_6) {
      return 0;
    }
    fVar7 = *param_6;
    if (NAN(fVar7) || 0.0 < fVar7 == (fVar7 == 0.0)) {
      return 0;
    }
  }
  return 1;
}



undefined4
FUN_100ba170(float *param_1,float *param_2,int param_3,int param_4,undefined4 param_5,float *param_6
            ,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined1 uVar6;
  float local_10;
  float local_c;
  int local_8;
  char local_4;
  
  *param_6 = *param_1;
  param_6[1] = param_1[1];
  param_6[2] = param_1[2];
  param_6[3] = *param_1;
  param_6[4] = param_1[1];
  param_6[5] = param_1[2];
  param_6[3] = param_6[3] + *param_2;
  param_6[4] = param_2[1] + param_6[4];
  param_6[5] = param_6[5] + param_2[2];
  *(undefined1 *)((int)param_6 + 0x37) = 0;
  *(undefined1 *)((int)param_6 + 0x36) = 0;
  param_6[0xb] = 1.0;
  param_6[0xc] = 0.0;
  cVar5 = FUN_100ba000(param_1,param_2,param_3,param_4,param_5,&local_10);
  if (cVar5 != '\0') {
    *(char *)((int)param_6 + 0x37) = local_4;
    if ((local_10 < local_c) && (!NAN(local_10) && 0.0 < local_10 != (local_10 == 0.0))) {
      param_6[0xb] = local_10;
      param_6[3] = *param_2 * local_10 + *param_6;
      param_6[4] = param_2[1] * local_10 + param_6[1];
      param_6[5] = local_10 * param_2[2] + param_6[2];
      param_6[0xc] = 1.4013e-45;
      param_6[6] = DAT_1056cff0;
      param_6[7] = DAT_1056cff4;
      param_6[8] = DAT_1056cff8;
      if (local_8 < 3) {
        param_6[9] = -*(float *)(param_3 + local_8 * 4);
        param_6[local_8 + 6] = -1.0;
        *(char *)(param_6 + 10) = (char)local_8;
        return 1;
      }
      param_6[9] = *(float *)(param_4 + -0xc + local_8 * 4);
      param_6[local_8 + 3] = 1.0;
      *(char *)(param_6 + 10) = (char)local_8 + -3;
      return 1;
    }
    if (local_4 != '\0') {
      if ((local_c <= 0.0) || (!NAN(local_c) && 1.0 < local_c != (local_c == 1.0))) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      *(undefined1 *)((int)param_6 + 0x36) = uVar6;
      param_6[0xb] = 0.0;
      if (param_7 != (float *)0x0) {
        *param_7 = local_c;
      }
      param_6[3] = *param_6;
      param_6[4] = param_6[1];
      param_6[5] = param_6[2];
      param_6[0xc] = 1.4013e-45;
      param_6[9] = *param_6;
      param_6[6] = 1.0;
      param_6[7] = 0.0;
      param_6[8] = 0.0;
      *(undefined1 *)(param_6 + 10) = 0;
      fVar1 = param_2[1];
      fVar2 = param_2[2];
      fVar3 = param_1[1];
      fVar4 = param_1[2];
      *param_6 = *param_1 + *param_2 * local_c;
      param_6[1] = fVar3 + fVar1 * local_c;
      param_6[2] = local_c * fVar2 + fVar4;
      return 1;
    }
  }
  return 0;
}



void FUN_100ba360(float *param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = *param_1;
  *(float *)((uint)(0.0 < fVar2) * 4 + param_4) = *param_1 * *param_3;
  *(float *)(param_4 + (uint)(0.0 < fVar2) * -4 + 4) = *param_1 * *param_2;
  fVar2 = param_1[1];
  iVar3 = (uint)(0.0 < fVar2) * 4;
  *(float *)(iVar3 + param_4) = param_3[1] * param_1[1] + *(float *)(iVar3 + param_4);
  pfVar1 = (float *)(param_4 + (uint)(0.0 < fVar2) * -4 + 4);
  *pfVar1 = param_2[1] * param_1[1] + *pfVar1;
  fVar2 = param_1[2];
  iVar3 = (uint)(0.0 < fVar2) * 4;
  *(float *)(iVar3 + param_4) = param_3[2] * param_1[2] + *(float *)(iVar3 + param_4);
  pfVar1 = (float *)(param_4 + (uint)(0.0 < fVar2) * -4 + 4);
  *pfVar1 = param_2[2] * param_1[2] + *pfVar1;
  return;
}



void FUN_100ba410(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)(0.0 < *(float *)(param_1 + param_2 * 4));
  *(float *)(uVar3 * 4 + param_6) =
       *(float *)(param_5 + param_2 * 4) * *(float *)(param_1 + param_2 * 4);
  *(float *)(param_6 + uVar3 * -4 + 4) =
       *(float *)(param_4 + param_2 * 4) * *(float *)(param_1 + param_2 * 4);
  uVar3 = (uint)(0.0 < *(float *)(param_1 + param_3 * 4));
  iVar2 = uVar3 * 4;
  *(float *)(iVar2 + param_6) =
       *(float *)(param_5 + param_3 * 4) * *(float *)(param_1 + param_3 * 4) +
       *(float *)(iVar2 + param_6);
  pfVar1 = (float *)(param_6 + uVar3 * -4 + 4);
  *pfVar1 = *(float *)(param_4 + param_3 * 4) * *(float *)(param_1 + param_3 * 4) + *pfVar1;
  return;
}



void __thiscall FUN_100ba490(float *param_1,undefined4 param_2)

{
  float *in_EAX;
  float *unaff_EDI;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = (*param_1 + *in_EAX) * 0.5;
  local_8 = (param_1[1] + in_EAX[1]) * 0.5;
  local_4 = (param_1[2] + in_EAX[2]) * 0.5;
  FUN_102bc180(param_2);
  FUN_102bb660(&local_c);
  local_18 = *unaff_EDI + local_18;
  local_14 = unaff_EDI[1] + local_14;
  local_10 = unaff_EDI[2] + local_10;
  FUN_102bb760(&local_18,3);
  return;
}



void __thiscall FUN_100ba510(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float *in_EAX;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = (*param_1 + *in_EAX) * -0.5;
  local_14 = (param_1[1] + in_EAX[1]) * -0.5;
  local_10 = (param_1[2] + in_EAX[2]) * -0.5;
  FUN_102bc2b0(param_3);
  FUN_102bb660(param_2);
  local_18 = local_18 - local_c;
  local_14 = local_14 - local_8;
  local_10 = local_10 - local_4;
  FUN_102bb760(&local_18,3);
  return;
}



void __fastcall FUN_100ba590(uint *param_1)

{
  uint *in_EAX;
  
  *in_EAX = *param_1 & 0x7fffffff;
  in_EAX[1] = param_1[1] & 0x7fffffff;
  in_EAX[2] = param_1[2] & 0x7fffffff;
  in_EAX[4] = param_1[4] & 0x7fffffff;
  in_EAX[5] = param_1[5] & 0x7fffffff;
  in_EAX[6] = param_1[6] & 0x7fffffff;
  in_EAX[8] = param_1[8] & 0x7fffffff;
  in_EAX[9] = param_1[9] & 0x7fffffff;
  in_EAX[10] = param_1[10] & 0x7fffffff;
  return;
}



undefined4 FUN_100ba640(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 *param_4)

{
  float *unaff_ESI;
  float *unaff_EDI;
  undefined1 local_78 [12];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_102bb940(param_1,param_2,&local_30);
  FUN_102bb740(&local_30,3,&local_6c);
  FUN_100ba590();
  if ((uint)(local_58 * unaff_ESI[2] + local_60 * *unaff_ESI + local_5c * unaff_ESI[1] + *unaff_EDI)
      < (uint)(ABS(local_6c) + param_3)) {
    *param_4 = *param_1;
    param_4[1] = param_1[1];
    param_4[2] = param_1[2];
    return 1;
  }
  if ((uint)(local_48 * unaff_ESI[2] + local_50 * *unaff_ESI + local_4c * unaff_ESI[1] +
            unaff_EDI[1]) < (uint)(ABS(local_68) + param_3)) {
    *param_4 = param_1[4];
    param_4[1] = param_1[5];
    param_4[2] = param_1[6];
    return 1;
  }
  if ((uint)(local_38 * unaff_ESI[2] + local_40 * *unaff_ESI + local_3c * unaff_ESI[1] +
            unaff_EDI[2]) < (uint)(ABS(local_64) + param_3)) {
    *param_4 = param_1[8];
    param_4[1] = param_1[9];
    param_4[2] = param_1[10];
    return 1;
  }
  if ((uint)(local_50 * unaff_EDI[1] + unaff_EDI[2] * local_40 + *unaff_EDI * local_60 + *unaff_ESI)
      < (uint)(ABS(local_30 * local_6c + local_20 * local_68 + local_10 * local_64) + param_3)) {
    FUN_102bb740(param_2,0,param_4);
    return 1;
  }
  if ((uint)(local_4c * unaff_EDI[1] + local_5c * *unaff_EDI + unaff_EDI[2] * local_3c +
            unaff_ESI[1]) <
      (uint)(ABS(local_2c * local_6c + local_1c * local_68 + local_c * local_64) + param_3)) {
    FUN_102bb740(param_2,1,param_4);
    return 1;
  }
  if ((uint)(local_48 * unaff_EDI[1] + local_58 * *unaff_EDI + unaff_EDI[2] * local_38 +
            unaff_ESI[2]) <
      (uint)(ABS(local_28 * local_6c + local_18 * local_68 + local_8 * local_64) + param_3)) {
    FUN_102bb740(param_2,2,param_4);
    return 1;
  }
  if ((local_60 < 0.999) &&
     ((uint)(local_5c * unaff_ESI[2] +
            local_40 * unaff_EDI[1] + local_58 * unaff_ESI[1] + unaff_EDI[2] * local_50) <
      (uint)(ABS(local_20 * local_64 - local_10 * local_68) + param_3))) {
    FUN_102bb740(param_2,0,local_78);
    FUN_102bb780(param_1,local_78,param_4);
    return 1;
  }
  if ((local_5c < 0.999) &&
     ((uint)(local_58 * *unaff_ESI +
            local_3c * unaff_EDI[1] + unaff_EDI[2] * local_4c + local_60 * unaff_ESI[2]) <
      (uint)(ABS(local_1c * local_64 - local_c * local_68) + param_3))) {
    FUN_102bb740(param_2,1,local_78);
    FUN_102bb780(param_1,local_78,param_4);
    return 1;
  }
  if ((local_58 < 0.999) &&
     ((uint)(local_5c * *unaff_ESI +
            local_60 * unaff_ESI[1] + local_38 * unaff_EDI[1] + unaff_EDI[2] * local_48) <
      (uint)(ABS(local_18 * local_64 - local_8 * local_68) + param_3))) {
    FUN_102bb740(param_2,2,local_78);
    FUN_102bb780(param_1,local_78,param_4);
    return 1;
  }
  if ((local_50 < 0.999) &&
     ((uint)(local_4c * unaff_ESI[2] +
            *unaff_EDI * local_40 + local_48 * unaff_ESI[1] + unaff_EDI[2] * local_60) <
      (uint)(ABS(local_10 * local_6c - local_30 * local_64) + param_3))) {
    FUN_102bb740(param_2,0,local_78);
    FUN_102bb780(param_1 + 4,local_78,param_4);
    return 1;
  }
  if ((local_4c < 0.999) &&
     ((uint)(local_48 * *unaff_ESI +
            local_3c * *unaff_EDI + unaff_EDI[2] * local_5c + local_50 * unaff_ESI[2]) <
      (uint)(ABS(local_c * local_6c - local_2c * local_64) + param_3))) {
    FUN_102bb740(param_2,1,local_78);
    FUN_102bb780(param_1 + 4,local_78,param_4);
    return 1;
  }
  if ((local_48 < 0.999) &&
     ((uint)(local_4c * *unaff_ESI +
            local_50 * unaff_ESI[1] + local_38 * *unaff_EDI + unaff_EDI[2] * local_58) <
      (uint)(ABS(local_8 * local_6c - local_28 * local_64) + param_3))) {
    FUN_102bb740(param_2,2,local_78);
    FUN_102bb780(param_1 + 4,local_78,param_4);
    return 1;
  }
  if ((local_40 < 0.999) &&
     ((uint)(local_3c * unaff_ESI[2] +
            local_60 * unaff_EDI[1] + local_38 * unaff_ESI[1] + *unaff_EDI * local_50) <
      (uint)(ABS(local_30 * local_68 - local_20 * local_6c) + param_3))) {
    FUN_102bb740(param_2,0,local_78);
    FUN_102bb780(param_1 + 8,local_78,param_4);
    return 1;
  }
  if ((local_3c < 0.999) &&
     ((uint)(local_38 * *unaff_ESI +
            local_4c * *unaff_EDI + local_5c * unaff_EDI[1] + local_40 * unaff_ESI[2]) <
      (uint)(ABS(local_2c * local_68 - local_1c * local_6c) + param_3))) {
    FUN_102bb740(param_2,1,local_78);
    FUN_102bb780(param_1 + 8,local_78,param_4);
    return 1;
  }
  if ((local_38 < 0.999) &&
     ((uint)(local_3c * *unaff_ESI +
            local_40 * unaff_ESI[1] + local_48 * *unaff_EDI + local_58 * unaff_EDI[1]) <
      (uint)(ABS(local_28 * local_68 - local_18 * local_6c) + param_3))) {
    FUN_102bb740(param_2,2,local_78);
    FUN_102bb780(param_1 + 8,local_78,param_4);
    return 1;
  }
  return 0;
}



void FUN_100bae60(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  FUN_100ba510(param_1,param_2);
  FUN_100ba490(in_stack_00000018);
  FUN_100ba640(local_30,local_60,in_stack_00000024,in_stack_00000028);
  return;
}



undefined4 FUN_100baf50(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (param_3[2] - param_1[2]) * param_2[2] +
          (param_3[1] - param_1[1]) * param_2[1] + *param_2 * (*param_3 - *param_1);
  if (0.0 < fVar1) {
    fVar2 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
    if (fVar1 <= fVar2) {
      fVar1 = fVar1 / fVar2;
    }
    else {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar2 = (*param_2 * fVar1 + *param_1) - *param_3;
  fVar3 = (fVar1 * param_2[1] + param_1[1]) - param_3[1];
  fVar1 = (fVar1 * param_2[2] + param_1[2]) - param_3[2];
  fVar2 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;
  fVar1 = (param_4 + param_5) * (param_4 + param_5);
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    return 0;
  }
  return 1;
}



ushort FUN_100bb010(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                   undefined4 param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  ushort uVar8;
  float local_48 [10];
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_c [12];
  
  *param_7 = *param_1;
  param_7[1] = param_1[1];
  param_7[2] = param_1[2];
  param_7[3] = *param_1;
  param_7[4] = param_1[1];
  param_7[5] = param_1[2];
  param_7[3] = *param_2 + param_7[3];
  param_7[4] = param_2[1] + param_7[4];
  param_7[5] = param_7[5] + param_2[2];
  *(undefined1 *)((int)param_7 + 0x37) = 0;
  *(undefined1 *)((int)param_7 + 0x36) = 0;
  param_7[0xb] = 1.0;
  param_7[0xc] = 0.0;
  local_48[0] = (*param_4 + *param_5) * 0.5;
  local_48[1] = (param_4[1] + param_5[1]) * 0.5;
  local_48[2] = (param_4[2] + param_5[2]) * 0.5;
  FUN_102bb5a0(local_48,param_3,local_48 + 9);
  local_18 = *param_5 - local_48[0];
  local_48[1] = param_5[1] - local_48[1];
  local_48[2] = param_5[2] - local_48[2];
  local_48[0] = local_18;
  local_48[9] = (*param_1 + *param_2) - local_48[9];
  local_20 = (param_1[1] + param_2[1]) - local_20;
  local_1c = (param_1[2] + param_2[2]) - local_1c;
  pfVar6 = param_3 + 4;
  local_48[3] = 0.0;
  iVar7 = 0;
  local_48[4] = 0.0;
  local_48[5] = 0.0;
  do {
    fVar2 = *pfVar6 * param_2[1] + pfVar6[4] * param_2[2] + *param_2 * pfVar6[-4];
    *(float *)((int)local_48 + iVar7 + 0xc) = fVar2;
    fVar2 = ABS(fVar2);
    *(float *)((int)local_48 + iVar7 + 0x18) = fVar2;
    fVar1 = ABS(pfVar6[-4] * local_48[9] + *pfVar6 * local_20 + pfVar6[4] * local_1c);
    fVar2 = *(float *)((int)local_48 + iVar7) + fVar2;
    uVar8 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) goto LAB_100bb1de;
    iVar7 = iVar7 + 4;
    pfVar6 = pfVar6 + 1;
  } while (iVar7 < 0xc);
  fVar4 = param_2[1] * local_1c - local_20 * param_2[2];
  fVar3 = local_48[9] * param_2[2] - *param_2 * local_1c;
  fVar5 = *param_2 * local_20 - param_2[1] * local_48[9];
  fVar2 = ABS(fVar3 * param_3[4] + *param_3 * fVar4 + param_3[8] * fVar5);
  fVar1 = local_48[8] * local_48[1] + local_48[7] * local_48[2];
  if (fVar1 < fVar2) {
    return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
           (ushort)(fVar1 == fVar2) << 0xe;
  }
  fVar1 = ABS(param_3[1] * fVar4 + param_3[5] * fVar3 + param_3[9] * fVar5);
  fVar2 = local_48[6] * local_48[2] + local_48[8] * local_18;
  if (fVar2 < fVar1) {
    return (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
           (ushort)(fVar2 == fVar1) << 0xe;
  }
  fVar2 = ABS(fVar3 * param_3[6] + param_3[10] * fVar5 + param_3[2] * fVar4);
  fVar1 = local_48[6] * local_48[1] + local_48[7] * local_18;
  uVar8 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 >= fVar2) {
    FUN_102bb600(param_1,param_3,local_c);
    local_48[3] = local_48[3] * 2.0;
    local_48[4] = local_48[4] * 2.0;
    local_48[5] = local_48[5] * 2.0;
    uVar8 = FUN_100ba170(local_c,local_48 + 3,param_4,param_5,param_6,param_7,0);
    if ((char)uVar8 != '\0') {
      fVar1 = param_7[*(byte *)(param_7 + 10) + 6];
      param_7[6] = param_3[*(byte *)(param_7 + 10)] * fVar1;
      param_7[7] = param_3[*(byte *)(param_7 + 10) + 4] * fVar1;
      param_7[8] = fVar1 * param_3[*(byte *)(param_7 + 10) + 8];
      *(undefined1 *)(param_7 + 10) = 3;
      param_7[9] = param_7[3] * param_7[6] + param_7[7] * param_7[4] + param_7[8] * param_7[5];
      return 1;
    }
  }
LAB_100bb1de:
  return uVar8 & 0xff00;
}



undefined4
FUN_100bb310(float *param_1,int param_2,float *param_3,float *param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  float *pfStack_184;
  float afStack_17c [2];
  float *pfStack_174;
  float fStack_170;
  float local_16c;
  float local_168;
  float local_164;
  float fStack_160;
  undefined1 uStack_15c;
  float fStack_158;
  float *pfStack_154;
  float *pfStack_150;
  float *pfStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float *local_13c;
  float afStack_138 [15];
  float afStack_fc [63];
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    uVar9 = FUN_100bb010(param_1,param_1 + 4,param_2,param_3,param_4,param_5,param_6);
    return uVar9;
  }
  fVar1 = *param_1;
  fVar2 = param_1[8];
  pfVar12 = param_1 + 4;
  fVar3 = param_1[9];
  fVar4 = param_1[1];
  fVar5 = param_1[10];
  fVar6 = param_1[2];
  *param_6 = fVar1 + fVar2;
  param_6[1] = fVar3 + fVar4;
  param_6[2] = fVar5 + fVar6;
  param_6[3] = fVar1 + fVar2;
  param_6[4] = fVar3 + fVar4;
  param_6[5] = fVar5 + fVar6;
  param_6[3] = *pfVar12 + param_6[3];
  param_6[4] = param_1[5] + param_6[4];
  param_6[5] = param_1[6] + param_6[5];
  *(undefined1 *)((int)param_6 + 0x37) = 0;
  *(undefined1 *)((int)param_6 + 0x36) = 0;
  param_6[0xb] = 1.0;
  param_6[0xc] = 0.0;
  local_16c = *(float *)(param_2 + 0xc) + (*param_3 + *param_4) * 0.5;
  local_168 = *(float *)(param_2 + 0x1c) + (param_4[1] + param_3[1]) * 0.5;
  local_164 = (param_3[2] + param_4[2]) * 0.5 + *(float *)(param_2 + 0x2c);
  fVar1 = (*param_4 - *param_3) * 0.5;
  fVar2 = (param_4[1] - param_3[1]) * 0.5;
  fVar3 = (param_4[2] - param_3[2]) * 0.5;
  local_13c = pfVar12;
  fVar17 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  fVar18 = (float10)(*(code *)PTR_FUN_104d4d9c)
                              (param_1[0xc] * param_1[0xc] + param_1[0xd] * param_1[0xd] +
                               param_1[0xe] * param_1[0xe]);
  cVar7 = FUN_100baf50(param_1,pfVar12,&local_16c,(float)(fVar18 + (float10)(float)fVar17),param_5);
  if (cVar7 == '\0') {
    return 0;
  }
  FUN_102bb600(param_1,param_2,&fStack_148);
  FUN_102bb6c0(pfVar12,param_2,afStack_138);
  pfStack_184 = afStack_fc + 0x12;
  pfStack_154 = param_1 + 0xc;
  pfStack_150 = (float *)(param_2 + 0x20);
  afStack_17c[0] = (float)((int)param_3 - (int)param_4);
  pfVar12 = (float *)(param_2 + 4);
  pfStack_14c = param_4;
  pfVar14 = afStack_fc + 0x14;
  iVar15 = 0;
  do {
    pfVar14[-2] = 0.0;
    pfVar14[-1] = 0.0;
    *pfVar14 = 0.0;
    *pfStack_184 = 1.0;
    pfVar11 = (float *)((int)afStack_138 + iVar15 + 0x24);
    fVar1 = ABS(param_1[0xe] * *pfStack_150) +
            ABS(pfStack_150[-4] * param_1[0xd]) + ABS(pfStack_150[-8] * param_1[0xc]);
    *(float *)((int)afStack_138 + iVar15 + 0xc) =
         *(float *)((int)pfStack_14c + (int)afStack_17c[0]) - fVar1;
    *(float *)((int)afStack_138 + iVar15 + 0x10) = fVar1 + *pfStack_14c;
    pfVar14[7] = pfVar12[-1];
    pfVar14[8] = *pfVar12;
    pfVar14[9] = pfVar12[1];
    FUN_100ba360(pfVar14 + 7,param_3,param_4);
    iVar13 = *(int *)((int)&DAT_104ab7e8 + iVar15);
    iVar16 = *(int *)((int)&DAT_104ab7ec + iVar15);
    *pfVar11 = *pfVar11 - *pfStack_154;
    *(float *)((int)afStack_138 + iVar15 + 0x28) =
         *pfStack_154 + *(float *)((int)afStack_138 + iVar15 + 0x28);
    iVar10 = *(int *)((int)&DAT_104ab800 + iVar15);
    fStack_170 = param_1[iVar13 + 0xc];
    fStack_158 = param_1[iVar16 + 0xc];
    pfStack_174 = (float *)(*(int *)((int)&DAT_104ab804 + iVar15) * 0x10 + param_2);
    pfVar14[0x10] = 0.0;
    pfVar11 = (float *)(iVar10 * 0x10 + param_2);
    pfVar14[0x11] = -pfVar12[1];
    pfVar14[0x12] = *pfVar12;
    FUN_100ba410(pfVar14 + 0x10,1,2,param_3,param_4,(int)afStack_fc + iVar15);
    fVar1 = ABS(*pfStack_174) * fStack_158 + ABS(*pfVar11) * fStack_170;
    *(float *)((int)afStack_fc + iVar15) = *(float *)((int)afStack_fc + iVar15) - fVar1;
    *(float *)((int)afStack_fc + iVar15 + 4) = fVar1 + *(float *)((int)afStack_fc + iVar15 + 4);
    pfVar14[0x19] = pfVar12[1];
    pfVar14[0x1a] = 0.0;
    pfVar14[0x1b] = -pfVar12[-1];
    FUN_100ba410();
    fVar1 = ABS(pfStack_174[1]) * fStack_158 + ABS(pfVar11[1]) * fStack_170;
    *(float *)((int)afStack_fc + iVar15 + 0x18) =
         *(float *)((int)afStack_fc + iVar15 + 0x18) - fVar1;
    *(float *)((int)afStack_fc + iVar15 + 0x1c) =
         fVar1 + *(float *)((int)afStack_fc + iVar15 + 0x1c);
    pfVar14[0x22] = -*pfVar12;
    pfVar14[0x23] = pfVar12[-1];
    pfVar14[0x24] = 0.0;
    FUN_100ba410();
    pfStack_184 = pfStack_184 + 4;
    pfStack_150 = pfStack_150 + 1;
    pfStack_14c = pfStack_14c + 1;
    pfStack_154 = pfStack_154 + 1;
    pfVar12 = pfVar12 + 4;
    fVar1 = ABS(pfStack_174[2]) * fStack_158 + ABS(pfVar11[2]) * fStack_170;
    *(float *)((int)afStack_fc + iVar15 + 0x30) =
         *(float *)((int)afStack_fc + iVar15 + 0x30) - fVar1;
    *(float *)((int)afStack_fc + iVar15 + 0x34) =
         fVar1 + *(float *)((int)afStack_fc + iVar15 + 0x34);
    iVar15 = iVar15 + 8;
    pfVar14 = pfVar14 + 3;
  } while (iVar15 < 0x18);
  iVar15 = -1;
  iVar13 = -1;
  *(undefined1 *)((int)param_6 + 0x37) = 1;
  iVar16 = 0;
  pfVar12 = afStack_fc + 0x13;
  fVar1 = -1.0;
  fVar2 = 1.0;
LAB_100bb794:
  iVar10 = 0;
  fVar3 = pfVar12[-1] * fStack_148 + *pfVar12 * fStack_144 + pfVar12[1] * fStack_140;
  afStack_17c[0] = -(fVar3 - afStack_138[iVar16 * 2 + 3]);
  afStack_17c[1] = fVar3 - afStack_138[iVar16 * 2 + 4];
  fVar3 = fVar2;
  do {
    if ((0.0 < afStack_17c[iVar10]) && (0.0 < afStack_17c[iVar10 + -2])) {
      return 0;
    }
    fVar2 = fVar3;
    if (0.0 < afStack_17c[iVar10]) {
LAB_100bb828:
      if (0.0 < afStack_17c[iVar10]) {
        *(undefined1 *)((int)param_6 + 0x37) = 0;
      }
      fVar4 = 1.0 / (afStack_17c[iVar10] - afStack_17c[iVar10 + -2]);
      if (afStack_17c[iVar10] <= afStack_17c[iVar10 + -2]) {
        fVar2 = (afStack_17c[iVar10] + param_5) * fVar4;
        if (fVar3 <= fVar2) goto LAB_100bb887;
      }
      else {
        fVar5 = afStack_17c[iVar10] - param_5;
        if (fVar5 < 0.0) {
          fVar5 = 0.0;
        }
        fVar5 = fVar5 * fVar4;
        if (fVar5 < fVar1) {
LAB_100bb887:
          fVar2 = fVar3;
        }
        else {
          iVar15 = iVar16;
          iVar13 = iVar10;
          fVar1 = fVar5;
        }
      }
    }
    else if (0.0 < afStack_17c[iVar10 + -2]) goto LAB_100bb828;
    iVar10 = iVar10 + 1;
    if (1 < iVar10) break;
    fVar3 = fVar2;
  } while( true );
  iVar16 = iVar16 + 1;
  pfVar12 = pfVar12 + 3;
  if (0xe < iVar16) {
    if ((fVar1 < fVar2) && (0.0 <= fVar1)) {
      param_6[0xb] = fVar1;
      param_6[3] = *local_13c * fVar1 + *param_6;
      param_6[4] = local_13c[1] * fVar1 + param_6[1];
      param_6[5] = fVar1 * local_13c[2] + param_6[2];
      param_6[0xc] = 1.4013e-45;
      local_16c = afStack_fc[iVar15 * 3 + 0x12];
      local_168 = afStack_fc[iVar15 * 3 + 0x13];
      local_164 = afStack_fc[iVar15 * 3 + 0x14];
      fStack_160 = afStack_138[iVar13 + iVar15 * 2 + 3];
      if (iVar13 == 0) {
        local_16c = local_16c * -1.0;
        local_168 = local_168 * -1.0;
        local_164 = local_164 * -1.0;
        fStack_160 = fStack_160 * -1.0;
      }
      uStack_15c = 3;
      FUN_100b9840(param_2,&local_16c,param_6 + 6);
      return 1;
    }
    if (*(char *)((int)param_6 + 0x37) == '\0') {
      return 0;
    }
    if ((!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) || (1.0 <= fVar2)) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    *(undefined1 *)((int)param_6 + 0x36) = uVar8;
    param_6[0xb] = 0.0;
    param_6[3] = *param_6;
    param_6[4] = param_6[1];
    param_6[5] = param_6[2];
    param_6[0xc] = 1.4013e-45;
    param_6[9] = *param_6;
    param_6[6] = 1.0;
    param_6[7] = 0.0;
    param_6[8] = 0.0;
    *(undefined1 *)(param_6 + 10) = 0;
    return 1;
  }
  goto LAB_100bb794;
}



char * FUN_100bba10(void)

{
  return "Color Correction Mgr";
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_100bba20(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0;
    if ((_DAT_1050d704 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050d70c) == 0) {
      return 0;
    }
  }
  return 1;
}



int FUN_100bba60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    param_2 = param_1;
  }
  piVar1 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  iVar2 = (**(code **)(*piVar1 + 0x2ac))(param_1);
  if (iVar2 == 0) {
    Warning("Cannot find color correction lookup file: \'%s\'\n",param_2);
  }
  else {
    (**(code **)(*piVar1 + 0x2b4))(iVar2);
    (**(code **)(*piVar1 + 0x2b8))(iVar2,param_2);
    (**(code **)(*piVar1 + 700))(iVar2);
  }
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return iVar2;
}



void FUN_100bbb00(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    (**(code **)(*piVar1 + 0x2b0))(param_1);
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



void __thiscall FUN_100bbb50(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  float unaff_retaddr;
  
  if (param_2 != 0) {
    piVar1 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    (**(code **)(*piVar1 + 0x2c0))(param_2,param_3);
    if (unaff_retaddr != 0.0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



void __fastcall FUN_100bbbc0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0x2c4))();
  *(undefined4 *)(param_1 + 4) = 0;
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x100bbc08. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void __thiscall FUN_100bbc30(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  FUN_102e8c90(param_2);
  (**(code **)(*param_1 + 0x300))("Resource/UI/CommentaryModelViewer.res",0,0);
  uVar6 = 0;
  pTVar5 = &CCommentaryModelPanel::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("modelpanel",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  param_1[0x67] = iVar2;
  return;
}



void __fastcall FUN_100bbc90(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = &local_8;
  puVar1 = &local_4;
  (**(code **)(*param_1 + 0x90))(puVar1,&local_8);
  FUN_102d0100(puVar1,puVar2);
  FUN_102d0130(0,0,local_4,local_8);
  if (param_1[0x67] != 0) {
    FUN_102d0130(0,0,local_4,local_8);
  }
  FUN_102e8230();
  return;
}



void __thiscall FUN_100bbd00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x19c) != 0) {
    FUN_101b2b10(param_2,param_3);
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x19c) + 0x11c);
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(iVar1 + 0x24);
    iVar1 = *(int *)(*(int *)(param_1 + 0x19c) + 0x11c);
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(iVar1 + 0x18);
  }
  return;
}



void __thiscall FUN_100bbd90(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = FUN_102d0270();
  cVar3 = (char)param_2;
  if (cVar2 != cVar3) {
    iVar1 = *(int *)(param_1 + -400);
    if (cVar3 == '\0') {
      (**(code **)(iVar1 + 0x7c))(0);
    }
    else {
      (**(code **)(iVar1 + 0x36c))();
    }
    (**(code **)(*(int *)(param_1 + -400) + 0x208))(cVar3 != '\0');
    (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2);
  }
  return;
}



void __thiscall FUN_100bbdf0(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"vguicancel");
  if (iVar1 != 0) {
    (**(code **)(*DAT_104f319c + 0x1c))(param_2);
  }
  (**(code **)(*param_1 + 0x374))();
  (**(code **)(*(int *)param_1[0x66] + 0x10))(0);
  FUN_102e90f0(param_2);
  return;
}



void __thiscall FUN_100bbe40(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x40) {
    (**(code **)(*param_1 + 0x374))();
                    // WARNING: Could not recover jumptable at 0x100bbe6a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[0x66] + 0x10))();
    return;
  }
  if (param_2 == 0x41) {
    *(bool *)(param_1 + 0x6e) = (char)param_1[0x6e] == '\0';
    return;
  }
  if (param_2 == 0x1c) {
    iVar1 = *(int *)(param_1[0x67] + 0x11c);
    *(int *)(iVar1 + 0x1c) = param_1[0x68];
    *(int *)(iVar1 + 0x20) = param_1[0x69];
    *(int *)(iVar1 + 0x24) = param_1[0x6a];
    iVar1 = *(int *)(param_1[0x67] + 0x11c);
    *(int *)(iVar1 + 0x10) = param_1[0x6b];
    *(int *)(iVar1 + 0x14) = param_1[0x6c];
    *(int *)(iVar1 + 0x18) = param_1[0x6d];
    param_1[0x6f] = 0;
    param_1[0x70] = 0;
    FUN_101b1910();
    return;
  }
  FUN_102d0a70(param_2);
  return;
}



undefined4 * __thiscall FUN_100bbf10(undefined4 *param_1,byte param_2)

{
  *param_1 = IViewPortPanel::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100bbf30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101b2420(param_2,param_3);
  *param_1 = CCommentaryModelPanel::vftable;
  param_1[0x3f] = CCommentaryModelPanel::vftable;
  if (DAT_1050d7a0 == '\0') {
    DAT_1050d7a0 = '\x01';
    iVar1 = FUN_102dc8c0("CCommentaryModelPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100bbc10;
    uVar2 = FUN_102dc8c0("CModelPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1050d7a1 == '\0') {
    DAT_1050d7a1 = '\x01';
    iVar1 = FUN_102e28e0("CCommentaryModelPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100bbc10;
    uVar2 = FUN_102e28e0("CModelPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1050d7a2 == '\0') {
    DAT_1050d7a2 = '\x01';
    iVar1 = FUN_102dc900("CCommentaryModelPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100bbc10;
    uVar2 = FUN_102dc900("CModelPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __thiscall FUN_100bc000(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x110) = param_2;
  return;
}



void __fastcall FUN_100bc010(int param_1)

{
  *(undefined1 *)(param_1 + 0x13c) = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100bc020(void)

{
  if ((_DAT_1050d7ac & 1) == 0) {
    _DAT_1050d7ac = _DAT_1050d7ac | 1;
    DAT_1050d7a8 = FUN_102dc8c0("CCommentaryModelPanel");
    return DAT_1050d7a8;
  }
  return DAT_1050d7a8;
}



void FUN_100bc050(void)

{
  FUN_102e28e0("CCommentaryModelPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100bc060(void)

{
  if ((_DAT_1050d7b4 & 1) == 0) {
    _DAT_1050d7b4 = _DAT_1050d7b4 | 1;
    DAT_1050d7b0 = FUN_102dc900("CCommentaryModelPanel");
    return DAT_1050d7b0;
  }
  return DAT_1050d7b0;
}



undefined4 * __thiscall FUN_100bc090(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ea5c0(0,"commentary_modelviewer",1);
  param_1[100] = IViewPortPanel::vftable;
  *param_1 = CCommentaryModelViewer::vftable;
  param_1[100] = CCommentaryModelViewer::vftable;
  if (DAT_1050d7a3 == '\0') {
    DAT_1050d7a3 = '\x01';
    iVar1 = FUN_102dc8c0("CCommentaryModelViewer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100bbc20;
    uVar2 = FUN_102dc8c0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1050d7a4 == '\0') {
    DAT_1050d7a4 = '\x01';
    iVar1 = FUN_102e28e0("CCommentaryModelViewer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100bbc20;
    uVar2 = FUN_102e28e0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1050d7a5 == '\0') {
    DAT_1050d7a5 = '\x01';
    iVar1 = FUN_102dc900("CCommentaryModelViewer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100bbc20;
    uVar2 = FUN_102dc900("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x66] = param_2;
  param_1[0x67] = 0;
  return param_1;
}



char * FUN_100bc170(void)

{
  return "commentary_modelviewer";
}



void __fastcall thunk_FUN_102d0270(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x3c))(uVar2);
  return;
}



void FUN_100bc190(void)

{
  FUN_101318c0();
  return;
}



void FUN_100bc1a0(void)

{
  FUN_100bc170();
  return;
}



void FUN_100bc1b0(void)

{
  FUN_100bc6a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100bc1c0(void)

{
  if ((_DAT_1050d7bc & 1) == 0) {
    _DAT_1050d7bc = _DAT_1050d7bc | 1;
    DAT_1050d7b8 = FUN_102dc8c0("CCommentaryModelViewer");
    return DAT_1050d7b8;
  }
  return DAT_1050d7b8;
}



void FUN_100bc1f0(void)

{
  FUN_102e28e0("CCommentaryModelViewer");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100bc200(void)

{
  if ((_DAT_1050d7c4 & 1) == 0) {
    _DAT_1050d7c4 = _DAT_1050d7c4 | 1;
    DAT_1050d7c0 = FUN_102dc900("CCommentaryModelViewer");
    return DAT_1050d7c0;
  }
  return DAT_1050d7c0;
}



// WARNING: Removing unreachable block (ram,0x100bc2d6)
// WARNING: Removing unreachable block (ram,0x100bc2eb)
// WARNING: Removing unreachable block (ram,0x100bc2e3)
// WARNING: Removing unreachable block (ram,0x100bc2ed)
// WARNING: Removing unreachable block (ram,0x100bc2fe)
// WARNING: Removing unreachable block (ram,0x100bc306)
// WARNING: Removing unreachable block (ram,0x100bc416)
// WARNING: Removing unreachable block (ram,0x100bc427)
// WARNING: Removing unreachable block (ram,0x100bc42d)
// WARNING: Removing unreachable block (ram,0x100bc440)
// WARNING: Removing unreachable block (ram,0x100bc44a)

void __fastcall FUN_100bc230(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  char cVar7;
  ushort uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  cVar6 = (**(code **)(*DAT_105831a4 + 0x3c))(0x59);
  (**(code **)(*DAT_105831a4 + 0x3c))();
  (**(code **)(*DAT_105831a4 + 0x3c))(0x58);
  cVar7 = (**(code **)(*DAT_105831a4 + 0x3c))(0x5a);
  fVar9 = (float10)0.05;
  fVar10 = (float10)-3.0;
  fVar11 = (float10)3.0;
  if (cVar6 != '\0') {
    if (0.0 < *(float *)(param_1 + 0x1bc)) {
      *(undefined4 *)(param_1 + 0x1bc) = 0;
    }
    fVar12 = (float10)*(float *)(param_1 + 0x1bc) - fVar9;
    if (fVar12 <= fVar10) {
      fVar12 = (float10)-3.0;
    }
    *(float *)(param_1 + 0x1bc) = (float)fVar12;
  }
  fVar13 = (float10)0.1;
  fVar12 = (float10)0;
  fVar14 = (float10)-100.0;
  fVar15 = fVar13;
  if (*(float *)(param_1 + 0x1bc) != 0.0) {
    if (*(char *)(param_1 + 0x1b8) == '\0') {
      iVar1 = *(int *)(*(int *)(param_1 + 0x19c) + 0x11c);
      fVar11 = fVar14;
      uVar8 = FUN_10323720();
      *(float *)(iVar1 + 0x14) = (float)uVar8 * 0.005493164;
      fVar15 = extraout_ST1;
      fVar12 = extraout_ST0;
      fVar14 = fVar13;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x19c) + 0x11c);
      fVar15 = (float10)*(float *)(param_1 + 0x1bc) + (float10)*(float *)(iVar1 + 0x20);
      fVar10 = fVar9;
      if (fVar15 <= (float10)100.0) {
        if (fVar15 < fVar14) {
          fVar15 = fVar14;
        }
        *(float *)(iVar1 + 0x20) = (float)fVar15;
        fVar15 = (float10)0.1;
      }
      else {
        *(float *)(iVar1 + 0x20) = (float)(float10)100.0;
        fVar15 = (float10)0.1;
      }
    }
    if (cVar6 == '\0') {
      if (*(float *)(param_1 + 0x1bc) <= 0.0) {
        fVar9 = (float10)*(float *)(param_1 + 0x1bc) + fVar15;
        if (fVar12 < fVar9) goto LAB_100bc3fa;
      }
      else {
        fVar9 = (float10)*(float *)(param_1 + 0x1bc) - fVar15;
        if (fVar9 < fVar12) {
LAB_100bc3fa:
          fVar9 = fVar12;
        }
      }
      *(float *)(param_1 + 0x1bc) = (float)fVar9;
    }
    fVar9 = fVar10;
  }
  if (cVar7 != '\0') {
    if (*(float *)(param_1 + 0x1c0) < 0.0) {
      *(undefined4 *)(param_1 + 0x1c0) = 0;
    }
    fVar9 = (float10)*(float *)(param_1 + 0x1c0) + fVar9;
    if (fVar11 <= fVar9) {
      fVar9 = (float10)3.0;
    }
    *(float *)(param_1 + 0x1c0) = (float)fVar9;
  }
  if (*(float *)(param_1 + 0x1c0) == 0.0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x19c);
  iVar2 = *(int *)(iVar1 + 0x11c);
  if (*(char *)(param_1 + 0x1b8) == '\0') {
    fVar3 = *(float *)(iVar1 + 0x114) * 0.75;
    fVar4 = *(float *)(iVar1 + 0x114) * 1.5;
    fVar5 = *(float *)(iVar2 + 0x1c) + *(float *)(param_1 + 0x1c0);
    if (fVar5 <= fVar4) {
      if (fVar3 <= fVar5) goto LAB_100bc52d;
    }
    else {
      fVar5 = fVar4;
LAB_100bc52d:
      fVar3 = fVar5;
    }
    *(float *)(iVar2 + 0x1c) = fVar3;
  }
  else {
    fVar11 = (float10)*(float *)(iVar2 + 0x24) + (float10)*(float *)(param_1 + 0x1c0);
    if (fVar11 <= (float10)300.0) {
      if (fVar11 < fVar14) {
        *(float *)(iVar2 + 0x24) = (float)fVar14;
        goto LAB_100bc532;
      }
    }
    else {
      fVar11 = (float10)300.0;
    }
    *(float *)(iVar2 + 0x24) = (float)fVar11;
  }
LAB_100bc532:
  if (cVar7 != '\0') {
    return;
  }
  if (*(float *)(param_1 + 0x1c0) <= 0.0) {
    fVar15 = (float10)*(float *)(param_1 + 0x1c0) + fVar15;
    if (fVar12 < fVar15) goto LAB_100bc582;
  }
  else {
    fVar15 = (float10)*(float *)(param_1 + 0x1c0) - fVar15;
    if (fVar15 < fVar12) {
LAB_100bc582:
      *(float *)(param_1 + 0x1c0) = (float)fVar12;
      return;
    }
  }
  *(float *)(param_1 + 0x1c0) = (float)fVar15;
  return;
}



void FUN_100bc5a0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (*param_1 < 2) {
                    // WARNING: Could not recover jumptable at 0x100bc5b4. Too many branches
                    // WARNING: Treating indirect jump as call
    ConMsg("Usage: commentary_showmodelviewer <model name> <optional attached model name>\n");
    return;
  }
  piVar1 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar1 + 0x20))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&CBaseViewport::RTTI_Type_Descriptor,0);
  piVar1 = (int *)___RTDynamicCast(uVar2);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(piVar1[0x3f] + 0x14))("commentary_modelviewer");
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x364))("commentary_modelviewer");
      (**(code **)(*piVar1 + 0x36c))(iVar3,"PANEL_COMMENTARY_MODELVIEWER");
      if (iVar3 == 0) {
        return;
      }
    }
    puVar5 = &DAT_10372001;
    if (2 < *param_1) {
      puVar5 = (undefined1 *)param_1[0x104];
    }
    puVar4 = &DAT_10372001;
    if (1 < *param_1) {
      puVar4 = (undefined1 *)param_1[0x103];
    }
    FUN_100bbd00(puVar4,puVar5);
    (**(code **)(piVar1[0x3f] + 4))(iVar3,1);
  }
  return;
}



undefined4 * __thiscall FUN_100bc6a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCommentaryModelViewer::vftable;
  param_1[100] = CCommentaryModelViewer::vftable;
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_100bc6e0(void)

{
  FUN_100bc230();
  FUN_102e9c70();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100bc6f0(void)

{
  char *pcVar1;
  
  if ((_DAT_1050d7e4 & 1) == 0) {
    _DAT_1050d7e4 = _DAT_1050d7e4 | 1;
    _DAT_1050d7c8 = "CompiledCaptionHeader_t";
    _DAT_1050d7d0 = 0;
    _DAT_1050d7d4 = 0;
    _DAT_1050d7d8 = 0;
    _DAT_1050d7dc = 0;
    _DAT_1050d7e0 = 0;
    pcVar1 = "CompiledCaptionHeader_t";
    do {
      _DAT_1050d7cc = pcVar1;
      pcVar1 = _DAT_1050d7cc + 1;
    } while (*_DAT_1050d7cc != '\0');
    _DAT_1050d7cc = _DAT_1050d7cc + -0x103a6a7c;
    _atexit((_func_4879 *)&LAB_103651f0);
  }
  _DAT_104ab910 = 0;
  _DAT_104ab908 = 6;
  _DAT_104ab904 = &DAT_104ab974;
  return &DAT_104ab904;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100bc770(void)

{
  char *pcVar1;
  
  if ((_DAT_1050d804 & 1) == 0) {
    _DAT_1050d804 = _DAT_1050d804 | 1;
    _DAT_1050d7e8 = "CaptionLookup_t";
    _DAT_1050d7f0 = 0;
    _DAT_1050d7f4 = 0;
    _DAT_1050d7f8 = 0;
    _DAT_1050d7fc = 0;
    _DAT_1050d800 = 0;
    pcVar1 = "CaptionLookup_t";
    do {
      _DAT_1050d7ec = pcVar1;
      pcVar1 = _DAT_1050d7ec + 1;
    } while (*_DAT_1050d7ec != '\0');
    _DAT_1050d7ec = _DAT_1050d7ec + -0x103a6a6c;
    _atexit((_func_4879 *)&LAB_10365200);
  }
  _DAT_104ab928 = 0;
  _DAT_104ab920 = 4;
  _DAT_104ab91c = &DAT_104abae4;
  return &DAT_104ab91c;
}



bool __thiscall FUN_100bc7f0(int param_1,int *param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char unaff_SI;
  
  iVar2 = FUN_102c87e0("resultVar",&DAT_10372001);
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,&param_3,1);
    *(undefined4 *)(param_1 + 4) = uVar3;
    if (unaff_SI == '\0') {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      iVar2 = FUN_102c87e0("convar",&DAT_10372001);
      if (iVar2 != 0) {
        FUN_102c69f0(iVar2,0);
        cVar1 = FUN_102c6740();
        return cVar1 != '\0';
      }
    }
  }
  return false;
}



void __fastcall FUN_100bc870(int param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_e [14];
  
  piVar1 = *(int **)(param_1 + 0xc);
  bVar2 = *(byte *)(*(int *)(param_1 + 4) + 0x1c) & 0xf;
  iVar5 = 0;
  if (bVar2 == 2) {
    cVar3 = (**(code **)(*piVar1 + 8))(0x200);
    if (cVar3 != '\0') {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x78))();
    (**(code **)(**(int **)(param_1 + 4) + 0x30))(auStack_e + -6,uVar4);
    return;
  }
  if (bVar2 == 4) {
    cVar3 = (**(code **)(*piVar1 + 8))();
    if (cVar3 != '\0') {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
                    // WARNING: Could not recover jumptable at 0x100bc906. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 0x10))();
    return;
  }
  cVar3 = (**(code **)(*piVar1 + 8))();
  if (cVar3 != '\0') {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc))
            (*(undefined4 *)(iVar5 * 0x10 + 0x2c + *(int *)(param_1 + 0xc)));
  return;
}



undefined4 __thiscall FUN_100bc990(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_DI;
  float10 fVar3;
  float10 extraout_ST0;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = FUN_102c87e0("resultVar",0);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))(iVar1,&param_2,1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    if (unaff_DI != '\0') {
      iVar1 = FUN_102c87e0("easein",0);
      if (iVar1 != 0) {
        iVar1 = FUN_102c4c50(iVar1);
        if (iVar1 != 0) {
          *(undefined1 *)(param_1 + 0xc) = 1;
        }
      }
      iVar1 = FUN_102c87e0("easeout",0);
      if (iVar1 != 0) {
        iVar1 = FUN_102c4c50(iVar1);
        if (iVar1 != 0) {
          *(undefined1 *)(param_1 + 0xd) = 1;
        }
      }
      iVar1 = FUN_102c87e0("start",0);
      if (iVar1 != 0) {
        fVar3 = (float10)FUN_102c4d10(iVar1);
        *(float *)(param_1 + 0x10) = (float)fVar3;
      }
      iVar1 = FUN_102c87e0(&DAT_103a6b50,0);
      if (iVar1 != 0) {
        FUN_102c4d10(iVar1);
        *(float *)(param_1 + 0x14) = (float)extraout_ST0;
      }
      return 1;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}



void __thiscall FUN_100bca70(int param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  float10 fVar4;
  float10 fVar5;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = ___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                           &C_BaseAnimating::RTTI_Type_Descriptor,0);
  if (iVar1 == 0) {
    return;
  }
  fVar4 = (float10)FUN_10030af0(*(undefined4 *)(iVar1 + 0x740),*(undefined4 *)(param_1 + 0x10),
                                *(undefined4 *)(param_1 + 0x14),0,0x3f800000);
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (*(char *)(param_1 + 0xd) != '\0') {
      fVar5 = fVar4 * fVar4 * fVar4;
      fVar4 = (float10)3.0 * fVar4 * fVar4 - (fVar5 + fVar5);
      goto LAB_100bcb1a;
    }
    if (*(char *)(param_1 + 0xc) != '\0') {
      fVar4 = (float10)fsin(fVar4 * (float10)1.5707963267948966);
      goto LAB_100bcb1a;
    }
  }
  if (*(char *)(param_1 + 0xd) != '\0') {
    fVar4 = (float10)fsin((fVar4 + (float10)1.0) * (float10)1.5707963267948966);
    fVar4 = (float10)1 - fVar4;
  }
LAB_100bcb1a:
  param_2 = (float)fVar4;
  bVar3 = *(byte *)(*(int **)(param_1 + 8) + 7) & 0xf;
  uVar2 = 1;
  if (bVar3 == 2) {
    uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x78))();
    fVar4 = (float10)param_2;
  }
  if (bVar3 == 2) {
    fStack_10 = (float)fVar4;
    fStack_c = (float)fVar4;
    fStack_8 = (float)fVar4;
    fStack_4 = (float)fVar4;
    (**(code **)(**(int **)(param_1 + 8) + 0x30))(&fStack_10,uVar2);
    return;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0xc))((float)fVar4);
  return;
}



void FUN_100bcbb0(int *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float *pfStack_44;
  float fStack_1c;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_1002fce0();
  pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fStack_10 = pfVar7[2];
  (**(code **)(*param_1 + 400))();
  if (param_3 == (float *)0xffffffff) {
    pfStack_44 = (float *)0x7ff00;
    (**(code **)(param_1[1] + 0x44))(param_1,0x80);
    FUN_1002fce0();
    (**(code **)(param_1[1] + 0x44))(0,0xffffffff,0x7ff00,fStack_8);
    return;
  }
  pfStack_44 = (float *)0x100bcc08;
  pfVar7 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar3 = *pfVar7;
  fVar4 = pfVar7[1];
  fVar5 = pfVar7[2];
  pfStack_44 = (float *)0x100bcc4a;
  fVar8 = (float10)(*(code *)PTR_FUN_104d4da8)();
  iVar6 = param_1[0x1ce];
  pfStack_44 = (float *)0x8;
  fVar8 = fVar8 * fVar8 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10);
  fStack_10 = (float)((float10)(fVar3 - fStack_1c) * fVar8 + (float10)fVar3);
  fStack_c = (float)(fVar8 * (float10)(fVar4 - fVar1) + (float10)fVar4);
  fStack_8 = (float)((float10)(fVar5 - fVar2) * fVar8 + (float10)fVar5);
  FUN_10015060();
  pfStack_44 = param_3;
  FUN_10034430();
  pfStack_44 = (float *)((float)param_4 * 0.16666667);
  FUN_1002fed0();
  pfStack_44 = &fStack_10;
  FUN_100440f0();
  pfStack_44 = param_2;
  (**(code **)(param_1[1] + 0x44))(param_1,0x80,0x7ff00);
  FUN_100440f0(&pfStack_44);
  FUN_1002fce0();
  FUN_10034430(iVar6);
  FUN_1002fed0(fStack_10);
  (**(code **)(*param_1 + 400))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  (**(code **)(param_1[1] + 0x44))(0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  param_1[0x1c] = param_1[0x1c] & 0xfffffff7;
  return;
}



void FUN_100bcda0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  if (DAT_104f31ac != (int *)0x0) {
    (**(code **)(*DAT_104f31ac + 0x1c))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  return;
}



void FUN_100bcdf0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  float unaff_EDI;
  float *unaff_retaddr;
  float local_24;
  float fStack_20;
  float afStack_1c [2];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  piVar5 = (int *)FUN_100579a0();
  if ((piVar5 != (int *)0x0) &&
     ((pfVar6 = (float *)(**(code **)(*piVar5 + 0x230))(&local_24),
      (pfVar6[2] - unaff_retaddr[2]) * (pfVar6[2] - unaff_retaddr[2]) +
      (pfVar6[1] - unaff_retaddr[1]) * (pfVar6[1] - unaff_retaddr[1]) +
      (*pfVar6 - *unaff_retaddr) * (*pfVar6 - *unaff_retaddr) <= 9e+07 ||
      (pfVar6 = (float *)(**(code **)(*piVar5 + 0x230))(afStack_1c + -3),
      (pfVar6[2] - param_1[2]) * (pfVar6[2] - param_1[2]) +
      (pfVar6[1] - param_1[1]) * (pfVar6[1] - param_1[1]) +
      (*pfVar6 - *param_1) * (*pfVar6 - *param_1) <= 9e+07)))) {
    FUN_1001a030(afStack_1c,0,0);
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x230))(auStack_10);
    fVar1 = *unaff_retaddr;
    fVar2 = *pfVar6;
    fVar3 = unaff_retaddr[1];
    fVar4 = pfVar6[1];
    local_24 = unaff_retaddr[2] - pfVar6[2];
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x230))(auStack_14);
    if (((0.0 <= (fVar1 - fVar2) * fStack_20 + (fVar3 - fVar4) * afStack_1c[0] +
                 unaff_EDI * local_24) ||
        (0.0 <= (*param_1 - *pfVar6) * local_24 +
                afStack_1c[0] * (param_1[2] - pfVar6[2]) + fStack_20 * (param_1[1] - pfVar6[1]))) &&
       (DAT_104f31ac != (int *)0x0)) {
      (**(code **)(*DAT_104f31ac + 0xc))
                (unaff_retaddr,param_1,unaff_retaddr,param_1,param_2,param_3,param_4);
    }
  }
  return;
}



void FUN_100bcf80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float *pfVar8;
  float unaff_EBX;
  float unaff_EBP;
  float *unaff_retaddr;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_14 [20];
  
  piVar7 = (int *)FUN_100579a0();
  if (piVar7 != (int *)0x0) {
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x230))(&local_24);
    fVar1 = *unaff_retaddr - *pfVar8;
    fVar2 = unaff_retaddr[1] - pfVar8[1];
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x230))(&fStack_28);
    fVar3 = *unaff_retaddr - *pfVar8;
    fVar4 = unaff_retaddr[1] - pfVar8[1];
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x230))(auStack_14);
    fVar5 = *unaff_retaddr - *pfVar8;
    fVar6 = unaff_retaddr[1] - pfVar8[1];
    fStack_28 = unaff_retaddr[2] - pfVar8[2];
    if (((((fVar1 * fVar1 + unaff_EBX * unaff_EBX + unaff_EBP * unaff_EBP <= 9e+07) ||
          (fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 <= 9e+07)) ||
         (fStack_28 * fStack_28 + fVar6 * fVar6 + fVar5 * fVar5 <= 9e+07)) &&
        (((FUN_1001a030(&local_24,0,0),
          0.0 <= unaff_EBP * local_24 + fVar1 * fStack_1c + unaff_EBX * fStack_20 ||
          (0.0 <= fVar2 * local_24 + fStack_20 * fVar3 + fStack_1c * fVar4)) ||
         (0.0 <= local_24 * fVar5 + fStack_20 * fVar6 + fStack_1c * fStack_28)))) &&
       (DAT_104f31ac != (int *)0x0)) {
      (**(code **)(*DAT_104f31ac + 8))
                (unaff_retaddr,unaff_retaddr,unaff_retaddr,param_1,param_2,param_3,param_4,param_5,
                 param_6);
    }
  }
  return;
}



void FUN_100bd160(float *param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_1 - param_2;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_c = param_2 + *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_100bcdf0(&local_c,&local_18,param_3,param_4,param_5,param_6,param_7);
  local_c = *param_1;
  local_8 = param_1[1] - param_2;
  local_4 = param_1[2];
  local_18 = *param_1;
  local_14 = param_2 + param_1[1];
  local_10 = param_1[2];
  FUN_100bcdf0(&local_18,&local_c,param_3,param_4,param_5,param_6,param_7);
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2] - param_2;
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_2 + param_1[2];
  FUN_100bcdf0(&local_18,&local_c,param_3,param_4,param_5,param_6,param_7);
  return;
}



void FUN_100bd280(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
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
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  local_70 = *param_2 - *param_1;
  local_6c = param_2[1] - param_1[1];
  local_68 = param_2[2] - param_1[2];
  (*(code *)PTR_FUN_104d4da8)();
  fStack_c = param_3 * 0.5;
  fStack_58 = local_6c - local_68 * 0.0;
  fStack_54 = local_68 * 0.0 - local_70;
  fStack_50 = local_70 * 0.0 - local_6c * 0.0;
  fStack_14 = fStack_58 * fStack_c;
  fStack_10 = fStack_54 * fStack_c;
  fStack_c = fStack_50 * fStack_c;
  fStack_64 = *param_1 - fStack_14;
  fStack_60 = param_1[1] - fStack_10;
  fStack_5c = param_1[2] - fStack_c;
  fVar1 = local_70 * param_3;
  fVar2 = local_6c * param_3;
  fStack_1c = local_68 * param_3;
  fStack_40 = *param_2;
  fStack_3c = param_2[1];
  fStack_38 = param_2[2];
  fStack_4c = (*param_2 - fVar1) - fStack_14;
  fStack_48 = (param_2[1] - fVar2) - fStack_10;
  fStack_44 = (param_2[2] - fStack_1c) - fStack_c;
  fStack_8 = fStack_58 * param_3;
  fStack_18 = fStack_54 * param_3;
  fStack_4 = fStack_50 * param_3;
  fStack_28 = (*param_2 - fVar1) - fStack_8;
  fStack_24 = (param_2[1] - fVar2) - fStack_18;
  fStack_20 = (param_2[2] - fStack_1c) - fStack_4;
  fStack_34 = (*param_2 - fVar1) + fStack_8;
  fStack_30 = (param_2[1] - fVar2) + fStack_18;
  fStack_2c = (param_2[2] - fStack_1c) + fStack_4;
  fStack_7c = (*param_2 - fVar1) + fStack_14;
  fStack_78 = (param_2[1] - fVar2) + fStack_10;
  fStack_74 = fStack_c + (param_2[2] - fStack_1c);
  fStack_14 = fStack_14 + *param_1;
  fStack_10 = fStack_10 + param_1[1];
  fStack_c = fStack_c + param_1[2];
  FUN_100bcdf0(&fStack_64,&fStack_4c,param_4,param_5,param_6,param_8,param_9);
  FUN_100bcdf0(&fStack_4c,&fStack_28,param_4,param_5,param_6,param_8,param_9);
  FUN_100bcdf0(&fStack_28,&fStack_40,param_4,param_5,param_6,param_8,param_9);
  FUN_100bcdf0(&fStack_40,&fStack_34,param_4,param_5,param_6,param_8,param_9);
  FUN_100bcdf0(&fStack_34,&fStack_7c,param_4,param_5,param_6,param_8,param_9);
  FUN_100bcdf0(&fStack_7c,&fStack_14,param_4,param_5,param_6,param_8,param_9);
  if (0 < param_7) {
    FUN_100bcf80(&fStack_34,&fStack_40,&fStack_28,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100bcf80(&fStack_64,&fStack_14,&fStack_7c,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100bcf80(&fStack_7c,&fStack_4c,&fStack_64,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100bcf80(&fStack_28,&fStack_40,&fStack_34,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100bcf80(&fStack_7c,&fStack_14,&fStack_64,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100bcf80(&fStack_64,&fStack_4c,&fStack_7c,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



void FUN_100bd770(float *param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_102bbd80(param_2,&local_24,&local_18,&local_c);
  local_24 = *param_1 + local_24 * param_3;
  local_20 = param_1[1] + local_20 * param_3;
  local_1c = local_1c * param_3 + param_1[2];
  local_18 = *param_1 - local_18 * param_3;
  local_14 = param_1[1] - local_14 * param_3;
  local_10 = param_1[2] - local_10 * param_3;
  local_c = *param_1 + local_c * param_3;
  local_8 = local_8 * param_3 + param_1[1];
  local_4 = param_1[2] + local_4 * param_3;
  FUN_100bcdf0(param_1,&local_24,0xff,0,0,param_4,param_5);
  FUN_100bcdf0(param_1,&local_18,0,0xff,0,param_4,param_5);
  FUN_100bcdf0(param_1,&local_c,0,0,0xff,param_4,param_5);
  return;
}



void FUN_100bd890(float *param_1,float *param_2,float *param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10)

{
  float *pfVar1;
  float fVar2;
  float10 fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float local_34;
  float *local_30;
  float *local_2c;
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
  
  iVar7 = param_8;
  pfVar6 = param_3;
  pfVar5 = param_2;
  pfVar4 = param_1;
  fVar2 = *param_2;
  pfVar1 = param_2 + 1;
  param_2 = (float *)0x1;
  local_24 = *param_1 + fVar2 * param_4;
  local_20 = param_1[1] + *pfVar1 * param_4;
  local_2c = &local_34;
  local_1c = pfVar5[2] * param_4 + param_1[2];
  local_30 = (float *)&param_1;
  local_18 = local_24;
  local_14 = local_20;
  local_10 = local_1c;
  do {
    pfVar1 = local_30;
    local_c = local_24;
    local_8 = local_20;
    local_4 = local_1c;
    local_28 = (float)(int)param_2 * 0.3926991;
    fVar3 = (float10)fcos((float10)local_28);
    fVar8 = (float10)fsin((float10)local_28);
    *local_2c = (float)fVar3;
    *pfVar1 = (float)fVar8;
    local_24 = *pfVar4 + *pfVar5 * local_34 * param_4 + (float)param_1 * *pfVar6 * param_4;
    local_20 = pfVar5[1] * local_34 * param_4 + pfVar4[1] + (float)param_1 * pfVar6[1] * param_4;
    local_1c = pfVar4[2] + pfVar5[2] * local_34 * param_4 + (float)param_1 * pfVar6[2] * param_4;
    FUN_100bcdf0(&local_c,&local_24,param_5,param_6,param_7,param_9,param_10);
    if ((iVar7 != 0) && (1 < (int)param_2)) {
      (**(code **)(*DAT_104f31ac + 8))
                (&local_18,&local_c,&local_24,param_5,param_6,param_7,iVar7,param_9,param_10);
    }
    param_2 = (float *)((int)param_2 + 1);
  } while (param_2 < 0x11);
  return;
}



void FUN_100bda40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [48];
  
  FUN_102be860(param_2,param_1,local_30);
  FUN_102bb740(local_30,0,local_3c);
  FUN_102bb740(local_30,1,local_54);
  FUN_102bb740(local_30,2,local_48);
  FUN_100bd890(param_1,local_3c,local_54,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_100bd890(param_1,local_54,local_48,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_100bd890(param_1,local_3c,local_48,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



void FUN_100bdb70(char param_1,undefined4 param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar4;
  float *unaff_retaddr;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  undefined1 auStack_5c [12];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  
  piVar1 = (int *)FUN_100579a0();
  if ((piVar1 != (int *)0x0) &&
     (pfVar2 = (float *)(**(code **)(*piVar1 + 0x230))(&local_60),
     (pfVar2[1] - unaff_retaddr[1]) * (pfVar2[1] - unaff_retaddr[1]) +
     (pfVar2[2] - unaff_retaddr[2]) * (pfVar2[2] - unaff_retaddr[2]) +
     (*pfVar2 - *unaff_retaddr) * (*pfVar2 - *unaff_retaddr) <= 9e+07)) {
    FUN_1001a030(auStack_5c + -0x14,0,0);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x230))(&fStack_64);
    if (0.0 <= (unaff_retaddr[1] - pfVar2[1]) * unaff_EDI +
               (*unaff_retaddr - *pfVar2) * unaff_ESI + (unaff_retaddr[2] - pfVar2[2]) * uStack_6c)
    {
      if (param_1 != '\0') {
        uVar3 = (**(code **)(*piVar1 + 0x230))(&fStack_68,unaff_retaddr,0x4081,0,0,auStack_5c);
        FUN_100114f0(uVar3);
        fStack_68 = fStack_50 - *unaff_retaddr;
        fStack_64 = fStack_4c - unaff_retaddr[1];
        local_60 = fStack_48 - unaff_retaddr[2];
        fVar4 = (float10)FUN_10018210();
        if ((float10)10.0 < fVar4) {
          return;
        }
      }
      if (DAT_104f31ac != (int *)0x0) {
        (**(code **)(*DAT_104f31ac + 0x14))(DAT_104f31ac,unaff_retaddr,param_2,unaff_retaddr);
      }
    }
  }
  return;
}



void __fastcall FUN_100bdcb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0xc) + iVar4;
      uVar1 = FUN_102caa20(*(undefined2 *)(*(int *)(param_1 + 0xc) + iVar4));
      uVar1 = (**(code **)*DAT_104f31a4)(uVar1);
      iVar4 = iVar4 + 0xc;
      iVar2 = iVar2 + -1;
      *(undefined4 *)(iVar3 + 4) = uVar1;
    } while (iVar2 != 0);
  }
  return;
}



undefined4 __thiscall FUN_100bdd00(int param_1,int param_2)

{
  if ((DAT_1050d840 & 1) == 0) {
    DAT_1050d840 = DAT_1050d840 | 1;
    DAT_1050d830 = 0xffffffff;
    DAT_1050d834 = 0xffffffff;
    DAT_1050d838 = 0xffffffff;
    DAT_1050d83c = 1;
  }
  if (param_2 == -1) {
    return DAT_1050d830;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
}



undefined4 __thiscall FUN_100bdd50(int param_1,int param_2)

{
  if ((DAT_1050d840 & 1) == 0) {
    DAT_1050d840 = DAT_1050d840 | 1;
    DAT_1050d830 = 0xffffffff;
    DAT_1050d834 = 0xffffffff;
    DAT_1050d838 = 0xffffffff;
    DAT_1050d83c = 1;
  }
  if (param_2 == -1) {
    return DAT_1050d834;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28 + 4);
}



void __fastcall FUN_100bdda0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1050d840;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1050d830 = -1;
      DAT_1050d834 = 0xffffffff;
      DAT_1050d838 = 0xffffffff;
      DAT_1050d83c = 1;
      DAT_1050d840 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1050d830;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1050d830 = -1;
      DAT_1050d834 = 0xffffffff;
      DAT_1050d838 = 0xffffffff;
      DAT_1050d83c = 1;
      DAT_1050d840 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1050d830;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
    }
  }
  return;
}



int * __thiscall
FUN_100bde40(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  iVar1 = param_1[4];
  *param_3 = -1;
  *param_4 = 0;
  piVar4 = param_3;
  while (iVar1 != -1) {
    *param_3 = iVar1;
    iVar2 = iVar1 * 0x28;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1050d830;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1050d830;
        iVar1 = DAT_1050d830;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_100bdf30(int param_1,int param_2)

{
  if ((DAT_1050d840 & 1) == 0) {
    DAT_1050d840 = DAT_1050d840 | 1;
    DAT_1050d830 = 0xffffffff;
    DAT_1050d834 = 0xffffffff;
    DAT_1050d838 = 0xffffffff;
    DAT_1050d83c = 1;
  }
  if (param_2 == -1) {
    return DAT_1050d838;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28 + 8);
}



undefined4 __thiscall FUN_100bdf80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100bdf30(param_2);
  if ((DAT_1050d840 & 1) == 0) {
    DAT_1050d840 = DAT_1050d840 | 1;
    DAT_1050d830 = -1;
    DAT_1050d834 = 0xffffffff;
    DAT_1050d838 = 0xffffffff;
    DAT_1050d83c = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1050d8,DAT_1050d830 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100bdff0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100bdd50(param_2);
  if ((DAT_1050d840 & 1) == 0) {
    DAT_1050d840 = DAT_1050d840 | 1;
    DAT_1050d830 = 0xffffffff;
    DAT_1050d834 = 0xffffffff;
    DAT_1050d838 = 0xffffffff;
    DAT_1050d83c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1050d830;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x28) = *puVar3;
  if ((DAT_1050d840 & 1) == 0) {
    DAT_1050d840 = DAT_1050d840 | 1;
    DAT_1050d830 = 0xffffffff;
    DAT_1050d834 = 0xffffffff;
    DAT_1050d838 = 0xffffffff;
    DAT_1050d83c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1050d830;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100bdd00(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x28) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100bdf30(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x28) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100bdf80(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100bdf30(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x28) = iVar2;
    }
    else {
      iVar5 = FUN_100bdf30(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x28) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x28) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x28) = iVar2;
  }
  return;
}



void __thiscall FUN_100be120(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1050d840 & 1) == 0) {
    DAT_1050d840 = DAT_1050d840 | 1;
    DAT_1050d830 = 0xffffffff;
    DAT_1050d834 = 0xffffffff;
    DAT_1050d838 = 0xffffffff;
    DAT_1050d83c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1050d830;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x28);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100bdd50(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28) = uVar3;
  iVar4 = FUN_100bdd50(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100bdd50(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x28) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100bdf30(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x28) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100bdf30(param_2);
    iVar4 = FUN_100bdd50(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100bdf30(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x28) = iVar1;
    }
    else {
      iVar4 = FUN_100bdf30(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x28) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x28) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x28) = iVar1;
  }
  return;
}



int __thiscall FUN_100be220(int *param_1,int param_2,undefined2 *param_3)

{
  void *_Src;
  undefined2 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102fe810((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0xc);
    _memmove((void *)((int)_Src + 0xc),_Src,iVar2 * 0xc);
  }
  puVar1 = (undefined2 *)(*param_1 + param_2 * 0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_3;
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_3 + 4);
  }
  return param_2;
}



int __thiscall FUN_100be2a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x28;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1050d830;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1050d830;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __thiscall FUN_100be390(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100bdd50(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100bdf30(param_2);
    uVar5 = DAT_1050d840;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
        DAT_1050d840 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1050d830;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
        DAT_1050d840 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1050d830;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x28);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
        DAT_1050d840 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x28 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100bdd50(param_2);
    uVar5 = DAT_1050d840;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
        DAT_1050d840 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1050d830;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050d830 = -1;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
        DAT_1050d840 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1050d830;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
    }
  }
  return;
}



void __thiscall FUN_100be520(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = 0xffffffff;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1050d830;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = 0xffffffff;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1050d830;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = 0xffffffff;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1050d830;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      iVar1 = puVar3[2];
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = 0xffffffff;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1050d830;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      iVar5 = puVar3[2];
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = 0xffffffff;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1050d830;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      if ((DAT_1050d840 & 1) == 0) {
        DAT_1050d840 = DAT_1050d840 | 1;
        DAT_1050d830 = 0xffffffff;
        DAT_1050d834 = 0xffffffff;
        DAT_1050d838 = 0xffffffff;
        DAT_1050d83c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1050d830;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1050d840 & 1) == 0) {
          DAT_1050d840 = DAT_1050d840 | 1;
          DAT_1050d830 = 0xffffffff;
          DAT_1050d834 = 0xffffffff;
          DAT_1050d838 = 0xffffffff;
          DAT_1050d83c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1050d830;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x28);
        }
        iVar6 = puVar3[1];
        if ((DAT_1050d840 & 1) == 0) {
          DAT_1050d840 = DAT_1050d840 | 1;
          DAT_1050d830 = 0xffffffff;
          DAT_1050d834 = 0xffffffff;
          DAT_1050d838 = 0xffffffff;
          DAT_1050d83c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1050d830;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_1050d840 & 1) == 0) {
            DAT_1050d840 = DAT_1050d840 | 1;
            DAT_1050d830 = 0xffffffff;
            DAT_1050d834 = 0xffffffff;
            DAT_1050d838 = 0xffffffff;
            DAT_1050d83c = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1050d830;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
          }
          if ((DAT_1050d840 & 1) == 0) {
            DAT_1050d840 = DAT_1050d840 | 1;
            DAT_1050d830 = 0xffffffff;
            DAT_1050d834 = 0xffffffff;
            DAT_1050d838 = 0xffffffff;
            DAT_1050d83c = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1050d830;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100bdff0(iVar1);
            if ((DAT_1050d840 & 1) == 0) {
              DAT_1050d840 = DAT_1050d840 | 1;
              DAT_1050d830 = 0xffffffff;
              DAT_1050d834 = 0xffffffff;
              DAT_1050d838 = 0xffffffff;
              DAT_1050d83c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1050d830;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
            }
            iVar6 = puVar3[2];
            if ((DAT_1050d840 & 1) == 0) {
              DAT_1050d840 = DAT_1050d840 | 1;
              DAT_1050d830 = 0xffffffff;
              DAT_1050d834 = 0xffffffff;
              DAT_1050d838 = 0xffffffff;
              DAT_1050d83c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1050d830;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          FUN_100be120(iVar5);
        }
      }
      else {
        if ((DAT_1050d840 & 1) == 0) {
          DAT_1050d840 = DAT_1050d840 | 1;
          DAT_1050d830 = 0xffffffff;
          DAT_1050d834 = 0xffffffff;
          DAT_1050d838 = 0xffffffff;
          DAT_1050d83c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1050d830;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x28);
        }
        iVar6 = *piVar4;
        if ((DAT_1050d840 & 1) == 0) {
          DAT_1050d840 = DAT_1050d840 | 1;
          DAT_1050d830 = 0xffffffff;
          DAT_1050d834 = 0xffffffff;
          DAT_1050d838 = 0xffffffff;
          DAT_1050d83c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1050d830;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_100bdf80(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100be120(iVar1);
            if ((DAT_1050d840 & 1) == 0) {
              DAT_1050d840 = DAT_1050d840 | 1;
              DAT_1050d830 = 0xffffffff;
              DAT_1050d834 = 0xffffffff;
              DAT_1050d838 = 0xffffffff;
              DAT_1050d83c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1050d830;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
            }
            iVar6 = puVar3[2];
            if ((DAT_1050d840 & 1) == 0) {
              DAT_1050d840 = DAT_1050d840 | 1;
              DAT_1050d830 = 0xffffffff;
              DAT_1050d834 = 0xffffffff;
              DAT_1050d838 = 0xffffffff;
              DAT_1050d83c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1050d830;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          FUN_100bdff0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x28) = 1;
  return;
}



void __fastcall FUN_100bea60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 < 0) || (iVar1 = *(int *)(param_1 + 8), iVar1 <= iVar2)) {
      iVar1 = *(int *)(param_1 + 8);
      iVar2 = (0 < iVar1) - 1;
    }
    else {
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        iVar2 = -1;
      }
    }
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_1024b950(1);
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 < 0) || (iVar1 = *(int *)(param_1 + 8), iVar1 <= iVar2)) {
        iVar1 = *(int *)(param_1 + 8);
        iVar2 = (0 < iVar1) - 1;
      }
      else {
        iVar2 = iVar2 + 1;
        if ((iVar2 < 0) || (iVar1 <= iVar2)) {
          iVar2 = -1;
        }
      }
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x28);
  }
  iVar2 = *(int *)(param_1 + 4) + 0x10 + iVar2 * 0x28;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_100beb50(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100be520(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x28) = param_2;
    FUN_100be520(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x28) = param_2;
  FUN_100be520(param_2);
  return;
}



int * __thiscall FUN_100bebc0(int *param_1,int *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar2 = param_2[3];
  if (0 < iVar2) {
    do {
      iVar3 = *param_2;
      iVar4 = param_1[3];
      if (param_1[1] < iVar4 + 1) {
        FUN_10227a50((iVar4 - param_1[1]) + 1);
      }
      param_1[3] = param_1[3] + 1;
      iVar5 = (param_1[3] - iVar4) + -1;
      param_1[4] = *param_1;
      if (0 < iVar5) {
        _Src = (void *)(*param_1 + iVar4 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      puVar1 = (undefined4 *)(*param_1 + iVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar3 + iVar6 * 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  return param_1;
}



undefined4 FUN_100bec60(int param_1)

{
  undefined4 uVar1;
  int local_18 [6];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_18[0] = param_1;
  uVar1 = FUN_100be2a0(local_18);
  FUN_101499e0();
  return uVar1;
}



void __fastcall FUN_100becb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_100bdd00(iVar2), iVar1 != iVar2)) {
        FUN_101499e0();
        *(undefined4 *)(iVar2 * 0x28 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x28 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



undefined4 __thiscall FUN_100bed50(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  
  if (((param_2 != (char *)0x0) && (*param_2 != '\0')) &&
     (iVar5 = FUN_100bec60(param_2), iVar5 != -1)) {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(iVar1 + 0x20 + iVar5 * 0x28);
    if (0 < iVar2) {
      fVar4 = 0.0;
      iVar7 = 0;
      param_2 = (char *)0x0;
      iVar6 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = *(int *)(*(int *)(iVar1 + 0x14 + iVar5 * 0x28) + iVar7 * 4);
          iVar6 = *(int *)(param_1 + 0x10) + iVar3 * 0xc;
          if (fVar4 == 0.0) {
            param_2 = (char *)iVar3;
          }
          fVar4 = fVar4 + *(float *)(iVar6 + 8);
          if ((fVar4 == 0.0) ||
             (fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,fVar4),
             fVar8 < (float10)*(float *)(iVar6 + 8))) {
            param_2 = (char *)iVar3;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
        iVar6 = (int)param_2;
      }
      return *(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + iVar6 * 0xc);
    }
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_100bee40(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uStack00000005;
  undefined1 *local_8 [2];
  
  local_8[0] = &param_2;
  uStack00000005 = 0;
  iVar1 = FUN_1000f2e0(local_8);
  if (iVar1 == -1) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(param_1 + 0x28) + 0x10 +
          *(int *)(*(int *)(param_1 + 0x84) + 0x14 + iVar1 * 0x18) * 0x28);
}



char * FUN_100beea0(char *param_1,char param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 == 'C') {
    return param_1;
  }
  iVar1 = __stricmp(param_1,"Impact.Concrete");
  if (iVar1 == 0) {
    if (param_2 == '-') {
      return "";
    }
    pcVar2 = (char *)FUN_100bee40(param_2);
    if (pcVar2 != (char *)0x0) {
      return pcVar2;
    }
  }
  return param_1;
}



void __fastcall FUN_100bef00(int param_1)

{
  FUN_100becb0();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_100bef60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100bdda0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x28));
      iVar1 = FUN_100be390(iVar1);
    } while (iVar1 != -1);
  }
  FUN_100becb0();
  return;
}



int __thiscall FUN_100befb0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100bde40(param_2,&local_4,&param_2);
  iVar3 = FUN_100bea60();
  FUN_100beb50(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    FUN_100bebc0(puVar2 + 1);
  }
  return iVar3;
}



void __fastcall FUN_100bf020(int param_1)

{
  FUN_102cb2b0();
  FUN_100bef60();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (-1 < *(int *)(param_1 + 0x18)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  FUN_10010160();
  return;
}



undefined4 * __thiscall FUN_100bf080(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = IDecalEmitterSystem::vftable;
  FUN_100fc9a0(param_2);
  param_1[1] = CDecalEmitterSystem::vftable;
  *param_1 = CDecalEmitterSystem::vftable;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = param_1[10];
  if (param_1[9] == 0) {
    param_1[9] = &LAB_100035f0;
  }
  FUN_102cb410(0,0x10,0);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0xffffffff;
  param_1[0x28] = param_1[0x21];
  if (param_1[0x20] == 0) {
    param_1[0x20] = &LAB_100035f0;
  }
  return param_1;
}



void FUN_100bf150(void)

{
  FUN_100bf540();
  return;
}



void __fastcall FUN_100bf160(int param_1)

{
  FUN_10010160();
  FUN_10010100();
  FUN_102cb390();
  FUN_100bef60();
  FUN_100bef00();
  FUN_101499e0();
  if (param_1 == 0) {
    FUN_100fc590();
    return;
  }
  FUN_100fc590();
  return;
}



void FUN_100bf1b0(undefined4 param_1)

{
  void *_Src;
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  undefined1 local_56 [2];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  char *local_40;
  int local_3c;
  undefined2 local_38 [2];
  undefined4 local_34;
  float local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar4 = FUN_102c7000(0x20);
  uVar10 = param_1;
  if ((iVar4 == 0) || (iVar4 = FUN_102c7020(param_1), iVar4 == 0)) {
    return;
  }
  local_4c = 0;
  if (DAT_104f31c8 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_104f31c8 + 4;
  }
  local_48 = iVar4;
  cVar2 = FUN_102c7070(iVar5,uVar10,0);
  if (cVar2 == '\0') {
    Msg("CDecalEmitterSystem::LoadDecalsFromScript:  Unable to load \'%s\'\n",uVar10);
  }
  else {
    local_50 = iVar4;
    do {
      iVar4 = local_50;
      iVar5 = FUN_10001b40();
      if (iVar5 != 0) {
        pcVar6 = (char *)FUN_102c6cb0();
        local_40 = pcVar6;
        iVar5 = __stricmp(pcVar6,"TranslationData");
        if (iVar5 == 0) {
          local_4c = iVar4;
        }
        else {
          iVar5 = 0;
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          iVar7 = FUN_10001b40();
          iVar4 = local_54;
          if (iVar7 != 0) {
            do {
              local_34 = 0xffffffff;
              uVar10 = FUN_102c6cb0();
              puVar8 = (undefined2 *)FUN_102cb450(local_56,uVar10);
              local_38[0] = *puVar8;
              fVar11 = (float10)FUN_102c7c20(0,0);
              local_30 = (float)fVar11;
              local_44 = FUN_100be220(*(undefined4 *)(iVar4 + 0x1c),local_38);
              FUN_100608e0(iVar5,&local_44);
              iVar7 = FUN_10275ad0();
              iVar5 = local_20;
            } while (iVar7 != 0);
            pcVar6 = local_40;
          }
          local_18 = FUN_10003590(pcVar6);
          iVar4 = 0;
          local_14 = 0;
          local_10 = 0;
          local_c = 0;
          local_8 = 0;
          local_4 = 0;
          if (0 < iVar5) {
            do {
              iVar7 = local_8;
              if (local_10 < local_8 + 1) {
                FUN_10227a50((local_8 - local_10) + 1);
              }
              local_8 = local_8 + 1;
              iVar9 = (local_8 - iVar7) + -1;
              local_4 = local_14;
              if (0 < iVar9) {
                _Src = (void *)(local_14 + iVar7 * 4);
                _memmove((void *)((int)_Src + 4),_Src,iVar9 * 4);
              }
              puVar1 = (undefined4 *)(local_14 + iVar7 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *(undefined4 *)(local_2c + iVar4 * 4);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar5);
          }
          FUN_100befb0(&local_18);
          FUN_101499e0();
          FUN_101499e0();
        }
      }
      local_50 = FUN_10275ad0();
    } while (local_50 != 0);
    if (local_4c != 0) {
      iVar4 = FUN_10001b40();
      do {
        if (iVar4 == 0) {
          FUN_102c8290();
          return;
        }
        pcVar6 = (char *)FUN_102c87e0(0,&DAT_10372001);
        iVar4 = __stricmp(pcVar6,"");
        if (iVar4 != 0) {
          iVar4 = FUN_102c87e0(0,&DAT_10372001);
          if (iVar4 != 0) {
            local_14 = 0;
            local_10 = 0;
            local_c = 0;
            local_8 = 0;
            local_4 = 0;
            local_18 = iVar4;
            iVar4 = FUN_100be2a0(&local_18);
            FUN_101499e0();
            if (iVar4 != -1) {
              uVar10 = FUN_102c6cb0();
              bVar3 = FUN_101ea0a0(uVar10);
              param_1._0_2_ = (ushort)bVar3;
              local_40 = (char *)FUN_10003590(&param_1);
              local_3c = iVar4;
              FUN_100101b0(&local_40);
              goto LAB_100bf509;
            }
          }
          uVar10 = FUN_102c87e0(0,&DAT_10372001);
          uVar10 = FUN_102c6cb0(uVar10);
          Msg("CDecalEmitterSystem::LoadDecalsFromScript:  Translation for game material type \'%s\' references unknown decal \'%s\'\n"
              ,uVar10);
        }
LAB_100bf509:
        iVar4 = FUN_10275ad0();
      } while( true );
    }
    local_50 = 0;
    uVar10 = param_1;
  }
  Msg("CDecalEmitterSystem::LoadDecalsFromScript:  Script \'%s\' missing section \'%s\'\n",uVar10,
      "TranslationData");
  FUN_102c8290();
  return;
}



void FUN_100bf530(void)

{
  FUN_100bf020();
  return;
}



undefined4 __thiscall FUN_100bf540(undefined4 param_1,byte param_2)

{
  FUN_100bf160();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined1 FUN_100bf560(void)

{
  FUN_100bf1b0("scripts/decals_subrect.txt");
  return 1;
}



void __thiscall FUN_100bf570(undefined4 *param_1,void *param_2,size_t param_3)

{
  void *_Dst;
  
  if (param_2 == (void *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  param_1[1] = param_3;
  if ((int)param_3 < 5) {
    _memcpy(param_1,param_2,param_3);
    return;
  }
  _Dst = (void *)FUN_10001310();
  *param_1 = _Dst;
  _memcpy(_Dst,param_2,param_3);
  return;
}



undefined * FUN_100bf5e0(void)

{
  return &DAT_1050dd68;
}



int __fastcall FUN_100bf5f0(int param_1)

{
  return param_1 + 0x10;
}



undefined4 __thiscall FUN_100bf600(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x8c))(param_3);
  FUN_102bb720(uVar1);
  return 1;
}



undefined4 __fastcall FUN_100bf620(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x21) == -1) {
    cVar1 = (**(code **)(*DAT_104f31b8 + 0x30))(*(undefined4 *)(param_1 + 0x24));
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



void FUN_100bf650(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_101c1910();
                    // WARNING: Could not recover jumptable at 0x100bf65c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x2c))();
  return;
}



undefined4 __thiscall FUN_100bf660(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0x21) == '\0') || (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  uVar1 = (**(code **)*DAT_104f31a0)
                    (param_2,-(uint)(param_1 != 4) & param_1,0xffff,0xffffffff,
                     *(int *)(param_1 + 0x24),param_1 + 4,param_1 + 0x10,0,0,0,0,0);
  return uVar1;
}



undefined1 __fastcall FUN_100bf6c0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x21);
}



void FUN_100bf6d0(void)

{
  FUN_10283770();
  return;
}



void __fastcall FUN_100bf6e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}



void __thiscall FUN_100bf720(int *param_1,int param_2)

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
        iVar1 = 7;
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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 5);
    *param_1 = iVar2;
  }
  return;
}



void FUN_100bf7c0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_3 < param_2) {
    do {
      iVar3 = (param_2 + -1) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar3 * 8);
      cVar2 = (*param_6)(puVar1,&param_4);
      if (cVar2 == '\0') break;
      *(undefined4 *)(param_1 + param_2 * 8) = *puVar1;
      *(undefined4 *)(param_1 + 4 + param_2 * 8) = puVar1[1];
      param_2 = iVar3;
    } while (param_3 < iVar3);
  }
  *(undefined4 *)(param_1 + param_2 * 8) = param_4;
  *(undefined4 *)(param_1 + 4 + param_2 * 8) = param_5;
  return;
}



uint FUN_100bf830(float param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  
  fVar2 = 65504.0;
  if ((param_1 <= 65504.0) && (fVar2 = param_1, param_1 < -65504.0)) {
    fVar2 = -65504.0;
  }
  uVar4 = ((uint)fVar2 >> 0x1f) << 0xf;
  uVar5 = (uint)fVar2 >> 0x17 & 0xff;
  if (((uVar5 == 0) && (((uint)fVar2 & 0x7fffff) == 0)) ||
     ((uVar5 == 0 && (((uint)fVar2 & 0x7fffff) != 0)))) {
    return uVar4;
  }
  if (uVar5 == 0xff) {
    if (((uint)fVar2 & 0x7fffff) == 0) {
      return uVar4 | (uint)fVar2 & 0x7bff | 0x7bff;
    }
    if (((uint)fVar2 & 0x7fffff) != 0) {
      return uVar4;
    }
  }
  iVar1 = uVar5 - 0x7f;
  param_1 = (float)(uVar4 | (uint)fVar2 & 0x7fff);
  if (iVar1 < -0x18) {
    param_1 = (float)uVar4;
  }
  if (iVar1 < -0xe) {
    cVar3 = (char)-uVar5;
    uVar4 = (uint)param_1 & 0xffff83ff;
    if (-uVar5 + 0x70 < 10) {
      return (uint)(ushort)((ushort)uVar4 ^
                           ((short)(((uint)fVar2 & 0x7fffff) >> (cVar3 + 0x7eU & 0x1f)) +
                            (short)(1 << (10U - (cVar3 + 'q') & 0x1f)) ^ (ushort)uVar4) & 0x3ff);
    }
  }
  else {
    if (0xf < iVar1) {
      return (uint)param_1 & 0xfbff | 0x7bff;
    }
    uVar4 = (uint)fVar2 >> 0xd & 0x3ff | (uVar5 - 0x70) * 0x400 & 0x7c00 | (uint)param_1 & 0x8000;
  }
  return uVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100bf970(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1050dc14 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1050dc1c);
  if (iVar1 == 1) {
    return 1;
  }
  if (iVar1 == 2) {
    return 2;
  }
  return 0;
}



void __fastcall FUN_100bf9c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  uVar1 = param_1[0xc];
  uVar2 = param_1[0x10];
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar2;
  puVar3 = (undefined1 *)((int)param_1 + 0x55);
  iVar4 = 3;
  do {
    puVar3[-1] = *(undefined1 *)(param_1 + 0x14);
    *puVar3 = *(undefined1 *)((int)param_1 + 0x51);
    puVar3[1] = *(undefined1 *)((int)param_1 + 0x52);
    puVar3[2] = *(undefined1 *)((int)param_1 + 0x53);
    puVar3 = puVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar1 = *param_1;
  uVar2 = param_1[4];
  *param_1 = uVar1;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  param_1[3] = uVar1;
  uVar1 = param_1[8];
  param_1[4] = uVar2;
  param_1[5] = uVar2;
  param_1[6] = uVar2;
  param_1[7] = uVar2;
  param_1[8] = uVar1;
  param_1[9] = uVar1;
  param_1[10] = uVar1;
  param_1[0xb] = uVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_100bfa50(int *param_1)

{
  undefined4 uVar1;
  
  if ((_DAT_1050d91c & 1) == 0) {
    _DAT_1050d91c = _DAT_1050d91c | 1;
  }
  uVar1 = (**(code **)(*param_1 + 4))(&DAT_1050d8ec);
  uVar1 = (**(code **)(*param_1 + 8))(uVar1);
  FUN_102be860(uVar1);
  return &DAT_1050d8ec;
}



undefined4 __thiscall
FUN_100bfa90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_3 = *(undefined4 *)(param_1 + 4);
  param_3[1] = *(undefined4 *)(param_1 + 8);
  param_3[2] = *(undefined4 *)(param_1 + 0xc);
  *param_4 = *(undefined4 *)(param_1 + 0x10);
  param_4[1] = *(undefined4 *)(param_1 + 0x14);
  param_4[2] = *(undefined4 *)(param_1 + 0x18);
  return 1;
}



void __thiscall FUN_100bfac0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_104f31b8 + 0x24))(param_1[9]);
  if ((iVar1 == 3) || (iVar1 == 1)) {
    iVar1 = *DAT_104f31b8;
    uVar2 = (**(code **)(*param_1 + 0x28))(unaff_retaddr,param_2);
    (**(code **)(iVar1 + 0x1c))(uVar2);
    return;
  }
  *unaff_retaddr = 0;
  unaff_retaddr[1] = 0;
  unaff_retaddr[2] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}



undefined4 __fastcall FUN_100bfb30(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [10];
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 uStack_4;
  
  if (param_1[9] == 0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 8))();
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
  FUN_102bc180(uVar1,auStack_30);
  uStack_24 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_4 = puVar2[2];
  iVar3 = (**(code **)(*DAT_104f31b8 + 0x70))(param_1[9]);
  iVar4 = 0;
  if (0 < *(int *)(iVar3 + 0x9c)) {
    do {
      FUN_102bb720(auStack_30 + -4,unaff_retaddr);
      iVar4 = iVar4 + 1;
      unaff_retaddr = unaff_retaddr + 0x30;
    } while (iVar4 < *(int *)(iVar3 + 0x9c));
  }
  return 1;
}



void __fastcall FUN_100bfbd0(int param_1)

{
  int iVar1;
  int local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [48];
  
  FUN_102bc180(param_1 + 0x14,local_30);
  local_64 = 0;
  iVar1 = 0x48;
  do {
    local_60 = (float)*(int *)(*(int *)(param_1 + 0x2c) + 0x80);
    local_5c = (float)local_64;
    local_58 = 0;
    FUN_102bbd80(&local_60,local_54,local_48,local_3c);
    FUN_102bb660(local_54,local_30,*(int *)(param_1 + 0x2c) + -0x48 + iVar1);
    FUN_102bb660(local_48,local_30,*(int *)(param_1 + 0x2c) + -0x24 + iVar1);
    FUN_102bb660(local_3c,local_30,*(int *)(param_1 + 0x2c) + iVar1);
    local_64 = local_64 + 0x78;
    iVar1 = iVar1 + 0xc;
  } while (iVar1 < 0x6c);
  return;
}



void __fastcall FUN_100bfca0(int param_1)

{
  byte bVar1;
  float *pfVar2;
  float local_c;
  float local_8;
  float local_4;
  
  bVar1 = *(byte *)(param_1 + 0x24) & 3;
  if (bVar1 == 1) {
    pfVar2 = (float *)FUN_10173660();
    local_c = *pfVar2 - *(float *)(param_1 + 8);
    local_8 = pfVar2[1] - *(float *)(param_1 + 0xc);
    local_4 = pfVar2[2] - *(float *)(param_1 + 0x10);
    FUN_102bbed0(&local_c,param_1 + 0x14);
  }
  else if (bVar1 == 2) {
    pfVar2 = (float *)FUN_10173660();
    local_c = *pfVar2 - *(float *)(param_1 + 8);
    local_8 = pfVar2[1] - *(float *)(param_1 + 0xc);
    local_4 = 0.0;
    FUN_102bbed0(&local_c,param_1 + 0x14);
    return;
  }
  return;
}



void FUN_100bfd30(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
                 float param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined1 *param_12,float param_13,float param_14,
                 float param_15,float param_16,float param_17,float param_18)

{
  float *pfVar1;
  undefined4 *puVar2;
  
  pfVar1 = *(float **)(param_1 + 0x1ac);
  *pfVar1 = param_5 + param_2;
  pfVar1[1] = param_3 + param_6;
  pfVar1[2] = param_7 + param_4;
  puVar2 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar2 = param_8;
  puVar2[1] = param_9;
  **(undefined4 **)(param_1 + 0x1d4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_1001e0e0();
  pfVar1 = *(float **)(param_1 + 0x1ac);
  *pfVar1 = param_16 + param_2;
  pfVar1[1] = param_17 + param_3;
  pfVar1[2] = param_18 + param_4;
  puVar2 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar2 = param_8;
  puVar2[1] = param_11;
  **(undefined4 **)(param_1 + 0x1d4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_1001e0e0();
  param_13 = param_13 + param_16 + param_2;
  pfVar1 = *(float **)(param_1 + 0x1ac);
  param_14 = param_14 + param_17 + param_3;
  param_15 = param_15 + param_18 + param_4;
  *pfVar1 = param_13;
  pfVar1[1] = param_14;
  pfVar1[2] = param_15;
  puVar2 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar2 = param_10;
  puVar2[1] = param_11;
  **(undefined4 **)(param_1 + 0x1d4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_1001e0e0();
  pfVar1 = *(float **)(param_1 + 0x1ac);
  *pfVar1 = param_5 + (param_13 - param_16);
  pfVar1[1] = (param_14 - param_17) + param_6;
  pfVar1[2] = param_7 + (param_15 - param_18);
  puVar2 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar2 = param_10;
  puVar2[1] = param_9;
  **(undefined4 **)(param_1 + 0x1d4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_1001e0e0();
  return;
}



void __fastcall FUN_100bff10(int param_1)

{
  if (*(uint *)(param_1 + 0x88) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((*(uint *)(param_1 + 0x88) & 0xfffffffc) - 4));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(uint *)(param_1 + 0x8c) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((*(uint *)(param_1 + 0x8c) & 0xfffffffc) - 4));
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(uint *)(param_1 + 0x90) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((*(uint *)(param_1 + 0x90) & 0xfffffffc) - 4));
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}



void __fastcall FUN_100bffa0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = "detail/detailsprites";
  iVar2 = FUN_10097a10();
  if (((iVar2 != 0) && (pcVar3 = (char *)(iVar2 + 0x4f9), pcVar3 != (char *)0x0)) &&
     (*pcVar3 != '\0')) {
    pcVar4 = pcVar3;
  }
  FUN_10283a30(pcVar4,"Other textures",1);
  iVar2 = FUN_100c9040();
  if (iVar2 == 0) {
    FUN_102c6670(*(undefined4 *)(param_1 + 0x98));
  }
  else {
    iVar2 = FUN_100c9040();
    if (*(float *)(iVar2 + 0x4c8) <= *(float *)(param_1 + 0x98)) {
      iVar2 = FUN_100c9040();
      uVar1 = *(undefined4 *)(iVar2 + 0x4c8);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x98);
    }
    FUN_102c6670(uVar1);
    iVar2 = FUN_100c9040();
    if (*(float *)(iVar2 + 0x4cc) <= *(float *)(param_1 + 0x9c)) {
      iVar2 = FUN_100c9040();
      FUN_102c6670(*(undefined4 *)(iVar2 + 0x4cc));
      return;
    }
  }
  FUN_102c6670(*(undefined4 *)(param_1 + 0x9c));
  return;
}



int FUN_100c0090(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  undefined1 local_4 [4];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CDetailObjectSystem::CountSpritesInLeafList",
             0,"Detail_Prop_Rendering",false,4);
  iVar2 = 0;
  iVar1 = 0;
  if (0 < param_1) {
    do {
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x24))
                (*(undefined2 *)(param_2 + iVar1 * 2),local_4,&local_8);
      iVar2 = iVar2 + local_8;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar2;
}



int FUN_100c0110(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CDetailObjectSystem::CountSpritesInLeafList",
             0,"Detail_Prop_Rendering",false,4);
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar1 = (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x1c))(*(undefined2 *)(param_2 + iVar3 * 2),0)
      ;
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 4);
        iVar2 = iVar2 + iVar1;
        if (iVar4 <= iVar1) {
          iVar4 = iVar1;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  *param_3 = iVar4 + 3U & 0xfffffffc;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar2;
}



void __thiscall FUN_100c0190(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1[1] < param_2) && (-1 < param_1[2])) {
    param_1[1] = param_2;
    if (*param_1 != 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2);
      *param_1 = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2);
    *param_1 = iVar1;
  }
  return;
}



undefined2 * __thiscall FUN_100c01e0(int param_1,ushort param_2)

{
  if ((DAT_1050d928 & 1) == 0) {
    DAT_1050d928 = DAT_1050d928 | 1;
    DAT_1050d920 = 0xffff;
    DAT_1050d922 = 0xffff;
    DAT_1050d924 = 0xffff;
    DAT_1050d926 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1050d920;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void FUN_100c0240(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 * 2 + 2;
  iVar4 = param_2;
  if (iVar3 < param_3) {
    iVar2 = param_2;
    do {
      iVar4 = param_1 + iVar3 * 8;
      cVar1 = (*param_6)(iVar4,iVar4 + -8);
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
      *(undefined4 *)(param_1 + 4 + iVar2 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 8) = *(undefined4 *)(param_1 + -8 + param_3 * 8);
    *(undefined4 *)(param_1 + 4 + iVar4 * 8) = *(undefined4 *)(param_1 + -4 + param_3 * 8);
    iVar4 = param_3 + -1;
  }
  FUN_100bf7c0(param_1,iVar4,param_2,param_4,param_5,param_6);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_100c02d0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_1051ef68 == 0) {
    DAT_1051ef68 = (**(code **)(*DAT_10580c68 + 0x34))("sv_cheats");
    uVar2 = 0;
    if (DAT_1051ef68 == 0) goto LAB_100c0353;
  }
  iVar1 = DAT_1051ef68;
  iVar3 = 0;
  if ((*(uint *)(DAT_1051ef68 + 0x14) & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar2 = *(uint *)(iVar1 + 0x1c);
  if (*(int *)((iVar3 + 3) * 0x10 + uVar2) != 0) {
    iVar1 = 0;
    if ((_DAT_1051f5bc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = (iVar1 + 3) * 0x10;
    return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_1051f5c4) != 0);
  }
LAB_100c0353:
  return uVar2 & 0xffffff00;
}



undefined4 * __thiscall FUN_100c0360(undefined4 *param_1,byte param_2)

{
  *param_1 = CClientLeafSubSystemData::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __fastcall FUN_100c0380(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return param_1 + 4;
}



undefined2 FUN_100c0390(void)

{
  return 0xffff;
}



undefined4 FUN_100c03a0(void)

{
  return 0xffffffff;
}



void __thiscall FUN_100c03b0(int param_1,uint param_2,byte param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_10001310(0x88);
  *(int *)(param_1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x80) = param_2 & 0xff;
    *(float *)(*(int *)(param_1 + 0x2c) + 0x84) = (float)param_4 * 0.003921569;
    *(float *)(*(int *)(param_1 + 0x2c) + 0x7c) = (float)param_3 * 0.003921569;
    iVar2 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x6c) = DAT_1056cff0;
    *(undefined4 *)(iVar2 + 0x70) = DAT_1056cff4;
    *(undefined4 *)(iVar2 + 0x74) = DAT_1056cff8;
    fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43340000);
    *(float *)(*(int *)(param_1 + 0x2c) + 0x78) = (float)fVar3;
  }
  bVar1 = *(byte *)(param_1 + 0x24) >> 2 & 3;
  if (bVar1 == 2) {
    iVar2 = *(int *)(param_1 + 0x2c);
    FUN_102bbd80(param_1 + 0x14,iVar2,iVar2 + 0x24,iVar2 + 0x48);
  }
  else if (bVar1 == 3) {
    FUN_100bfbd0();
    return;
  }
  return;
}



int __thiscall FUN_100c0490(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 0x30 + *(int *)(param_1 + 0x1c);
  if (((*(byte *)(iVar1 + 0x24) & 0xc) == 0) && (iVar1 != 0)) {
    return iVar1 + 4;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100c04c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  local_30 = *param_2 - *param_2;
  pfVar7 = (float *)((uint)*(ushort *)(param_2 + 6) * 0x20 + _DAT_1050dd98);
  local_2c = (param_2[1] - 100.0) - param_2[1];
  local_28 = 0;
  FUN_102bbed0(&local_30,local_c);
  FUN_102bbd80(local_c,0,&local_18,&local_24);
  fVar1 = param_2[0xc];
  fVar4 = *pfVar7 * fVar1;
  fVar5 = pfVar7[1] * fVar1;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar6 = pfVar7[2] * fVar1 - fVar4;
  fVar1 = pfVar7[3] * fVar1 - fVar5;
  *param_1 = local_24 * fVar1 + local_24 * fVar5 + local_18 * fVar4 + *param_2 +
             local_18 * fVar6 * 0.5;
  param_1[1] = local_20 * fVar1 + local_20 * fVar5 + local_14 * fVar4 + fVar2 +
               local_14 * fVar6 * 0.5;
  param_1[2] = local_10 * fVar6 * 0.5 +
               local_1c * fVar1 + local_1c * fVar5 + local_10 * fVar4 + fVar3;
  return;
}



void __thiscall
FUN_100c05f0(int param_1,int param_2,int param_3,int param_4,char param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined1 local_1c [4];
  float fStack_18;
  float fStack_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  iVar6 = param_2;
  pfVar7 = (float *)FUN_100c04c0(local_1c,param_4);
  fVar1 = pfVar7[1];
  fVar2 = param_6[1];
  fVar3 = pfVar7[2];
  fVar4 = param_6[2];
  *(float *)(param_2 + param_3 * 4) = *pfVar7 + *param_6;
  *(float *)(param_2 + 0x10 + param_3 * 4) = fVar1 + fVar2;
  *(float *)(param_2 + 0x20 + param_3 * 4) = fVar3 + fVar4;
  pfVar7 = (float *)((uint)*(ushort *)(param_4 + 0x18) * 0x20 + *(int *)(param_1 + 0x30));
  *(float *)(param_2 + 0x30 + param_3 * 4) =
       (pfVar7[2] - *pfVar7) * *(float *)(param_4 + 0x30) * 0.5;
  *(float *)(param_2 + 0x40 + param_3 * 4) = (pfVar7[3] - pfVar7[1]) * *(float *)(param_4 + 0x30);
  if (param_5 == '\0') {
    pfVar7 = (float *)((uint)*(ushort *)(param_4 + 0x18) * 0x20 + *(int *)(param_1 + 0x44));
  }
  uVar5 = *(uint *)(param_4 + 0x1c);
  iVar8 = (int)(char)(uVar5 >> 0x18);
  local_10 = (float)(uVar5 & 0xff) * *(float *)(&DAT_104d7c80 + iVar8 * 4);
  local_c = (float)(uVar5 >> 8 & 0xff) * *(float *)(&DAT_104d7c80 + iVar8 * 4);
  local_8 = (float)(uVar5 >> 0x10 & 0xff) * *(float *)(&DAT_104d7c80 + iVar8 * 4);
  local_4 = 0x437f0000;
  (**(code **)(*DAT_104f319c + 0xac))(&local_10,&local_10);
  *(float **)(param_2 + 0x60 + param_3 * 4) = pfVar7;
  *(undefined1 *)(param_2 + 0x53 + param_3 * 4) = 0xff;
  param_2._0_1_ = (undefined1)(int)ROUND(fStack_18 * 255.0);
  *(undefined1 *)(iVar6 + 0x50 + param_3 * 4) = (undefined1)param_2;
  param_2._0_1_ = (undefined1)(int)ROUND(fStack_14 * 255.0);
  *(undefined1 *)(iVar6 + 0x51 + param_3 * 4) = (undefined1)param_2;
  param_2._0_1_ = (undefined1)(int)ROUND(local_10 * 255.0);
  *(undefined1 *)(iVar6 + 0x52 + param_3 * 4) = (undefined1)param_2;
  return;
}



int __thiscall FUN_100c0790(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CDetailObjectSystem::CountSpritesInLeafList",
             0,"Detail_Prop_Rendering",false,4);
  iVar3 = 0;
  iVar4 = 0;
  if (0 < param_2) {
    do {
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x24))
                (*(undefined2 *)(param_3 + iVar4 * 2),&local_4,&local_8);
      if (0 < local_8) {
        pbVar1 = (byte *)(local_4 * 0x30 + 0x24 + *(int *)(param_1 + 0x1c));
        iVar2 = local_8;
        do {
          iVar3 = iVar3 + *(int *)(&DAT_104abc50 + (*pbVar1 >> 2 & 3) * 4);
          pbVar1 = pbVar1 + 0x30;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar3;
}



undefined4 __thiscall FUN_100c0840(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int unaff_EDI;
  undefined1 *puVar10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CDetailObjectSystem::EnumerateLeaf",0,
             "Detail_Prop_Rendering",false,4);
  puVar10 = local_8;
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x28))(param_2,param_3[3],local_4);
  iVar8 = 0;
  if (0 < (int)puVar10) {
    do {
      iVar9 = (iVar8 + unaff_EDI) * 0x30 + *(int *)(param_1 + 0x18);
      pfVar7 = (float *)(**(code **)(*(int *)(iVar9 + 4) + 4))();
      fVar1 = *pfVar7;
      fVar2 = *param_3;
      fVar3 = pfVar7[1];
      fVar4 = param_3[1];
      fVar5 = pfVar7[2];
      fVar6 = param_3[2];
      *(undefined1 *)(iVar9 + 0x25) = 0xff;
      fVar1 = (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4) +
              (fVar5 - fVar6) * (fVar5 - fVar6);
      if (*(float *)(param_1 + 0x9c) <= fVar1) {
        *(undefined1 *)(iVar9 + 0x25) = 0;
      }
      else if (fVar1 <= *(float *)(param_1 + 0xa0)) {
        *(undefined1 *)(iVar9 + 0x25) = 0xff;
        FUN_100bfca0();
      }
      else {
        *(char *)(iVar9 + 0x25) =
             (char)(int)ROUND((*(float *)(param_1 + 0x9c) - fVar1) * *(float *)(param_1 + 0xa4));
        FUN_100bfca0();
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)puVar10);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100c0970(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CDetailObjectSystem::BuildDetailObjectRenderLists",0,"Detail_Prop_Rendering",false,4);
  piVar4 = (int *)FUN_101c1910();
  cVar3 = (**(code **)(*piVar4 + 0x2c))();
  if (cVar3 != '\0') {
    iVar5 = 0;
    if ((_DAT_105221e4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar5 + 3) * 0x10 + DAT_105221ec) != 0) &&
       ((*(int *)(param_1 + 0x6c) != 0 || (*(int *)(param_1 + 0x28) != 0)))) {
      uStack_10 = *param_2;
      uStack_c = param_2[1];
      uStack_8 = param_2[2];
      uStack_4 = (**(code **)(*DAT_1051dfc0 + 0x3c))();
      iVar5 = *(int *)(param_1 + 0x14);
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        cVar3 = (**(code **)(*DAT_104f31b8 + 0x2c))
                          (*(undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 4));
        if (cVar3 != '\0') {
          (**(code **)(*DAT_104f31b8 + 0x38))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 4),0,0,0);
        }
      }
      param_2 = (undefined4 *)0x3f800000;
      iVar5 = FUN_100579a0();
      if (iVar5 != 0) {
        fVar8 = (float10)FUN_1001a720();
        param_2 = (undefined4 *)(float)fVar8;
      }
      iVar5 = 0;
      if ((_DAT_1050d944 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1050d94c);
      iVar5 = 0;
      if ((_DAT_1050d944 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = 0;
      *(float *)(param_1 + 0xa0) = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1050d94c) * fVar1;
      if ((_DAT_1050d944 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar1 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_1050d94c);
      iVar5 = 0;
      if ((_DAT_1050d9bc & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      *(float *)(param_1 + 0xa4) = fVar1 - *(float *)(iVar5 * 0x10 + 0x2c + DAT_1050d9c4);
      fVar2 = (1.0 / (float)param_2) * *(float *)(param_1 + 0xa0);
      *(float *)(param_1 + 0xa0) = fVar2;
      fVar1 = (1.0 / (float)param_2) * *(float *)(param_1 + 0xa4);
      *(float *)(param_1 + 0xa4) = fVar1;
      if (fVar1 <= 0.0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = fVar1 * fVar1;
      }
      *(float *)(param_1 + 0xa4) = fVar1;
      fVar1 = fVar2 - 1.0;
      if (*(float *)(param_1 + 0xa4) < fVar1) {
        fVar1 = *(float *)(param_1 + 0xa4);
      }
      *(float *)(param_1 + 0xa4) = fVar1;
      *(float *)(param_1 + 0xa8) = 255.0 / (fVar2 - fVar1);
      piVar4 = (int *)(**(code **)(*DAT_104f319c + 0xa8))();
      iVar5 = 0;
      if ((_DAT_1050d944 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = *piVar4;
      uVar7 = FUN_10173660(*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_1050d94c),param_1 + 4,
                           &uStack_10,8);
      (**(code **)(iVar6 + 0x14))(uVar7);
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return;
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



ushort * __thiscall
FUN_100c0c20(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1050d920;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1050d920;
        uVar1 = DAT_1050d920;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



undefined4 * __thiscall
FUN_100c0d30(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9)

{
  int iVar1;
  
  param_1[3] = 1;
  param_1[4] = param_2;
  *param_1 = CFunctor7<>::vftable;
  param_1[2] = CFunctor7<>::vftable;
  param_1[5] = *param_3;
  param_1[6] = *param_4;
  param_1[7] = param_4[1];
  param_1[8] = param_4[2];
  param_1[9] = *param_5;
  param_1[10] = param_5[1];
  param_1[0xb] = param_5[2];
  param_1[0xc] = *param_6;
  param_1[0xd] = param_6[1];
  param_1[0xe] = param_6[2];
  param_1[0xf] = *param_7;
  param_1[0x10] = param_7[1];
  param_1[0x11] = param_7[2];
  param_1[0x12] = *param_8;
  iVar1 = param_9[1];
  if (iVar1 == 0) {
    FUN_100bf570(0,0);
    return param_1;
  }
  if (4 < iVar1) {
    param_9 = (undefined4 *)*param_9;
  }
  FUN_100bf570(param_9,iVar1);
  return param_1;
}



void __fastcall FUN_100c0df0(int param_1)

{
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
             *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
             *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),param_1 + 0x4c);
  return;
}



void FUN_100c0e60(void)

{
  FUN_100c0f60();
  return;
}



void __thiscall
FUN_100c0e70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 *param_10,undefined4 *param_11,undefined1 *param_12)

{
  param_1[3] = 1;
  *param_1 = CMemberFunctor8<>::vftable;
  param_1[2] = CMemberFunctor8<>::vftable;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_2;
  param_1[8] = *param_5;
  param_1[9] = *param_6;
  param_1[10] = param_6[1];
  param_1[0xb] = param_6[2];
  param_1[0xc] = *param_7;
  param_1[0xd] = param_7[1];
  param_1[0xe] = param_7[2];
  param_1[0xf] = *param_8;
  param_1[0x10] = param_8[1];
  param_1[0x11] = param_8[2];
  param_1[0x12] = *param_9;
  param_1[0x13] = param_9[1];
  param_1[0x14] = param_9[2];
  param_1[0x15] = *param_10;
  param_1[0x16] = *param_11;
  param_1[0x17] = param_11[1];
  param_1[0x18] = param_11[2];
  *(undefined1 *)(param_1 + 0x19) = *param_12;
  return;
}



void __fastcall FUN_100c0f30(int param_1)

{
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0x20),param_1 + 0x24,param_1 + 0x30,param_1 + 0x3c,
             param_1 + 0x48,*(undefined4 *)(param_1 + 0x54),param_1 + 0x58,
             *(undefined1 *)(param_1 + 100));
  return;
}



int __thiscall FUN_100c0f60(int param_1,byte param_2)

{
  if (4 < *(int *)(param_1 + 0x50)) {
    FUN_100012f0(*(undefined4 *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100c0fa0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100c01e0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100c01e0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100c01e0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100c01e0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100c01e0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100c01e0(param_2);
    psVar4 = (short *)FUN_100c01e0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100c01e0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100c01e0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100c1090(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100c01e0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100c01e0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100c01e0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100c01e0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100c01e0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100c01e0(param_2);
    iVar3 = FUN_100c01e0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100c01e0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100c01e0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_100c1190(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1050d920;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1050d920;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __thiscall FUN_100c1290(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0x30);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0x30);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __fastcall FUN_100c12f0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3] + -1;
  if (-1 < iVar2) {
    iVar1 = iVar2 * 0x30;
    do {
      (*(code *)**(undefined4 **)(*param_1 + iVar1))(0);
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + -0x30;
    } while (-1 < iVar2);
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



void __thiscall FUN_100c1360(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 5);
      *param_1 = iVar1;
      param_1[4] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 5);
    *param_1 = iVar1;
  }
  param_1[4] = *param_1;
  return;
}



void __thiscall FUN_100c13c0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 5);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 5);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



int __thiscall FUN_100c1420(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102dfd10((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x30);
    _memmove((void *)((int)_Src + 0x30),_Src,iVar1 * 0x30);
  }
  puVar2 = (undefined4 *)(param_2 * 0x30 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = IClientRenderable::vftable;
    *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) & 0xcf;
    *puVar2 = CDetailModel::vftable;
    puVar2[1] = CDetailModel::vftable;
    *(undefined1 *)((int)puVar2 + 0x22) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x21) = 0xff;
    *(undefined1 *)(puVar2 + 8) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x23) = 0;
    puVar2[0xb] = 0;
  }
  return param_2;
}



void __fastcall FUN_100c14c0(int param_1)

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
         (puVar4 = (ushort *)FUN_100c01e0(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_100c1580(int param_1,uint param_2)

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
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1050d920;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1050d920;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1050d920;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1050d920;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1050d920;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1050d928 & 1) == 0) {
        DAT_1050d928 = DAT_1050d928 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1050d920;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1050d928 & 1) == 0) {
          DAT_1050d928 = DAT_1050d928 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1050d920;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1050d928 & 1) == 0) {
          DAT_1050d928 = DAT_1050d928 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1050d920;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_100c19a0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1050d920;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1050d920;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_100c0fa0(uVar8);
            if ((DAT_1050d928 & 1) == 0) {
              DAT_1050d928 = DAT_1050d928 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1050d920;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1050d928 & 1) == 0) {
              DAT_1050d928 = DAT_1050d928 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1050d920;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100c1090(uVar6);
        }
      }
      else {
        if ((DAT_1050d928 & 1) == 0) {
          DAT_1050d928 = DAT_1050d928 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1050d928 & 1) == 0) {
          DAT_1050d928 = DAT_1050d928 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1050d920;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_100c19a0;
        if ((DAT_1050d928 & 1) == 0) {
          DAT_1050d928 = DAT_1050d928 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1050d920;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1050d928 & 1) == 0) {
          DAT_1050d928 = DAT_1050d928 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1050d920;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_100c1090(uVar8);
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1050d920;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1050d920;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_100c0fa0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100c1b60(int param_1,uint param_2)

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
    uVar3 = DAT_1050d928;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
        DAT_1050d928 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_1050d920;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
        DAT_1050d928 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_1050d920;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
        DAT_1050d928 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_1050d920;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100c0fa0(uVar10);
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_1050d928;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_1050d920;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
            DAT_1050d928 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
            DAT_1050d928 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_100c1ead;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_1050d928;
          }
        }
        else {
LAB_100c1ead:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
            DAT_1050d928 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
            DAT_1050d928 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1050d928 = uVar3 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_1050d920;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100c1090(uVar9);
            if ((DAT_1050d928 & 1) == 0) {
              DAT_1050d928 = DAT_1050d928 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1050d920;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1050d928 & 1) == 0) {
              DAT_1050d928 = DAT_1050d928 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_1050d920;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_1050d928;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1050d928 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100c0fa0(uVar10);
LAB_100c255d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_1050d928;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_1050d920;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100c1090(uVar10);
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_1050d920;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_1050d928;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_100c2339:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
            DAT_1050d928 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_1050d920;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
            DAT_1050d928 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1050d928 = uVar3 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_1050d920;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100c0fa0(uVar9);
            if ((DAT_1050d928 & 1) == 0) {
              DAT_1050d928 = DAT_1050d928 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1050d920;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1050d928 & 1) == 0) {
              DAT_1050d928 = DAT_1050d928 | 1;
              DAT_1050d920 = 0xffff;
              DAT_1050d922 = 0xffff;
              DAT_1050d924 = 0xffff;
              DAT_1050d926 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_1050d920;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_1050d928;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1050d928 = uVar3 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1050d920;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1050d928 & 1) == 0) {
            DAT_1050d928 = DAT_1050d928 | 1;
            DAT_1050d920 = 0xffff;
            DAT_1050d922 = 0xffff;
            DAT_1050d924 = 0xffff;
            DAT_1050d926 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_1050d920;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100c1090(uVar10);
          goto LAB_100c255d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_1050d920;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050d920 = 0xffff;
          DAT_1050d922 = 0xffff;
          DAT_1050d924 = 0xffff;
          DAT_1050d926 = 1;
          DAT_1050d928 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1050d920;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_100c2339;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_1050d928;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_100c25a0(int param_1)

{
  FUN_100c12f0();
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (-1 < *(int *)(param_1 + 0x38)) {
    if (*(int *)(param_1 + 0x30) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (-1 < *(int *)(param_1 + 0x4c)) {
    if (*(int *)(param_1 + 0x44) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 100) = 0;
  if (-1 < *(int *)(param_1 + 0x60)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x58));
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x58);
  FUN_10283770();
  if (*(uint *)(param_1 + 0x6c) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((*(uint *)(param_1 + 0x6c) & 0xfffffffc) - 4));
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  FUN_100bff10();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100c2690(int param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined1 local_34 [26];
  ushort local_1a;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  char local_c;
  char local_8;
  
  local_38 = *(undefined4 *)(param_1 + 0xc);
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&local_40);
  }
  else {
    local_40 = 0;
    FUN_102cd140(param_1,&DAT_1038254c,&local_40);
  }
  local_40 = local_40 + -1;
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  local_3c = 0xffffffff;
  local_48 = 0;
  local_44 = 0;
  if (-1 < local_40) {
    do {
      FUN_102cc2b0(local_34,0x34);
      if (local_3c != local_1a) {
        iVar4 = iVar4 + (-iVar4 & 3U);
        if (local_44 <= iVar5) {
          local_44 = iVar5;
        }
        if (local_48 <= iVar3) {
          local_48 = iVar3;
        }
        iVar3 = 0;
        iVar5 = 0;
        local_3c = (uint)local_1a;
      }
      iVar1 = 0;
      if ((_DAT_1050dea4 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((((*(int *)((iVar1 + 3) * 0x10 + DAT_1050deac) == 0) || (local_8 != '\x01')) ||
          (local_10 != '\0')) ||
         (((local_c != '\x02' || (local_e != '\0')) || ((local_d != '\0' || (local_f != '\0')))))) {
        iVar1 = 0;
        if ((_DAT_1050de2c & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar2 = iVar2 + *(int *)((iVar1 + 3) * 0x10 + DAT_1050de34);
        iVar1 = 0;
        if ((_DAT_1050de2c & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar3 = iVar3 + *(int *)((iVar1 + 3) * 0x10 + DAT_1050de34);
      }
      else {
        iVar1 = 0;
        if ((_DAT_1050de2c & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar4 = iVar4 + *(int *)((iVar1 + 3) * 0x10 + DAT_1050de34);
        iVar1 = 0;
        if ((_DAT_1050de2c & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar5 = iVar5 + *(int *)((iVar1 + 3) * 0x10 + DAT_1050de34);
      }
      local_40 = local_40 + -1;
    } while (-1 < local_40);
  }
  if (local_44 <= iVar5) {
    local_44 = iVar5;
  }
  if (local_48 <= iVar3) {
    local_48 = iVar3;
  }
  FUN_102cbf60(0,local_38);
  *param_3 = iVar4 + (-iVar4 & 3U);
  *param_2 = iVar2;
  *param_4 = local_48;
  *param_5 = local_44 + 3U & 0xfffffffc;
  return;
}



void __thiscall
FUN_100c28b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x54);
  if (iVar1 == 0) {
    (**(code **)*param_1)(0);
    return;
  }
  uVar2 = FUN_100c0d30(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)*param_1)(uVar2);
  return;
}



void __thiscall
FUN_100c2910(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x68);
  if (iVar1 == 0) {
    (**(code **)*param_1)(0);
    return;
  }
  uVar2 = FUN_100c0e70(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12);
  (**(code **)*param_1)(uVar2);
  return;
}



void FUN_100c2980(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 3; param_2 = param_2 + -8) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -8);
    *(undefined4 *)((int)param_1 + param_2 + -8) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = param_1[1];
    FUN_100c0240(param_1,0,param_2 + -8 >> 3,uVar2,uVar1,param_3);
  }
  return;
}



void __thiscall FUN_100c29e0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_100c1580(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_100c1580(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_100c1580(param_2);
  return;
}



void __thiscall FUN_100c2a50(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_100c01e0(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100c01e0(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100c01e0(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_1050d928;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
        DAT_1050d928 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_1050d920;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1050d920 = 0xffff;
        DAT_1050d922 = 0xffff;
        DAT_1050d924 = 0xffff;
        DAT_1050d926 = 1;
        DAT_1050d928 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_1050d920;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_100c01e0(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_100c01e0(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100c01e0(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100c01e0(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100c01e0(uVar12);
    psVar4 = (short *)FUN_100c01e0(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_100c01e0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_100c01e0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_100c01e0(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_100c01e0(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_100c01e0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_100c01e0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_100c01e0(uVar3);
      psVar4 = (short *)FUN_100c01e0(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_100c01e0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_100c01e0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_100c01e0(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100c01e0(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100c01e0(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_100c01e0(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100c01e0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100c1b60(param_2);
  }
  return;
}



undefined4 __thiscall FUN_100c2d20(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 8))();
  piVar6 = (int *)FUN_100a24b0(*puVar5);
  if (piVar6 != (int *)0x0) {
    cVar4 = (**(code **)(*piVar6 + 0x214))();
    if (cVar4 != '\0') {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x28))();
      fVar1 = *pfVar7 - *(float *)(param_1 + 8);
      fVar2 = pfVar7[1] - *(float *)(param_1 + 0xc);
      fVar3 = pfVar7[2] - *(float *)(param_1 + 0x10);
      if (fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1 <= *(float *)(param_1 + 4)) {
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))();
        param_2 = (int *)*puVar5;
        FUN_100608e0(*(undefined4 *)(param_1 + 0x20),&param_2);
      }
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100c2db0(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
  float *pfStack_30;
  float **ppfStack_2c;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float *apfStack_c [3];
  
  iVar3 = 0;
  if ((_DAT_1050dd04 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1050dd0c) == 1) {
    param_2[2] = 0x3f800000;
    param_2[1] = 0x3f800000;
    *param_2 = 0x3f800000;
    return;
  }
  fStack_18 = 1.0;
  ppfStack_2c = apfStack_c;
  fStack_14 = 0.0;
  uStack_10 = 0;
  pfStack_30 = &fStack_18;
  (**(code **)(*DAT_104f319c + 0xb4))(param_1 + 4);
  fVar6 = (float10)(**(code **)(*DAT_104f319c + 0xb0))(0);
  pfVar2 = apfStack_c[0];
  pfStack_30 = (float *)(uint)*(byte *)(param_1 + 0x1c);
  *apfStack_c[0] =
       (float)((float10)(int)pfStack_30 *
               (float10)*(float *)(&DAT_104d7c80 + *(char *)(param_1 + 0x1f) * 4) * fVar6 +
              (float10)fStack_1c);
  apfStack_c[0][1] =
       (float)((float10)*(byte *)(param_1 + 0x1d) *
               (float10)*(float *)(&DAT_104d7c80 + *(char *)(param_1 + 0x1f) * 4) * fVar6 +
              (float10)fStack_18);
  pfVar5 = (float *)(uint)*(byte *)(param_1 + 0x1e);
  apfStack_c[0][2] =
       (float)((float10)(int)pfVar5 *
               (float10)*(float *)(&DAT_104d7c80 + *(char *)(param_1 + 0x1f) * 4) * fVar6 +
              (float10)fStack_14);
  apfStack_c[0] = pfVar5;
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    pfStack_30 = (float *)(param_1 - 4);
    uVar4 = FUN_100c1190(&pfStack_30);
    if ((uVar4 & 0xffff) != 0xffff) {
      iVar3 = (uVar4 & 0xffff) * 0x10 + DAT_104abc94;
      uVar4 = (uint)*(byte *)(iVar3 + 0xf);
      if (uVar4 != 0) {
        iVar3 = (*(uint *)(iVar3 + 0xc) & 0xffffff) * 5;
        do {
          pbVar1 = (byte *)(iVar3 + DAT_1050ddc0);
          fVar6 = (float10)(**(code **)(*DAT_104f319c + 0xb0))(pbVar1[4]);
          if ((float10)0 != fVar6) {
            *pfVar2 = (float)((float10)*pbVar1 *
                              (float10)*(float *)(&DAT_104d7c80 + (char)pbVar1[3] * 4) * fVar6 +
                             (float10)*pfVar2);
            pfVar2[1] = (float)((float10)pbVar1[1] *
                                (float10)*(float *)(&DAT_104d7c80 + (char)pbVar1[3] * 4) * fVar6 +
                               (float10)pfVar2[1]);
            apfStack_c[0] = (float *)(uint)pbVar1[2];
            pfVar2[2] = (float)((float10)(int)apfStack_c[0] *
                                (float10)*(float *)(&DAT_104d7c80 + (char)pbVar1[3] * 4) * fVar6 +
                               (float10)pfVar2[2]);
          }
          iVar3 = iVar3 + 5;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
  }
  (**(code **)(*DAT_104f319c + 0xac))(pfVar2,pfVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100c2fa0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 unaff_EBX;
  float unaff_EBP;
  float unaff_EDI;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined ***pppuVar13;
  float fStack_60;
  float fStack_5c;
  float local_58;
  undefined **ppuStack_28;
  float fStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = 0;
  if ((_DAT_1050db24 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_58 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1050db2c);
  if ((0.1 <= local_58) && (*(int *)(param_1 + 0x2c) != 0)) {
    iVar7 = 0;
    if ((_DAT_1050daac & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1050dab4);
    if ((_DAT_1050db9c & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_20 = *(undefined4 *)(param_1 + 8);
    iStack_1c = *(int *)(param_1 + 0xc);
    uStack_18 = *(undefined4 *)(param_1 + 0x10);
    fStack_60 = 0.0;
    pppuVar13 = &ppuStack_28;
    fStack_24 = fVar1 * fVar1;
    ppuStack_28 = CPlayerEnumerator::vftable;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_4 = 0;
    uStack_8 = 0;
    (**(code **)(*DAT_104f31c4 + 0x34))(4,(float *)(param_1 + 8),fVar1,0,pppuVar13);
    iVar6 = iStack_1c;
    iVar7 = iStack_1c + 1;
    iVar10 = 0;
    if (0 < iVar7) {
      do {
        if (iVar10 == iVar6) {
          piVar8 = (int *)FUN_100579a0();
          if (piVar8 != (int *)0x0) goto LAB_100c3136;
        }
        else {
          if ((((iVar10 < 0) || (iStack_1c <= iVar10)) ||
              (puVar5 = ppuStack_28[iVar10], puVar5 == (undefined *)0xffffffff)) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + ((uint)puVar5 & 0xfff) * 0x10 + 4) + 4) !=
              (uint)puVar5 >> 0xc)) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = *(int **)(PTR_DAT_104aad70 + ((uint)puVar5 & 0xfff) * 0x10 + 4);
          }
LAB_100c3136:
          pfVar9 = (float *)(**(code **)(*piVar8 + 0x28))();
          fVar3 = *(float *)(param_1 + 8) - *pfVar9;
          fVar4 = *(float *)(param_1 + 0xc) - pfVar9[1];
          fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar4 * fVar4 + fVar3 * fVar3);
          if (fVar11 <= (float10)unaff_EBP) {
            fVar11 = (float10)FUN_10030af0((float)fVar11,0,unaff_EBP,unaff_EBX,0);
            fVar2 = (float)fVar11;
            if ((float10)unaff_EDI < fVar11) {
              unaff_EDI = (float)fVar11;
              (*(code *)PTR_FUN_104d4da8)();
              fStack_60 = fVar3 * fVar2;
              fStack_5c = fVar4 * fVar2;
              local_58 = fVar2 * 0.0;
            }
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar7);
    }
    fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)(fStack_60 * fStack_60 + fStack_5c * fStack_5c);
    fVar3 = *(float *)(*(int *)((int)fVar1 + 0x2c) + 0x70);
    fVar4 = *(float *)(*(int *)((int)fVar1 + 0x2c) + 0x6c);
    fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar4 * fVar4 + fVar3 * fVar3);
    if (fVar12 < (float10)(float)fVar11) {
      pppuVar13 = (undefined ***)0x41200000;
    }
    iVar7 = *(int *)((int)fVar1 + 0x2c);
    fVar11 = (float10)FUN_102be1e0(fStack_60,*(undefined4 *)(iVar7 + 0x6c),pppuVar13);
    *(float *)(iVar7 + 0x6c) = (float)fVar11;
    iVar7 = *(int *)((int)fVar1 + 0x2c);
    fVar11 = (float10)FUN_102be1e0(fStack_5c,*(undefined4 *)(iVar7 + 0x70),pppuVar13);
    *(float *)(iVar7 + 0x70) = (float)fVar11;
    iVar7 = *(int *)((int)fVar1 + 0x2c);
    fVar11 = (float10)FUN_102be1e0(local_58,*(undefined4 *)(iVar7 + 0x74),pppuVar13);
    *(float *)(iVar7 + 0x74) = (float)fVar11;
    FUN_101499e0();
  }
  return;
}



undefined4 * __fastcall FUN_100c32e0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = ISpatialLeafEnumerator::vftable;
  *param_1 = CDetailObjectSystem::vftable;
  param_1[1] = CDetailObjectSystem::vftable;
  param_1[2] = 0;
  param_1[3] = 0x20;
  param_1[4] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x80);
  param_1[2] = uVar1;
  param_1[6] = uVar1;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x20;
  param_1[0xe] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x400);
  param_1[0xc] = uVar1;
  param_1[0x10] = uVar1;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x20;
  param_1[0x13] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x400);
  param_1[0x11] = uVar1;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  FUN_10283af0(0,0,1);
  FUN_10283af0(0,0,1);
  param_1[0x1b] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}



char * FUN_100c33d0(void)

{
  return "DetailObjectSystem";
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_100c33e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if ((_DAT_1050d9bc & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar1 * 0x10 + 0x2c + DAT_1050d9c4);
  if ((_DAT_1050d944 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1050d94c);
  return CONCAT31((int3)((uint)(iVar2 * 0x10) >> 8),1);
}



void __fastcall FUN_100c3450(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CDetailObjectSystem::vftable;
  param_1[1] = CDetailObjectSystem::vftable;
  if (param_1[0x1b] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((param_1[0x1b] & 0xfffffffc) - 4));
    param_1[0x1b] = 0;
  }
  FUN_100bff10();
  FUN_10283770();
  FUN_10283770();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_100c12f0();
  if (-1 < (int)param_1[9]) {
    iVar1 = param_1[7];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[7] = 0;
    }
    param_1[8] = 0;
  }
  FUN_101499e0();
  FUN_100fc590();
  return;
}



void __thiscall FUN_100c3500(int param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int local_84;
  undefined1 local_80 [128];
  
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    FUN_10064720(&local_84);
  }
  else {
    local_84 = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&local_84);
  }
  iVar2 = local_84;
  FUN_102b81f0(local_84);
  local_84 = iVar2;
  while (local_84 = local_84 + -1, -1 < local_84) {
    FUN_102cc2b0(local_80,0x80);
    uVar5 = (**(code **)(*DAT_104f319c + 0x34))(local_80,1);
    cVar4 = (**(code **)(*DAT_104f31b8 + 0x44))(uVar5);
    if (cVar4 != '\0') {
      Warning("Detail prop model %s is using vertex-lit materials!\nIt must use unlit materials!\n",
              local_80);
      uVar5 = (**(code **)(*DAT_104f319c + 0x34))("models/error.mdl",0);
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0xc) < iVar2 + 1) {
      FUN_10227a50((iVar2 - *(int *)(param_1 + 0xc)) + 1);
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar3 = *(int *)(param_1 + 8);
    iVar6 = (*(int *)(param_1 + 0x14) - iVar2) + -1;
    *(int *)(param_1 + 0x18) = iVar3;
    if (0 < iVar6) {
      _Src = (void *)(iVar3 + iVar2 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar5;
    }
  }
  return;
}



void __thiscall FUN_100c3640(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int local_4;
  
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    local_4 = param_1;
    FUN_10064720(&local_4);
  }
  else {
    local_4 = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&local_4);
  }
  iVar8 = local_4;
  piVar1 = (int *)(param_1 + 0x30);
  FUN_100c1360(local_4);
  piVar7 = (int *)(param_1 + 0x44);
  FUN_100c1360(iVar8);
  local_4 = iVar8;
  while (local_4 = local_4 + -1, -1 < local_4) {
    iVar8 = *(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x34) < iVar8 + 1) {
      FUN_10015dc0((iVar8 - *(int *)(param_1 + 0x34)) + 1);
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    iVar3 = (*(int *)(param_1 + 0x3c) - iVar8) + -1;
    *(int *)(param_1 + 0x40) = *piVar1;
    if (0 < iVar3) {
      pvVar6 = (void *)(*piVar1 + iVar8 * 0x20);
      _memmove((void *)((int)pvVar6 + 0x20),pvVar6,iVar3 * 0x20);
    }
    iVar8 = iVar8 * 0x20;
    FUN_102cc2b0(*piVar1 + iVar8,0x20);
    iVar3 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x48) < iVar3 + 1) {
      FUN_10015dc0((iVar3 - *(int *)(param_1 + 0x48)) + 1);
    }
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    iVar4 = (*(int *)(param_1 + 0x50) - iVar3) + -1;
    *(int *)(param_1 + 0x54) = *piVar7;
    if (0 < iVar4) {
      pvVar6 = (void *)(*piVar7 + iVar3 * 0x20);
      _memmove((void *)((int)pvVar6 + 0x20),pvVar6,iVar4 * 0x20);
    }
    iVar4 = *piVar7;
    iVar5 = *piVar1 + iVar8;
    iVar3 = iVar3 * 0x20;
    *(undefined4 *)(iVar4 + iVar3) = *(undefined4 *)(*piVar1 + iVar8);
    iVar4 = iVar4 + iVar3;
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
    uVar2 = *(undefined4 *)(*piVar7 + 0x10 + iVar3);
    iVar3 = *piVar7 + iVar3;
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
  }
  return;
}



void __thiscall FUN_100c37b0(int param_1,int param_2)

{
  void *_Src;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    FUN_10064720(&param_2);
  }
  else {
    param_2 = 0;
    FUN_102cd140(iVar3,&DAT_1038254c,&param_2);
  }
  iVar3 = param_2;
  FUN_100c13c0(param_2);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar1 = *(int *)(param_1 + 100);
    if (*(int *)(param_1 + 0x5c) < iVar1 + 1) {
      FUN_100bf720((iVar1 - *(int *)(param_1 + 0x5c)) + 1);
    }
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    iVar2 = *(int *)(param_1 + 0x58);
    iVar4 = (*(int *)(param_1 + 100) - iVar1) + -1;
    *(int *)(param_1 + 0x68) = iVar2;
    if (0 < iVar4) {
      _Src = (void *)(iVar1 + iVar2 + iVar1 * 4);
      _memmove((void *)((int)_Src + 5),_Src,iVar4 * 5);
    }
    FUN_102cc2b0(iVar1 * 5 + *(int *)(param_1 + 0x58),5);
  }
  return;
}



void __fastcall FUN_100c3870(int param_1)

{
  FUN_100c14c0();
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100c38d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  float *pfVar14;
  undefined4 uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  int unaff_retaddr;
  undefined1 uStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x3c))(&local_c);
  pfVar14 = (float *)((uint)*(ushort *)(param_1 + 0x28) * 0x20 + _DAT_1050dd98);
  uStack_60 = (undefined1)(int)ROUND(fStack_10 * 255.0);
  uVar11 = uStack_60;
  uStack_60 = (undefined1)(int)ROUND(local_c * 255.0);
  uVar5 = *(undefined1 *)(param_1 + 0x25);
  fStack_5c._0_1_ = (undefined1)(int)ROUND(fStack_8 * 255.0);
  uVar12 = fStack_5c._0_1_;
  FUN_102bbd80(param_1 + 0x14,&uStack_1c,&fStack_40,&fStack_28);
  fVar16 = (float10)FUN_10022b50(*(undefined2 *)(param_1 + 0x2a));
  fVar1 = (float)((float10)*pfVar14 * fVar16);
  fVar2 = (float)((float10)pfVar14[1] * fVar16);
  fVar3 = pfVar14[2];
  fVar4 = pfVar14[3];
  FUN_100c2fa0();
  fStack_34 = DAT_1056cff0;
  fStack_30 = DAT_1056cff4;
  fStack_2c = DAT_1056cff8;
  iVar6 = *(int *)(param_1 + 0x2c);
  if (iVar6 != 0) {
    fVar17 = (float10)FUN_10022b50(*(undefined2 *)(param_1 + 0x2a));
    iVar13 = 0;
    fVar18 = (float10)*(float *)(iVar6 + 0x6c) * fVar17;
    fVar19 = (float10)*(float *)(iVar6 + 0x70) * fVar17;
    fVar17 = (float10)*(float *)(iVar6 + 0x74) * fVar17;
    fStack_2c = (float)fVar17;
    fStack_34 = (float)fVar18;
    fStack_30 = (float)fVar19;
    if ((_DAT_1050da34 & 0x200) != 0) {
      iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar17 = (float10)(float)fVar17;
      fVar19 = (float10)(float)fVar19;
      fVar18 = (float10)(float)fVar18;
    }
    fVar20 = (float10)*(float *)(iVar13 * 0x10 + 0x2c + DAT_1050da3c) *
             (float10)*(float *)(*(int *)(param_1 + 0x2c) + 0x84);
    if ((float10)0 < fVar20) {
      fVar21 = (float10)fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) +
                             (float10)*(float *)(param_1 + 8));
      fStack_34 = (float)((float10)fStack_40 * fVar21 * fVar20 + fVar18);
      fStack_30 = (float)((float10)fStack_3c * fVar21 * fVar20 + fVar19);
      fStack_2c = (float)(fVar17 + (float10)fStack_38 * fVar21 * fVar20);
    }
  }
  fVar8 = fStack_28 * fVar2 + fStack_40 * fVar1 + *(float *)(param_1 + 8);
  fVar10 = fStack_24 * fVar2 + fStack_3c * fVar1 + *(float *)(param_1 + 0xc);
  fVar9 = fStack_20 * fVar2 + fStack_38 * fVar1 + *(float *)(param_1 + 0x10);
  fVar1 = (float)((float10)fVar3 * fVar16) - fVar1;
  fStack_40 = fStack_40 * fVar1;
  fStack_3c = fStack_3c * fVar1;
  fStack_38 = fStack_38 * fVar1;
  fVar2 = (float)(fVar16 * (float10)fVar4) - fVar2;
  fStack_28 = fStack_28 * fVar2;
  fStack_24 = fStack_24 * fVar2;
  fStack_20 = fStack_20 * fVar2;
  fStack_54 = pfVar14[4];
  fVar1 = pfVar14[5];
  fStack_5c = pfVar14[6];
  fVar2 = pfVar14[7];
  if ((*(byte *)(param_1 + 0x24) & 0x20) == 0) {
    fStack_54 = pfVar14[6];
    fStack_5c = pfVar14[4];
  }
  pfVar14 = *(float **)(unaff_retaddr + 0x1ac);
  *pfVar14 = fVar8 + fStack_34;
  pfVar14[1] = fVar10 + fStack_30;
  puVar7 = *(undefined4 **)(unaff_retaddr + 0x1d4);
  pfVar14[2] = fVar9 + fStack_2c;
  uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar11),uStack_60),uVar12);
  *puVar7 = uVar15;
  pfVar14 = *(float **)(unaff_retaddr + 0x1b4);
  *pfVar14 = fStack_54;
  pfVar14[1] = fVar1;
  puVar7 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *puVar7 = uStack_1c;
  puVar7[1] = uStack_18;
  puVar7[2] = uStack_14;
  FUN_1001e0e0();
  pfVar14 = *(float **)(unaff_retaddr + 0x1ac);
  fVar8 = fStack_28 + fVar8;
  puVar7 = *(undefined4 **)(unaff_retaddr + 0x1d4);
  fVar10 = fStack_24 + fVar10;
  fVar9 = fStack_20 + fVar9;
  *pfVar14 = fVar8;
  pfVar14[1] = fVar10;
  pfVar14[2] = fVar9;
  *puVar7 = uVar15;
  pfVar14 = *(float **)(unaff_retaddr + 0x1b4);
  *pfVar14 = fStack_54;
  pfVar14[1] = fVar2;
  puVar7 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *puVar7 = uStack_1c;
  puVar7[1] = uStack_18;
  puVar7[2] = uStack_14;
  FUN_1001e0e0();
  fVar8 = fVar8 + fStack_40;
  fVar10 = fVar10 + fStack_3c;
  fVar9 = fVar9 + fStack_38;
  pfVar14 = *(float **)(unaff_retaddr + 0x1ac);
  *pfVar14 = fVar8;
  pfVar14[1] = fVar10;
  pfVar14[2] = fVar9;
  **(undefined4 **)(unaff_retaddr + 0x1d4) = uVar15;
  pfVar14 = *(float **)(unaff_retaddr + 0x1b4);
  *pfVar14 = fStack_5c;
  pfVar14[1] = fVar2;
  puVar7 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *puVar7 = uStack_1c;
  puVar7[1] = uStack_18;
  puVar7[2] = uStack_14;
  FUN_1001e0e0();
  pfVar14 = *(float **)(unaff_retaddr + 0x1ac);
  puVar7 = *(undefined4 **)(unaff_retaddr + 0x1d4);
  *pfVar14 = (fVar8 - fStack_28) + fStack_34;
  pfVar14[1] = (fVar10 - fStack_24) + fStack_30;
  pfVar14[2] = (fVar9 - fStack_20) + fStack_2c;
  *puVar7 = uVar15;
  pfVar14 = *(float **)(unaff_retaddr + 0x1b4);
  puVar7 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *pfVar14 = fStack_5c;
  pfVar14[1] = fVar1;
  *puVar7 = uStack_1c;
  puVar7[1] = uStack_18;
  puVar7[2] = uStack_14;
  FUN_1001e0e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100c3db0(int param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float10 fVar10;
  undefined4 unaff_retaddr;
  float fVar11;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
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
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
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
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x3c))(&local_c);
  pfVar9 = (float *)((uint)*(ushort *)(param_1 + 0x28) * 0x20 + _DAT_1050dd98);
  iStack_a4._0_1_ = (undefined1)(int)ROUND(fStack_10 * 255.0);
  uStack_a0 = (undefined1)iStack_a4;
  uStack_9d = *(undefined1 *)(param_1 + 0x25);
  iStack_a4._0_1_ = (undefined1)(int)ROUND(local_c * 255.0);
  uStack_9f = (undefined1)iStack_a4;
  iStack_a4._0_1_ = (undefined1)(int)ROUND(fStack_8 * 255.0);
  uStack_9e = (undefined1)iStack_a4;
  fStack_78 = pfVar9[4];
  fStack_74 = pfVar9[5];
  fStack_70 = pfVar9[6];
  fStack_6c = pfVar9[7];
  if (*(int *)(param_1 + 0x28) == 0) {
    fStack_78 = pfVar9[6];
    fStack_70 = pfVar9[4];
  }
  fStack_50 = (fStack_70 + fStack_78) * 0.5;
  fVar10 = (float10)FUN_10022b50(*(undefined2 *)(param_1 + 0x2a));
  fStack_98 = (float)((float10)pfVar9[1] * fVar10);
  fVar1 = (float)(((float10)pfVar9[2] * fVar10 - (float10)*pfVar9 * fVar10) * (float10)0.5);
  fStack_20 = (float)((float10)pfVar9[3] * fVar10 - (float10)pfVar9[1] * fVar10);
  FUN_100c2fa0();
  iVar6 = *(int *)(param_1 + 0x2c);
  iVar5 = 0;
  fStack_84 = *(float *)(iVar6 + 0x6c) * fVar1 * 2.0;
  fStack_80 = *(float *)(iVar6 + 0x70) * fVar1 * 2.0;
  fStack_7c = *(float *)(iVar6 + 0x74) * fVar1 * 2.0;
  if ((_DAT_1050da34 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_24 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1050da3c) *
              *(float *)(*(int *)(param_1 + 0x2c) + 0x84);
  if (0.0 < fStack_24) {
    fVar10 = (float10)fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) +
                           (float10)*(float *)(param_1 + 8));
    fVar11 = (float)fVar10;
    pfVar9 = (float *)FUN_1015adf0(&fStack_48,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x78));
    fStack_84 = fVar11 * *pfVar9 * fStack_24 + fStack_84;
    fStack_80 = pfVar9[1] * fVar11 * fStack_24 + fStack_80;
    fStack_7c = fStack_24 * pfVar9[2] * fVar11 + fStack_7c;
  }
  pfVar9 = *(float **)(param_1 + 0x2c);
  fStack_90 = pfVar9[0x12] * fStack_98 + *(float *)(param_1 + 8);
  fStack_8c = pfVar9[0x13] * fStack_98 + *(float *)(param_1 + 0xc);
  fStack_88 = fStack_98 * pfVar9[0x14] + *(float *)(param_1 + 0x10);
  fStack_68 = *pfVar9 * fVar1;
  fStack_64 = pfVar9[1] * fVar1;
  fStack_60 = pfVar9[2] * fVar1;
  fStack_5c = pfVar9[9] * fVar1;
  fStack_58 = pfVar9[10] * fVar1;
  fStack_54 = pfVar9[0xb] * fVar1;
  fStack_9c = pfVar9[0x12] * fStack_20;
  fStack_98 = pfVar9[0x13] * fStack_20;
  fStack_94 = pfVar9[0x14] * fStack_20;
  fStack_48 = fStack_5c;
  fStack_44 = fStack_58;
  fStack_40 = fStack_54;
  fStack_30 = fStack_68;
  fStack_2c = fStack_64;
  fStack_28 = fStack_60;
  pfVar9 = (float *)FUN_10173660();
  fVar4 = fStack_7c;
  fVar3 = fStack_80;
  fVar1 = *pfVar9 - *(float *)(param_1 + 8);
  fVar11 = pfVar9[1] - *(float *)(param_1 + 0xc);
  fVar7 = pfVar9[2] - *(float *)(param_1 + 0x10);
  bVar2 = 0.0 < fVar1 * fStack_5c + fVar11 * fStack_58 + fVar7 * fStack_54;
  if (fVar1 * fStack_68 + fVar11 * fStack_64 + fStack_60 * fVar7 <= 0.0) {
    iVar6 = 2 - (uint)bVar2;
  }
  else {
    iVar6 = (-(uint)bVar2 & 0xfffffffd) + 3;
  }
  iStack_a4 = 4;
  do {
    fVar1 = fStack_78;
    switch(iVar6) {
    case 0:
      fVar11 = -fStack_68;
      fVar7 = -fStack_64;
      fVar8 = -fStack_60;
      fStack_3c = fVar11;
      fStack_38 = fVar7;
      fStack_34 = fVar8;
      goto LAB_100c4268;
    case 1:
      fVar11 = -fStack_5c;
      fVar7 = -fStack_58;
      fVar8 = -fStack_54;
      fStack_1c = fVar11;
      fStack_18 = fVar7;
      fStack_14 = fVar8;
      break;
    case 2:
      fVar7 = fStack_2c;
      fVar8 = fStack_28;
      fVar11 = fStack_30;
      break;
    case 3:
      fVar7 = fStack_44;
      fVar8 = fStack_40;
      fVar11 = fStack_48;
LAB_100c4268:
      fVar1 = fStack_70;
      break;
    default:
      goto switchD_100c412d_default;
    }
    FUN_100bfd30(unaff_retaddr,fStack_90,fStack_8c,fStack_88,fStack_84,fVar3,fVar4,fStack_50,
                 fStack_74,fVar1,fStack_6c,&uStack_a0,fVar11,fVar7,fVar8,fStack_9c,fStack_98,
                 fStack_94);
switchD_100c412d_default:
    iVar6 = iVar6 + 1;
    if (3 < iVar6) {
      iVar6 = 0;
    }
    iStack_a4 = iStack_a4 + -1;
    if (iStack_a4 == 0) {
      return;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100c4310(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 unaff_retaddr;
  int iVar17;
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
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x3c))(&local_18);
  pfVar11 = (float *)((uint)*(ushort *)(param_1 + 0x28) * 0x20 + _DAT_1050dd98);
  fStack_74._0_1_ = (undefined1)(int)ROUND(local_18 * 255.0);
  uVar7 = CONCAT11(fStack_74._0_1_,(char)(int)ROUND(fStack_1c * 255.0));
  fStack_74 = (float)(int)ROUND(fStack_14 * 255.0);
  uStack_78 = CONCAT13(*(undefined1 *)(param_1 + 0x25),CONCAT12(fStack_74._0_1_,uVar7));
  fStack_54 = pfVar11[4];
  fStack_50 = pfVar11[5];
  fStack_5c = pfVar11[6];
  fStack_58 = pfVar11[7];
  if (*(int *)(param_1 + 0x28) == 0) {
    fStack_54 = pfVar11[6];
    fStack_5c = pfVar11[4];
  }
  fVar12 = (float10)FUN_10022b50(*(undefined2 *)(param_1 + 0x2a));
  fStack_64 = (float)((float10)*pfVar11 * fVar12);
  fStack_60 = (float)((float10)pfVar11[1] * fVar12);
  fStack_6c = (float)((float10)pfVar11[2] * fVar12);
  fStack_68 = (float)(fVar12 * (float10)pfVar11[3]);
  pfVar8 = (float *)FUN_10173660();
  pfVar11 = *(float **)(param_1 + 0x2c);
  fVar3 = *pfVar8 - *(float *)(param_1 + 8);
  fVar6 = pfVar8[1] - *(float *)(param_1 + 0xc);
  fVar5 = pfVar8[2] - *(float *)(param_1 + 0x10);
  fVar4 = pfVar11[3] * fVar3 + pfVar11[4] * fVar6 + pfVar11[5] * fVar5;
  iVar17 = 0;
  if (*pfVar11 * fVar3 + pfVar11[1] * fVar6 + pfVar11[2] * fVar5 <= 0.0) {
    if (fVar4 <= 0.0) goto LAB_100c44d3;
  }
  else if (fVar4 <= 0.0) {
    iVar17 = 1;
    goto LAB_100c44d3;
  }
  if (pfVar11[8] * fVar5 + pfVar11[7] * fVar6 + pfVar11[6] * fVar3 <= 0.0) {
    iVar17 = 2;
  }
LAB_100c44d3:
  fStack_70 = fStack_68 - fStack_60;
  fStack_6c = fStack_6c - fStack_64;
  FUN_100c2fa0();
  FUN_1015adf0(&fStack_10,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x78));
  iVar9 = 0;
  if ((_DAT_1050da34 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar10 = 3;
  fVar12 = (float10)*(float *)(iVar9 * 0x10 + 0x2c + DAT_1050da3c) *
           (float10)*(float *)(*(int *)(param_1 + 0x2c) + 0x84);
  fStack_74 = (float)fVar12;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x2c);
    iVar9 = iVar17 * 3 + 0x12;
    pfVar11 = (float *)(iVar2 + iVar9 * 4);
    fStack_4c = *(float *)(iVar2 + iVar9 * 4) * fStack_70;
    pfVar8 = (float *)(iVar2 + (iVar17 * 3 + 9) * 4);
    fStack_48 = pfVar11[1] * fStack_70;
    fStack_44 = pfVar11[2] * fStack_70;
    fVar13 = (float10)fStack_6c;
    fStack_40 = (float)((float10)*pfVar8 * fVar13);
    fStack_3c = (float)((float10)pfVar8[1] * fVar13);
    fStack_38 = (float)((float10)pfVar8[2] * fVar13);
    fVar14 = (float10)fStack_64;
    fVar15 = (float10)fStack_60;
    pfVar1 = (float *)(iVar2 + iVar17 * 0xc);
    fVar16 = (float10)*(float *)(iVar2 + 0x7c) * fVar13;
    fStack_28 = (float)((float10)*pfVar1 * fVar16 +
                       (float10)*pfVar11 * fVar15 +
                       (float10)*pfVar8 * fVar14 + (float10)*(float *)(param_1 + 8));
    fStack_24 = (float)((float10)pfVar1[1] * fVar16 +
                       (float10)pfVar11[1] * fVar15 +
                       (float10)pfVar8[1] * fVar14 + (float10)*(float *)(param_1 + 0xc));
    fStack_20 = (float)(fVar16 * (float10)pfVar1[2] +
                       fVar15 * (float10)pfVar11[2] +
                       (float10)pfVar8[2] * fVar14 + (float10)*(float *)(param_1 + 0x10));
    fVar14 = (float10)fsin((float10)iVar17 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc) +
                           (float10)*(float *)(param_1 + 8));
    fStack_34 = (float)((float10)*(float *)(iVar2 + 0x6c) * fVar13 +
                       (float10)fStack_10 * fVar14 * fVar12);
    fStack_30 = (float)((float10)*(float *)(iVar2 + 0x70) * fVar13 +
                       (float10)fStack_c * fVar14 * fVar12);
    fStack_2c = (float)((float10)*(float *)(iVar2 + 0x74) * fVar13 +
                       (float10)fStack_8 * fVar14 * fVar12);
    FUN_100bfd30(unaff_retaddr,fStack_28,fStack_24,fStack_20,fStack_34,fStack_30,fStack_2c,fStack_54
                 ,fStack_50,fStack_5c,fStack_58,&uStack_78,fStack_40,fStack_3c,fStack_38,fStack_4c,
                 fStack_48,fStack_44);
    iVar17 = iVar17 + 1;
    if (2 < iVar17) {
      iVar17 = 0;
    }
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) break;
    fVar12 = (float10)fStack_74;
  }
  return;
}



undefined4 __thiscall FUN_100c4740(undefined4 param_1,byte param_2)

{
  FUN_100c3450();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float FUN_100c4760(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  undefined2 in_FPUControlWord;
  float10 fVar12;
  float fVar13;
  int *piVar14;
  int iStack_1c;
  int local_18;
  float fStack_14;
  float local_10 [2];
  float fStack_8;
  float *pfStack_4;
  
  iVar4 = param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CDetailObjectSystem::SortSpritesBackToFront",
             0,"Detail_Prop_Rendering",false,4);
  piVar14 = &local_18;
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x24))(param_1,local_10);
  fStack_8 = 1.0;
  iVar7 = FUN_100579a0();
  if (iVar7 != 0) {
    fVar12 = (float10)FUN_1001a720();
    fStack_8 = (float)((float10)1 / fVar12);
  }
  iVar7 = 0;
  if ((_DAT_1050d944 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar3 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1050d94c);
  iVar7 = 0;
  fVar13 = fVar3 * fVar3;
  if ((_DAT_1050d9bc & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  pfVar5 = pfStack_4;
  fVar13 = fVar13 * fStack_8;
  fVar3 = (fVar3 - *(float *)(iVar7 * 0x10 + 0x2c + DAT_1050d9c4)) * fStack_8;
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = fVar3 * fVar3;
  }
  iVar7 = (int)piVar14 + iStack_1c;
  fVar10 = 0.0;
  fStack_14 = 255.0 / (fVar13 - fVar3);
  if (iStack_1c < iVar7) {
    pfStack_4 = (float *)(iStack_1c * 0x30);
    do {
      pfVar6 = pfStack_4;
      iVar9 = *(int *)(local_18 + 0x1c);
      pfVar8 = (float *)(**(code **)(*(int *)((int)pfStack_4 + iVar9 + 4) + 4))();
      local_10[0] = (pfVar8[2] - pfVar5[2]) * (pfVar8[2] - pfVar5[2]) +
                    (pfVar8[1] - pfVar5[1]) * (pfVar8[1] - pfVar5[1]) +
                    (*pfVar8 - *pfVar5) * (*pfVar8 - *pfVar5);
      if ((NAN(fVar13) || NAN(local_10[0])) || fVar13 < local_10[0] == (fVar13 == local_10[0])) {
        if ((fVar3 <= 0.0) || (local_10[0] <= fVar3)) {
          *(undefined1 *)((int)pfVar6 + iVar9 + 0x25) = 0xff;
        }
        else {
          fStack_8 = (float)CONCAT22(fStack_8._2_2_,in_FPUControlWord);
          param_1._0_1_ = (undefined1)(int)ROUND((fVar13 - local_10[0]) * fStack_14);
          *(undefined1 *)((int)pfVar6 + iVar9 + 0x25) = (undefined1)param_1;
        }
        if (((*(byte *)((int)pfVar6 + iVar9 + 0x24) & 0xc) != 0) &&
           (*(char *)((int)pfVar6 + iVar9 + 0x25) != '\0')) {
          FUN_100bfca0();
          *(float *)(iVar4 + 4 + (int)fVar10 * 8) = local_10[0];
          *(int *)(iVar4 + (int)fVar10 * 8) = iStack_1c;
          fVar10 = (float)((int)fVar10 + 1);
        }
      }
      pfStack_4 = pfStack_4 + 0xc;
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < iVar7);
    fStack_8 = fVar10;
    if (fVar10 != 0.0) {
      iVar7 = (int)fVar10 * 8 >> 3;
      if ((1 < iVar7) && (iVar9 = iVar7 - ((int)fVar10 * 8 >> 0x1f) >> 1, 0 < iVar9)) {
        iVar11 = iVar4 + iVar9 * 8;
        do {
          puVar1 = (undefined4 *)(iVar11 + -4);
          puVar2 = (undefined4 *)(iVar11 + -8);
          iVar11 = iVar11 + -8;
          iVar9 = iVar9 + -1;
          FUN_100c0240(iVar4,iVar9,iVar7,*puVar2,*puVar1,&LAB_100bf700);
        } while (0 < iVar9);
      }
      fVar10 = fStack_8;
      FUN_100c2980(iVar4,iVar4 + (int)fStack_8 * 8,&LAB_100bf700);
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return fVar10;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_100c4a00(int param_1,int param_2,float *param_3,float *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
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
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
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
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  int local_17c;
  float *local_174;
  
  pfVar19 = *(float **)(param_2 + 0xc);
  local_17c = *(int *)(param_2 + 8);
  fVar11 = *param_4;
  fVar3 = *param_3;
  fVar12 = param_4[1];
  fVar13 = param_4[2];
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar14 = 1.0 / (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0xa4));
  fVar6 = *(float *)(param_1 + 0xa0);
  pfVar21 = *(float **)(param_1 + 0x90);
  piVar18 = *(int **)(param_1 + 0x8c);
  fVar7 = *(float *)(param_1 + 0xa4);
  fVar8 = *param_4;
  fVar9 = param_4[1];
  fVar10 = param_4[2];
  iVar23 = 2;
  pfVar15 = pfVar21 + 0x14;
  local_174 = pfVar21;
  do {
    fVar26 = *pfVar19;
    fVar30 = pfVar19[1];
    fVar32 = pfVar19[2];
    fVar34 = pfVar19[3];
    fVar65 = pfVar19[4];
    fVar67 = pfVar19[5];
    fVar69 = pfVar19[6];
    fVar71 = pfVar19[7];
    fVar43 = pfVar19[8];
    fVar48 = pfVar19[9];
    fVar51 = pfVar19[10];
    fVar54 = pfVar19[0xb];
    fVar35 = fVar43 - fVar5;
    fVar37 = fVar48 - fVar5;
    fVar39 = fVar51 - fVar5;
    fVar40 = fVar54 - fVar5;
    fVar55 = fVar26 - fVar3;
    fVar57 = fVar30 - fVar3;
    fVar59 = fVar32 - fVar3;
    fVar60 = fVar34 - fVar3;
    fVar41 = fVar65 - fVar4;
    fVar46 = fVar67 - fVar4;
    fVar49 = fVar69 - fVar4;
    fVar52 = fVar71 - fVar4;
    fVar25 = fVar41 * fVar41 + fVar55 * fVar55 + fVar35 * fVar35;
    fVar29 = fVar46 * fVar46 + fVar57 * fVar57 + fVar37 * fVar37;
    fVar31 = fVar49 * fVar49 + fVar59 * fVar59 + fVar39 * fVar39;
    fVar33 = fVar52 * fVar52 + fVar60 * fVar60 + fVar40 * fVar40;
    auVar45._0_4_ = fVar8 * fVar55 + fVar9 * fVar41 + fVar35 * fVar10;
    auVar45._4_4_ = fVar8 * fVar57 + fVar9 * fVar46 + fVar37 * fVar10;
    auVar45._8_4_ = fVar8 * fVar59 + fVar9 * fVar49 + fVar39 * fVar10;
    auVar45._12_4_ = fVar8 * fVar60 + fVar9 * fVar52 + fVar40 * fVar10;
    auVar28._4_4_ = -(uint)(fVar6 < fVar29);
    auVar28._0_4_ = -(uint)(fVar6 < fVar25);
    auVar28._8_4_ = -(uint)(fVar6 < fVar31);
    auVar28._12_4_ = -(uint)(fVar6 < fVar33);
    pfVar20 = (float *)movmskps(pfVar21,auVar45 | auVar28);
    pfVar16 = pfVar15;
    pfVar21 = pfVar20;
    if (pfVar20 != (float *)0xf) {
      fVar35 = (float)DAT_10463850;
      fVar37 = DAT_10463850._4_4_;
      fVar39 = DAT_10463850._8_4_;
      fVar40 = DAT_10463850._12_4_;
      auVar27._0_4_ = (fVar25 - fVar7) * fVar14;
      auVar27._4_4_ = (fVar29 - fVar7) * fVar14;
      auVar27._8_4_ = (fVar31 - fVar7) * fVar14;
      auVar27._12_4_ = (fVar33 - fVar7) * fVar14;
      fVar41 = -fVar41;
      fVar46 = -fVar46;
      fVar49 = -fVar49;
      fVar52 = -fVar52;
      auVar28 = maxps(auVar27,_DAT_10463850);
      auVar44._0_4_ = fVar41 * fVar41 + fVar55 * fVar55 + fVar35 * fVar35;
      auVar44._4_4_ = fVar46 * fVar46 + fVar57 * fVar57 + fVar37 * fVar37;
      auVar44._8_4_ = fVar49 * fVar49 + fVar59 * fVar59 + fVar39 * fVar39;
      auVar44._12_4_ = fVar52 * fVar52 + fVar60 * fVar60 + fVar40 * fVar40;
      auVar45 = rsqrtps(auVar44,auVar44);
      fVar42 = auVar45._0_4_;
      fVar47 = auVar45._4_4_;
      fVar50 = auVar45._8_4_;
      fVar53 = auVar45._12_4_;
      auVar28 = minps(auVar28,_DAT_10463860);
      fVar61 = pfVar19[0xc];
      fVar62 = pfVar19[0xd];
      fVar63 = pfVar19[0xe];
      fVar64 = pfVar19[0xf];
      fVar66 = (DAT_10463860._4_4_ - auVar28._4_4_) * fRam104abc74 + fRam104abc64;
      fVar68 = (DAT_10463860._8_4_ - auVar28._8_4_) * fRam104abc78 + fRam104abc68;
      fVar70 = (DAT_10463860._12_4_ - auVar28._12_4_) * fRam104abc7c + fRam104abc6c;
      fVar56 = fVar61 * fVar42 * fVar41;
      fVar58 = fVar62 * fVar47 * fVar46;
      fVar49 = fVar63 * fVar50 * fVar49;
      fVar52 = fVar64 * fVar53 * fVar52;
      fVar36 = fVar61 * fVar42 * fVar35;
      fVar38 = fVar62 * fVar47 * fVar37;
      fVar39 = fVar63 * fVar50 * fVar39;
      fVar40 = fVar64 * fVar53 * fVar40;
      fVar35 = pfVar19[0x10];
      fVar41 = pfVar19[0x11];
      fVar37 = pfVar19[0x12];
      fVar46 = pfVar19[0x13];
      pfVar15[0x20] = ((float)DAT_10463860 - auVar28._0_4_) * _DAT_104abc70 + _DAT_104abc60;
      pfVar15[0x21] = fVar66;
      pfVar15[0x22] = fVar68;
      pfVar15[0x23] = fVar70;
      fVar61 = fVar61 * fVar42 * fVar55;
      fVar62 = fVar62 * fVar47 * fVar57;
      fVar63 = fVar63 * fVar50 * fVar59;
      fVar64 = fVar64 * fVar53 * fVar60;
      fVar26 = fVar26 + fVar56;
      fVar30 = fVar30 + fVar58;
      fVar32 = fVar32 + fVar49;
      fVar34 = fVar34 + fVar52;
      *local_174 = fVar26;
      local_174[1] = fVar30;
      local_174[2] = fVar32;
      local_174[3] = fVar34;
      fVar43 = fVar43 + fVar36;
      fVar48 = fVar48 + fVar38;
      fVar51 = fVar51 + fVar39;
      fVar54 = fVar54 + fVar40;
      pfVar15[-0xc] = fVar43;
      pfVar15[-0xb] = fVar48;
      pfVar15[-10] = fVar51;
      pfVar15[-9] = fVar54;
      fVar43 = fVar43 - fVar35 * 1.0;
      fVar48 = fVar48 - fVar41 * 1.0;
      fVar51 = fVar51 - fVar37 * 1.0;
      fVar54 = fVar54 - fVar46 * 1.0;
      fVar65 = fVar65 + fVar61;
      fVar67 = fVar67 + fVar62;
      fVar69 = fVar69 + fVar63;
      fVar71 = fVar71 + fVar64;
      pfVar15[-0x10] = fVar65;
      pfVar15[-0xf] = fVar67;
      pfVar15[-0xe] = fVar69;
      pfVar15[-0xd] = fVar71;
      *pfVar15 = fVar43;
      pfVar15[1] = fVar48;
      pfVar15[2] = fVar51;
      pfVar15[3] = fVar54;
      fVar26 = fVar26 - fVar35 * 0.0;
      fVar30 = fVar30 - fVar41 * 0.0;
      fVar32 = fVar32 - fVar37 * 0.0;
      fVar34 = fVar34 - fVar46 * 0.0;
      pfVar15[-8] = fVar26;
      pfVar15[-7] = fVar30;
      pfVar15[-6] = fVar32;
      pfVar15[-5] = fVar34;
      fVar65 = fVar65 - fVar35 * 0.0;
      fVar67 = fVar67 - fVar41 * 0.0;
      fVar69 = fVar69 - fVar37 * 0.0;
      fVar71 = fVar71 - fVar46 * 0.0;
      pfVar15[-4] = fVar65;
      pfVar15[-3] = fVar67;
      pfVar15[-2] = fVar69;
      pfVar15[-1] = fVar71;
      fVar56 = (fVar26 - fVar56) - fVar56;
      fVar58 = (fVar30 - fVar58) - fVar58;
      fVar49 = (fVar32 - fVar49) - fVar49;
      fVar52 = (fVar34 - fVar52) - fVar52;
      pfVar15[4] = fVar56;
      pfVar15[5] = fVar58;
      pfVar15[6] = fVar49;
      pfVar15[7] = fVar52;
      fVar61 = (fVar65 - fVar61) - fVar61;
      fVar62 = (fVar67 - fVar62) - fVar62;
      fVar63 = (fVar69 - fVar63) - fVar63;
      fVar64 = (fVar71 - fVar64) - fVar64;
      pfVar15[8] = fVar61;
      pfVar15[9] = fVar62;
      pfVar15[10] = fVar63;
      pfVar15[0xb] = fVar64;
      fVar36 = (fVar43 - fVar36) - fVar36;
      fVar38 = (fVar48 - fVar38) - fVar38;
      fVar39 = (fVar51 - fVar39) - fVar39;
      fVar40 = (fVar54 - fVar40) - fVar40;
      pfVar15[0xc] = fVar36;
      pfVar15[0xd] = fVar38;
      pfVar15[0xe] = fVar39;
      pfVar15[0xf] = fVar40;
      pfVar15[0x18] = fVar36 + fVar35 * 1.0;
      pfVar15[0x19] = fVar38 + fVar41 * 1.0;
      pfVar15[0x1a] = fVar39 + fVar37 * 1.0;
      pfVar15[0x1b] = fVar40 + fVar46 * 1.0;
      pfVar15[0x10] = fVar56 + fVar35 * 0.0;
      pfVar15[0x11] = fVar58 + fVar41 * 0.0;
      pfVar15[0x12] = fVar49 + fVar37 * 0.0;
      pfVar15[0x13] = fVar52 + fVar46 * 0.0;
      pfVar15[0x14] = fVar61 + fVar35 * 0.0;
      pfVar15[0x15] = fVar62 + fVar41 * 0.0;
      pfVar15[0x16] = fVar63 + fVar37 * 0.0;
      pfVar15[0x17] = fVar64 + fVar46 * 0.0;
      fVar26 = pfVar19[0x19];
      fVar30 = pfVar19[0x1a];
      fVar32 = pfVar19[0x1b];
      pfVar15[0x24] = pfVar19[0x18];
      pfVar15[0x25] = fVar26;
      pfVar15[0x26] = fVar30;
      pfVar15[0x27] = fVar32;
      fVar26 = pfVar19[0x15];
      fVar30 = pfVar19[0x16];
      fVar32 = pfVar19[0x17];
      pfVar15[0x1c] = pfVar19[0x14];
      pfVar15[0x1d] = fVar26;
      pfVar15[0x1e] = fVar30;
      pfVar15[0x1f] = fVar32;
      piVar18[1] = (int)fVar25;
      *piVar18 = iVar23 + -2;
      local_174 = local_174 + 0x40;
      piVar18[3] = (int)fVar29;
      piVar18[2] = iVar23 + -1;
      piVar18[5] = (int)fVar31;
      piVar18[4] = iVar23;
      pfVar21 = (float *)(iVar23 + 1);
      piVar18[7] = (int)fVar33;
      piVar18[6] = (int)pfVar21;
      iVar23 = iVar23 + 4;
      pfVar15[0x28] = -fVar11;
      piVar18 = piVar18 + 8;
      pfVar16 = pfVar15 + 0x40;
      pfVar15[0x29] = -fVar12;
      pfVar15[0x2a] = -fVar13;
      pfVar15[0x2b] = 0.0;
    }
    pfVar19 = pfVar19 + 0x1c;
    local_17c = local_17c + -1;
    pfVar15 = pfVar16;
  } while (local_17c != 0);
  local_17c = (int)piVar18 - *(int *)(param_1 + 0x8c) >> 3;
  if (pfVar20 != (float *)0xf) {
    local_17c = local_17c - (-*(int *)(param_2 + 4) & 3U);
  }
  if (local_17c != 0) {
    iVar23 = *(int *)(param_1 + 0x8c);
    iVar17 = local_17c * 8 >> 3;
    if ((1 < iVar17) && (iVar24 = iVar17 - (local_17c * 8 >> 0x1f) >> 1, 0 < iVar24)) {
      iVar22 = iVar23 + iVar24 * 8;
      do {
        puVar1 = (undefined4 *)(iVar22 + -4);
        puVar2 = (undefined4 *)(iVar22 + -8);
        iVar22 = iVar22 + -8;
        iVar24 = iVar24 + -1;
        FUN_100c0240(iVar23,iVar24,iVar17,*puVar2,*puVar1,&LAB_100bf700);
      } while (0 < iVar24);
    }
    FUN_100c2980(*(int *)(param_1 + 0x8c),*(int *)(param_1 + 0x8c) + local_17c * 8,&LAB_100bf700);
  }
  return local_17c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100c4ea0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  int unaff_EDI;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  int *piVar22;
  undefined4 uVar23;
  int *piStack_238;
  uint *puVar24;
  undefined1 auStack_21e [6];
  int *piStack_218;
  int iStack_214;
  int iStack_210;
  undefined1 auStack_20c [4];
  int *piStack_208;
  int local_204;
  int *local_200 [36];
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  int *piStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_11c;
  undefined4 uStack_d8;
  int *piStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_38;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  
  local_204 = param_1;
  iVar9 = FUN_100c0110(in_stack_00000014,in_stack_00000018,local_200);
  if (iVar9 == 0) {
    return;
  }
  iVar9 = 0;
  if ((_DAT_105221e4 & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar9 + 3) * 0x10 + DAT_105221ec) == 0) {
    return;
  }
  piVar10 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  local_200[0] = piVar10;
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))();
  }
  iVar9 = 10;
  (**(code **)(*piVar10 + 0x50))();
  (**(code **)(*piVar10 + 0x54))();
  (**(code **)(*piVar10 + 0x7c))();
  piStack_238 = *(int **)(param_1 + 0x70);
  cVar8 = FUN_100c02d0();
  if (cVar8 == '\0') {
    iVar11 = 0;
    if ((_DAT_105221e4 & 0x200) != 0) {
      iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar11 + 3) * 0x10 + DAT_105221ec) != 2) goto LAB_100c4f86;
  }
  piStack_238 = *(int **)(param_1 + 0x74);
LAB_100c4f86:
  FUN_1001e2e0();
  local_200[0] = (int *)FUN_100bf970();
  piVar12 = (int *)CONCAT31((int3)((uint)local_200[0] >> 8),local_200[0] != (int *)0x2);
  piVar13 = (int *)(**(code **)(*piVar10 + 0xe0))(piVar12,0,0);
  uVar23 = 0;
  piVar22 = piVar13;
  piStack_208 = piVar13;
  (**(code **)(*piVar10 + 0x200))(piVar13,0,&local_204,local_200);
  piVar14 = (int *)((int)(iStack_214 + (iStack_214 >> 0x1f & 3U)) >> 2);
  piVar10 = (int *)(iStack_210 / 6);
  if ((int)piVar14 < iStack_210 / 6) {
    piVar10 = piVar14;
  }
  if ((int)piVar12 < (int)piVar10) {
    piVar10 = piVar12;
  }
  piVar14 = piVar10;
  FUN_1001e790(piVar13,7,piVar10);
  iVar11 = 0;
  piVar12 = piVar10;
  if (0 < iStack_10) {
    do {
      iVar15 = (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x1c))
                         (*(undefined2 *)(iStack_c + iVar11 * 2),0);
      if (iVar15 != 0) {
        piVar16 = (int *)FUN_100c4a00(iVar15,uStack_20,uStack_1c,uStack_18,uStack_14);
        puVar24 = *(uint **)(unaff_EDI + 0x8c);
        iVar15 = *(int *)(unaff_EDI + 0x90);
        uVar2 = uStack_154;
        while( true ) {
          iVar9 = 0;
          uStack_154 = uVar2;
          if (piVar16 == (int *)0x0) break;
          if (piVar10 == (int *)0x0) {
            if ((char)piStack_150 != '\0') {
              uVar17 = FUN_1001e460(uVar2,uStack_68);
              FUN_1001e1c0(uVar2,uVar17);
            }
            (**(code **)(*piStack_158 + 0x50))(uStack_68,uStack_134,auStack_20c);
            uStack_148 = 0;
            uStack_144 = 0;
            uStack_78 = 0;
            uStack_80 = 0;
            uStack_d8 = 0xffffffff;
            uStack_164 = 0;
            (**(code **)(*piVar13 + 0x30))(0xffffffff,0);
            if (piVar16 == (int *)0x2) {
              (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar13);
            }
            uStack_164 = CONCAT31(uStack_164._1_3_,1);
            uStack_168 = 7;
            piVar10 = piVar12;
            piStack_16c = piVar13;
            (**(code **)(*piVar13 + 0x28))(2);
            (**(code **)(*piStack_170 + 0x44))((int)piVar12 * 4,(int)piVar12 * 6,auStack_21e + -6);
            uStack_134 = 0;
            uStack_11c = 0;
            uStack_12c = 0;
            piStack_13c = piVar13 + 1;
            piStack_130 = piStack_170;
            uStack_14c = uStack_168;
            uStack_140 = uStack_15c;
            iStack_138 = (int)piVar12 * 6;
            FUN_1001dff0(piVar13,(int)piVar12 * 4,auStack_20c);
            uStack_12c = 0;
            FUN_1001e060(piVar22,uVar23,piVar10);
            piVar10 = piVar12;
          }
          if ((int)piVar16 < (int)piVar10) {
            piVar18 = piVar16;
          }
          else {
            piVar18 = piVar10;
          }
          piVar16 = (int *)((int)piVar16 - (int)piVar18);
          piVar10 = (int *)((int)piVar10 - (int)piVar18);
          piStack_238 = piVar10;
          uVar2 = uStack_154;
          if (piVar18 != (int *)0x0) {
            do {
              piVar18 = (int *)((int)piVar18 + -1);
              uVar19 = *puVar24 & 3;
              iVar21 = ((int)*puVar24 >> 2) * 0x100 + iVar15;
              uVar2 = *(undefined4 *)(iVar21 + 0x10 + uVar19 * 4);
              uVar3 = *(undefined1 *)(iVar21 + 0xc0 + uVar19 * 4);
              uVar17 = *(undefined4 *)(iVar21 + 0x20 + uVar19 * 4);
              iVar7 = *(int *)(iVar21 + 0xe0 + uVar19 * 4);
              uVar4 = *(undefined1 *)(iVar21 + 0xc1 + uVar19 * 4);
              puVar1 = (undefined4 *)(iVar21 + 0xf0);
              iVar9 = iVar21 + uVar19 * 4;
              uVar5 = *(undefined1 *)(iVar9 + 0xc2);
              uVar6 = *(undefined1 *)(iVar9 + 0xd0);
              *puStack_60 = *(undefined4 *)(iVar21 + uVar19 * 4);
              puStack_60[1] = uVar2;
              puStack_60[2] = uVar17;
              uVar20 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar3),uVar4),uVar5);
              *puStack_38 = uVar20;
              uVar2 = *(undefined4 *)(iVar7 + 0x1c);
              *puStack_58 = *(undefined4 *)(iVar7 + 0x18);
              puStack_58[1] = uVar2;
              *puStack_5c = *puVar1;
              puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
              puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
              FUN_1001e0e0();
              uVar2 = *(undefined4 *)(iVar9 + 0x40);
              uVar17 = *(undefined4 *)(iVar9 + 0x50);
              *puStack_60 = *(undefined4 *)(iVar9 + 0x30);
              puStack_60[1] = uVar2;
              puStack_60[2] = uVar17;
              *puStack_38 = uVar20;
              uVar2 = *(undefined4 *)(iVar7 + 0x14);
              *puStack_58 = *(undefined4 *)(iVar7 + 0x18);
              puStack_58[1] = uVar2;
              *puStack_5c = *puVar1;
              puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
              puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
              FUN_1001e0e0();
              uVar2 = *(undefined4 *)(iVar9 + 0x70);
              uVar17 = *(undefined4 *)(iVar9 + 0x80);
              *puStack_60 = *(undefined4 *)(iVar9 + 0x60);
              puStack_60[1] = uVar2;
              puStack_60[2] = uVar17;
              *puStack_38 = uVar20;
              uVar2 = *(undefined4 *)(iVar7 + 0x14);
              *puStack_58 = *(undefined4 *)(iVar7 + 0x10);
              puStack_58[1] = uVar2;
              *puStack_5c = *puVar1;
              puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
              puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
              FUN_1001e0e0();
              uVar2 = *(undefined4 *)(iVar9 + 0xa0);
              uVar17 = *(undefined4 *)(iVar9 + 0xb0);
              *puStack_60 = *(undefined4 *)(iVar9 + 0x90);
              puStack_60[1] = uVar2;
              puStack_60[2] = uVar17;
              *puStack_38 = uVar20;
              uVar2 = *(undefined4 *)(iVar7 + 0x1c);
              *puStack_58 = *(undefined4 *)(iVar7 + 0x10);
              puStack_58[1] = uVar2;
              *puStack_5c = *puVar1;
              puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
              puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
              FUN_1001e0e0();
              puVar24 = puVar24 + 2;
              piVar12 = piVar14;
              piVar13 = piStack_218;
              uVar2 = uStack_154;
            } while (piVar18 != (int *)0x0);
          }
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iStack_10);
  }
  if ((char)piStack_150 != '\0') {
    uVar23 = FUN_1001e460(uStack_154,uStack_68);
    FUN_1001e1c0(uStack_154,uVar23);
  }
  (**(code **)(*piStack_158 + 0x50))(uStack_68,uStack_134,auStack_20c);
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_d8 = 0xffffffff;
  uStack_164 = 0;
  (**(code **)(*piVar13 + 0x30))(0xffffffff,0);
  if (iVar9 == 2) {
    (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar13);
  }
  (**(code **)(*piStack_238 + 0x58))();
  if ((piStack_88 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_88 + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_88 + 0x10))();
  }
  if ((piStack_150 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_150 + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_150 + 0x10))();
  }
  (**(code **)(*piStack_238 + 0xc))();
  (**(code **)(*piStack_238 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100c55b0(int param_1,int param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,float *param_8,char param_9)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int *unaff_ESI;
  uint *puVar20;
  int iVar21;
  int unaff_EDI;
  int *piVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  undefined4 uStack_220;
  int iStack_218;
  int *piStack_214;
  float fStack_210;
  undefined1 auStack_20c [4];
  int local_208;
  int *piStack_204;
  float local_1ec;
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  char cStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  int *piStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_11c;
  undefined4 uStack_d8;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_38;
  int iStack_20;
  
  local_208 = param_1;
  if ((param_9 != '\0') || (*(int *)(param_1 + 0x84) != param_7)) {
    *(int *)(param_1 + 0x84) = param_7;
    uVar11 = FUN_100c4a00(param_2,param_3,param_4,param_5,param_6);
    *(undefined4 *)(param_2 + 0x10) = uVar11;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  iVar8 = *(int *)(param_2 + 0x10);
  if (iVar8 == 0) {
    return;
  }
  local_1ec = (param_8[2] - param_3[2]) * (param_8[2] - param_3[2]) +
              (param_8[1] - param_3[1]) * (param_8[1] - param_3[1]) +
              (*param_8 - *param_3) * (*param_8 - *param_3);
  if (*(float *)(*(int *)(param_1 + 0x8c) + 4 + *(int *)(param_2 + 0x14) * 8) < local_1ec) {
    return;
  }
  piVar12 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  piStack_204 = piVar12;
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 8))();
  }
  (**(code **)(*piVar12 + 0x50))();
  (**(code **)(*piVar12 + 0x54))();
  (**(code **)(*piVar12 + 0x7c))();
  uVar11 = *(undefined4 *)(param_1 + 0x70);
  cVar10 = FUN_100c02d0();
  if (cVar10 == '\0') {
    iVar13 = 0;
    if ((_DAT_105221e4 & 0x200) != 0) {
      iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar13 + 3) * 0x10 + DAT_105221ec) != 2) goto LAB_100c56ef;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x74);
LAB_100c56ef:
  FUN_1001e2e0();
  piStack_204 = (int *)FUN_100bf970();
  iVar24 = 0;
  piVar14 = (int *)(**(code **)(*piVar12 + 0xe0))(0,0,0,uVar11);
  uVar11 = 0;
  piVar22 = piVar14;
  piStack_204 = piVar14;
  (**(code **)(*piVar12 + 0x200))(piVar14,0,&fStack_210,&local_208);
  iVar15 = (int)(uStack_220 + (uStack_220 >> 0x1f & 3U)) >> 2;
  iVar13 = iStack_218 / 6;
  if (iVar15 < iStack_218 / 6) {
    iVar13 = iVar15;
  }
  if (iVar8 < iVar13) {
    iVar13 = iVar8;
  }
  iVar15 = iVar13;
  iVar25 = iVar13;
  FUN_1001e790(piVar14,7,iVar13);
  puVar20 = (uint *)(*(int *)(param_1 + 0x8c) + *(int *)(iStack_20 + 0x14) * 8);
  iVar8 = *(int *)(unaff_EDI + 0x90);
  if (iVar24 != 0) {
    puVar23 = puVar20;
    do {
      uVar3 = uStack_154;
      fVar2 = (float)puVar20[1];
      if ((NAN(fStack_210) || NAN(fVar2)) || fStack_210 < fVar2 == (fStack_210 == fVar2)) break;
      if (iVar15 == 0) {
        if (cStack_150 != '\0') {
          uVar16 = FUN_1001e460(uStack_154,uStack_68);
          FUN_1001e1c0(uVar3,uVar16);
        }
        (**(code **)(*piStack_158 + 0x50))(uStack_68,uStack_134,auStack_20c);
        uStack_148 = 0;
        uStack_144 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_164 = 0;
        uStack_d8 = 0xffffffff;
        (**(code **)(*piVar14 + 0x30))(0xffffffff,0);
        if (iVar15 == 2) {
          (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar14);
        }
        uStack_164 = CONCAT31(uStack_164._1_3_,1);
        uStack_168 = 7;
        iVar15 = iVar13;
        piStack_16c = piVar14;
        (**(code **)(*piVar14 + 0x28))(2);
        (**(code **)(*piStack_170 + 0x44))(iVar13 * 4,iVar13 * 6,auStack_20c + -0x18);
        piStack_13c = piVar14 + 1;
        uStack_14c = uStack_168;
        uStack_134 = 0;
        uStack_11c = 0;
        piStack_130 = piStack_170;
        uStack_12c = 0;
        uStack_140 = uStack_15c;
        iStack_138 = iVar13 * 6;
        FUN_1001dff0(piVar14,iVar13 * 4,auStack_20c);
        uStack_12c = 0;
        FUN_1001e060(piVar22,uVar11,iVar15);
        iVar15 = iVar13;
        piVar12 = unaff_ESI;
      }
      if (iVar24 < iVar15) {
        iVar17 = iVar24;
      }
      else {
        iVar17 = iVar15;
      }
      iVar24 = iVar24 - iVar17;
      iVar15 = iVar15 - iVar17;
      if (iVar17 != 0) {
        do {
          iVar13 = iVar25;
          iVar17 = iVar17 + -1;
          uVar18 = *puVar20 & 3;
          iVar21 = ((int)*puVar20 >> 2) * 0x100 + iVar8;
          uVar3 = *(undefined4 *)(iVar21 + 0x10 + uVar18 * 4);
          uVar4 = *(undefined1 *)(iVar21 + 0xc0 + uVar18 * 4);
          uVar16 = *(undefined4 *)(iVar21 + 0x20 + uVar18 * 4);
          iVar9 = *(int *)(iVar21 + 0xe0 + uVar18 * 4);
          uVar5 = *(undefined1 *)(iVar21 + 0xc1 + uVar18 * 4);
          puVar1 = (undefined4 *)(iVar21 + 0xf0);
          iVar25 = iVar21 + uVar18 * 4;
          uVar6 = *(undefined1 *)(iVar25 + 0xc2);
          uVar7 = *(undefined1 *)(iVar25 + 0xd0);
          *puStack_60 = *(undefined4 *)(iVar21 + uVar18 * 4);
          puStack_60[1] = uVar3;
          puStack_60[2] = uVar16;
          uVar19 = CONCAT31(CONCAT21(CONCAT11(uVar7,uVar4),uVar5),uVar6);
          *puStack_38 = uVar19;
          uVar3 = *(undefined4 *)(iVar9 + 0x1c);
          *puStack_58 = *(undefined4 *)(iVar9 + 0x18);
          puStack_58[1] = uVar3;
          *puStack_5c = *puVar1;
          puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
          puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
          FUN_1001e0e0();
          uVar3 = *(undefined4 *)(iVar25 + 0x40);
          uVar16 = *(undefined4 *)(iVar25 + 0x50);
          *puStack_60 = *(undefined4 *)(iVar25 + 0x30);
          puStack_60[1] = uVar3;
          puStack_60[2] = uVar16;
          *puStack_38 = uVar19;
          uVar3 = *(undefined4 *)(iVar9 + 0x14);
          *puStack_58 = *(undefined4 *)(iVar9 + 0x18);
          puStack_58[1] = uVar3;
          *puStack_5c = *puVar1;
          puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
          puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
          FUN_1001e0e0();
          uVar3 = *(undefined4 *)(iVar25 + 0x70);
          uVar16 = *(undefined4 *)(iVar25 + 0x80);
          *puStack_60 = *(undefined4 *)(iVar25 + 0x60);
          puStack_60[1] = uVar3;
          puStack_60[2] = uVar16;
          *puStack_38 = uVar19;
          uVar3 = *(undefined4 *)(iVar9 + 0x14);
          *puStack_58 = *(undefined4 *)(iVar9 + 0x10);
          puStack_58[1] = uVar3;
          *puStack_5c = *puVar1;
          puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
          puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
          FUN_1001e0e0();
          uVar3 = *(undefined4 *)(iVar25 + 0xa0);
          uVar16 = *(undefined4 *)(iVar25 + 0xb0);
          *puStack_60 = *(undefined4 *)(iVar25 + 0x90);
          puStack_60[1] = uVar3;
          puStack_60[2] = uVar16;
          *puStack_38 = uVar19;
          uVar3 = *(undefined4 *)(iVar9 + 0x1c);
          *puStack_58 = *(undefined4 *)(iVar9 + 0x10);
          puStack_58[1] = uVar3;
          *puStack_5c = *puVar1;
          puStack_5c[1] = *(undefined4 *)(iVar21 + 0xf4);
          puStack_5c[2] = *(undefined4 *)(iVar21 + 0xf8);
          FUN_1001e0e0();
          puVar20 = puVar23 + 2;
          puVar23 = puVar20;
          iVar25 = iVar13;
        } while (iVar17 != 0);
        piVar12 = unaff_ESI;
        piVar14 = piStack_214;
      }
    } while (iVar24 != 0);
  }
  *(int *)(iStack_20 + 0x10) = iVar24;
  *(int *)(iStack_20 + 0x14) = (int)puVar20 - *(int *)(unaff_EDI + 0x8c) >> 3;
  if (cStack_150 != '\0') {
    uVar11 = FUN_1001e460(uStack_154,uStack_68);
    FUN_1001e1c0(uStack_154,uVar11);
  }
  (**(code **)(*piStack_158 + 0x50))(uStack_68,uStack_134,auStack_20c);
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_164 = 0;
  uStack_d8 = 0xffffffff;
  (**(code **)(*piVar14 + 0x30))(0xffffffff,0);
  if (iVar15 == 2) {
    (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar14);
  }
  (**(code **)(*piVar12 + 0x58))();
  FUN_1001e280();
  (**(code **)(*piVar12 + 0xc))();
  (**(code **)(*piVar12 + 4))();
  return;
}



undefined4 __thiscall FUN_100c5c90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100c0c20(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_100c29e0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100c5d40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,int param_6)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined1 uStack_235;
  undefined4 local_228;
  int iStack_224;
  int iStack_220;
  int local_21c;
  int *piStack_218;
  undefined1 auStack_214 [4];
  int local_210;
  int iStack_20c;
  int *piStack_204;
  int *piStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined1 uStack_124;
  undefined4 uStack_e0;
  int *piStack_90;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_70;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_18;
  int iStack_14;
  
  local_210 = param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CDetailObjectSystem::RenderTranslucentDetailObjects",0,"Detail_Prop_Rendering",false,4
            );
  iVar7 = param_6;
  if (param_6 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  local_21c = FUN_100bf970();
  local_228 = CONCAT31(local_228._1_3_,local_21c == 1);
  (**(code **)(*DAT_104f31cc + 0x70))();
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  piStack_204 = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  iVar5 = (**(code **)(*piVar4 + 0x248))();
  if (iVar5 == 0) {
LAB_100c5e82:
    FUN_100c4ea0(unaff_retaddr,param_2,param_3,param_4,iVar7,param_6);
  }
  else {
    iVar5 = 0;
    if ((_DAT_1050dc8c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1050dc94) == 0) goto LAB_100c5e82;
    iStack_224 = param_1;
    FUN_100bf570(param_6,iVar7 * 2);
    FUN_100c28b0(&LAB_100c5d00,&iStack_224,unaff_retaddr,param_2,param_3,param_4,&param_5,&local_210
                );
    if (4 < iStack_20c) {
      FUN_100012f0(local_210);
    }
  }
  (**(code **)(*DAT_104f31cc + 0x74))();
  piVar6 = (int *)FUN_100c0790(iVar7,param_6);
  piStack_218 = piVar6;
  if (piVar6 == (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
    goto LAB_100c63b7;
  }
  (**(code **)(*DAT_104f31cc + 0x70))(unaff_EBP);
  (**(code **)(*piVar4 + 0x50))(10);
  (**(code **)(*piVar4 + 0x54))();
  (**(code **)(*piVar4 + 0x7c))();
  uVar11 = *(undefined4 *)(param_1 + 0x70);
  cVar2 = FUN_100c02d0();
  if (cVar2 == '\0') {
    iVar7 = 0;
    if ((_DAT_105221e4 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar7 + 3) * 0x10 + DAT_105221ec) == 2) goto LAB_100c5f58;
  }
  else {
LAB_100c5f58:
    uVar11 = *(undefined4 *)(param_1 + 0x74);
  }
  FUN_1001e2e0();
  piVar8 = (int *)(**(code **)(*piVar4 + 0xe0))(local_228 != 2,0,0,uVar11);
  piVar15 = &iStack_220;
  piVar14 = &local_210;
  piVar13 = piVar8;
  (**(code **)(*piVar4 + 0x200))(piVar8,0);
  piVar9 = (int *)((int)(iStack_220 + (iStack_220 >> 0x1f & 3U)) >> 2);
  piVar16 = (int *)(unaff_EDI / 6);
  if ((int)piVar9 < unaff_EDI / 6) {
    piVar16 = piVar9;
  }
  if ((int)piVar16 < (int)piVar6) {
    piVar6 = piVar16;
  }
  FUN_1001e790(piVar8,7,piVar6);
  iVar7 = 0;
  piVar16 = (int *)0x0;
  if (0 < iStack_18) {
    do {
      uVar1 = *(undefined2 *)(iStack_14 + (int)piVar16 * 2);
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x24))(uVar1,auStack_214 + -0x24,&piStack_218);
      iVar5 = *(int *)(unaff_ESI + 0x88);
      local_21c = FUN_100c4760(uVar1,uStack_28,uStack_24,iVar5);
      iVar17 = 0;
      if (0 < local_21c) {
        do {
          uVar11 = uStack_15c;
          iVar12 = *(int *)(iVar5 + iVar17 * 8) * 0x30 + *(int *)(unaff_ESI + 0x1c);
          iStack_224 = *(int *)(&DAT_104abc50 + (*(byte *)(iVar12 + 0x24) >> 2 & 3) * 4);
          if ((int)piVar6 < iStack_224 + iVar7) {
            if ((char)piStack_158 != '\0') {
              uVar10 = FUN_1001e460(uStack_15c,uStack_70);
              FUN_1001e1c0(uVar11,uVar10);
            }
            (**(code **)(*piStack_160 + 0x50))(uStack_70,uStack_13c,auStack_214);
            uStack_150 = 0;
            uStack_14c = 0;
            uStack_80 = 0;
            uStack_88 = 0;
            uStack_16c = 0;
            uStack_e0 = 0xffffffff;
            (**(code **)(*piVar8 + 0x30))(0xffffffff,0);
            if (piVar14 == (int *)0x2) {
              (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar8);
            }
            piVar16 = (int *)((int)piVar16 - (int)piVar13);
            piVar6 = piVar16;
            if ((int)piVar15 < (int)piVar16) {
              piVar6 = piVar15;
            }
            uStack_16c = CONCAT31(uStack_16c._1_3_,1);
            uStack_170 = 7;
            piStack_174 = piVar8;
            (**(code **)(*piVar8 + 0x28))(2);
            (**(code **)(*piStack_178 + 0x44))((int)piVar6 * 4,(int)piVar6 * 6,auStack_214 + -0x18);
            piStack_144 = piVar8 + 1;
            uStack_154 = uStack_170;
            uStack_13c = 0;
            uStack_124 = 0;
            piStack_138 = piStack_178;
            uStack_134 = 0;
            uStack_148 = uStack_164;
            iStack_140 = (int)piVar6 * 6;
            FUN_1001dff0(piVar8,(int)piVar6 * 4,auStack_214);
            uStack_134 = 0;
            FUN_1001e060();
            iVar7 = 0;
          }
          bVar3 = *(byte *)(iVar12 + 0x24) >> 2 & 3;
          if (bVar3 == 1) {
            FUN_100c38d0(auStack_214);
          }
          else if (bVar3 == 2) {
            FUN_100c3db0(auStack_214);
          }
          else if (bVar3 == 3) {
            FUN_100c4310(auStack_214);
          }
          iVar7 = iVar7 + iStack_224;
          iVar17 = iVar17 + 1;
        } while (iVar17 < local_21c);
      }
      piVar16 = (int *)((int)piVar16 + 1);
    } while ((int)piVar16 < iStack_18);
    piVar4 = unaff_EBP;
  }
  if ((char)piStack_158 != '\0') {
    uVar11 = FUN_1001e460(uStack_15c,uStack_70);
    FUN_1001e1c0(uStack_15c,uVar11);
  }
  (**(code **)(*piStack_160 + 0x50))(uStack_70,uStack_13c,auStack_214);
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_e0 = 0xffffffff;
  uStack_16c = 0;
  (**(code **)(*piVar8 + 0x30))(0xffffffff,0);
  if (piVar14 == (int *)0x2) {
    (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar8);
  }
  (**(code **)(*DAT_104f31cc + 0x74))();
  (**(code **)(*piVar4 + 0x58))();
  if ((piStack_90 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_90 + 8))(), cVar2 != '\0')) {
    (**(code **)(*piStack_90 + 0x10))();
  }
  if ((piStack_158 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_158 + 8))(), cVar2 != '\0')) {
    (**(code **)(*piStack_158 + 0x10))();
  }
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)(*piVar4 + 4))();
LAB_100c63b7:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100c63d0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *unaff_EBP;
  undefined4 unaff_retaddr;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  int *piStack_1fc;
  int *piStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  char cStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  int *piStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_128;
  undefined4 uStack_e4;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_74;
  float *pfStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CDetailObjectSystem::RenderTranslucentDetailObjectsInLeaf",0,"Detail_Prop_Rendering",
             false,4);
  iVar5 = 0;
  if ((_DAT_105221e4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_105221ec) == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  fVar6 = (float)FUN_100bf970();
  pfVar13 = param_6;
  iVar16 = 0;
  fStack_210 = fVar6;
  iVar7 = (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x1c))();
  pfVar2 = pfStack_4;
  iVar5 = 0;
  if (iVar7 != 0) {
    (**(code **)(*DAT_104f31cc + 0x70))(fVar6 == 1.4013e-45);
    piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    iVar5 = (**(code **)(*piVar8 + 0x248))();
    fStack_214 = *pfVar2;
    fStack_210 = pfVar2[1];
    fStack_20c = pfVar2[2];
    if (param_4 != (float *)0x0) {
      fStack_214 = *param_4;
      fStack_210 = param_4[1];
      fStack_20c = param_4[2];
    }
    if (iVar5 == 0) {
LAB_100c655f:
      FUN_100c55b0(unaff_EBP,pfVar2,pfStack_4,unaff_retaddr,param_2,param_3,&fStack_214,
                   *(undefined1 *)(param_1 + 0x94));
    }
    else {
      iVar7 = 0;
      if ((_DAT_1050dc8c & 0x200) != 0) {
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar7 + 3) * 0x10 + DAT_1050dc94) == 0) goto LAB_100c655f;
      FUN_100c2910(param_1,FUN_100c55b0,0,(int)register0x00000010 + -0x224,pfVar2,pfStack_4,
                   unaff_retaddr,param_2,&param_3,&fStack_214,param_1 + 0x94);
    }
    *(undefined1 *)(param_1 + 0x94) = 0;
    (**(code **)(*DAT_104f31cc + 0x74))();
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
    pfVar13 = param_4;
    fVar6 = uStack_218;
  }
  if (*(float **)(param_1 + 0x80) != pfVar13) {
    *(float **)(param_1 + 0x80) = pfVar13;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    iVar7 = FUN_100c0090(1,(int)register0x00000010 + -0x21c);
    if (iVar7 == 0) goto LAB_100c6a3b;
    uVar9 = FUN_100c4760(pfVar13,pfVar2,unaff_retaddr,*(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x78) = uVar9;
  }
  if (*(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x7c)) goto LAB_100c6a3b;
  fVar1 = 0.0;
  if (param_5 != (float *)0x0) {
    fVar1 = (param_5[2] - pfVar2[2]) * (param_5[2] - pfVar2[2]) +
            (param_5[1] - pfVar2[1]) * (param_5[1] - pfVar2[1]) +
            (*param_5 - *pfVar2) * (*param_5 - *pfVar2);
  }
  if (*(float *)(*(int *)(param_1 + 0x88) + 4 + *(int *)(param_1 + 0x7c) * 8) < fVar1)
  goto LAB_100c6a3b;
  piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  piStack_1fc = piVar8;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))();
  }
  (**(code **)(*piVar8 + 0x50))(10);
  (**(code **)(*piVar8 + 0x54))();
  (**(code **)(*piVar8 + 0x7c))();
  uVar9 = *(undefined4 *)(param_1 + 0x70);
  cVar3 = FUN_100c02d0();
  if (cVar3 == '\0') {
    iVar7 = 0;
    if ((_DAT_105221e4 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar7 + 3) * 0x10 + DAT_105221ec) == 2) goto LAB_100c66ea;
  }
  else {
LAB_100c66ea:
    uVar9 = *(undefined4 *)(param_1 + 0x74);
  }
  uVar10 = FUN_1001e2e0();
  fVar6 = (float)CONCAT31((int3)((uint)uVar10 >> 8),fVar6 != 2.8026e-45);
  piVar11 = (int *)(**(code **)(*piVar8 + 0xe0))(fVar6,0,0,uVar9);
  (**(code **)(*DAT_104f31cc + 0x70))(iVar16 == 1);
  iVar7 = (int)register0x00000010 + -0x21c;
  iVar14 = 0;
  (**(code **)(*piVar8 + 0x200))(piVar11,0,iVar7,&fStack_210);
  iVar12 = (int)(iVar16 + (iVar16 >> 0x1f & 3U)) >> 2;
  iVar16 = (*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) * 4;
  iVar15 = iVar5 / 6;
  if (iVar12 < iVar5 / 6) {
    iVar15 = iVar12;
  }
  if (iVar15 < iVar16) {
    iVar16 = iVar15;
  }
  FUN_1001e790(piVar11,7,iVar16);
  iVar5 = 0;
  if (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x78)) {
    do {
      uVar9 = uStack_160;
      fVar1 = *(float *)(*(int *)(param_1 + 0x88) + 4 + *(int *)(param_1 + 0x7c) * 8);
      if ((NAN(fVar6) || NAN(fVar1)) || fVar6 < fVar1 == (fVar6 == fVar1)) break;
      iVar12 = *(int *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x7c) * 8) * 0x30 +
               *(int *)(param_1 + 0x1c);
      iVar15 = *(int *)(&DAT_104abc50 + (*(byte *)(iVar12 + 0x24) >> 2 & 3) * 4);
      if (iVar16 < iVar15 + iVar5) {
        piVar8 = unaff_EBP;
        if (cStack_15c != '\0') {
          uVar10 = FUN_1001e460(uStack_160,uStack_74);
          FUN_1001e1c0(uVar9,uVar10);
          piVar8 = unaff_EBP;
        }
        (**(code **)(*piStack_164 + 0x50))(uStack_74,uStack_140,&uStack_218);
        uStack_154 = 0;
        uStack_150 = 0;
        uStack_84 = 0;
        uStack_8c = 0;
        uStack_170 = 0;
        uStack_e4 = 0xffffffff;
        (**(code **)(*piVar11 + 0x30))(0xffffffff,0);
        if (iVar14 == 2) {
          (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar11);
        }
        iVar16 = (*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) * 4;
        if (iVar7 < iVar16) {
          iVar16 = iVar7;
        }
        uStack_170 = CONCAT31(uStack_170._1_3_,1);
        uStack_174 = 7;
        piStack_178 = piVar11;
        (**(code **)(*piVar11 + 0x28))(2);
        (**(code **)(*piStack_17c + 0x44))(iVar16 * 4,iVar16 * 6,(int)register0x00000010 + -0x230);
        piStack_148 = piVar11 + 1;
        uStack_158 = uStack_174;
        uStack_140 = 0;
        uStack_128 = 0;
        piStack_13c = piStack_17c;
        uStack_138 = 0;
        uStack_14c = uStack_168;
        iStack_144 = iVar16 * 6;
        FUN_1001dff0(piVar11,iVar16 * 4,&uStack_218);
        uStack_138 = 0;
        FUN_1001e060();
        iVar5 = 0;
        unaff_EBP = piVar8;
      }
      bVar4 = *(byte *)(iVar12 + 0x24) >> 2 & 3;
      if (bVar4 == 1) {
        FUN_100c38d0(&uStack_218);
      }
      else if (bVar4 == 2) {
        FUN_100c3db0(&uStack_218);
      }
      else if (bVar4 == 3) {
        FUN_100c4310(&uStack_218);
      }
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
      iVar5 = iVar5 + iVar15;
    } while (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x78));
  }
  FUN_1001e4d0(0,0);
  (**(code **)(*piVar11 + 0x30))(0xffffffff,0);
  if (iVar5 == 2) {
    (**(code **)(*DAT_104f31cc + 0x68))(&LAB_100bf5d0,piVar11);
  }
  (**(code **)(*DAT_104f31cc + 0x74))();
  (**(code **)(*piVar8 + 0x58))();
  FUN_1001e280();
  (**(code **)(*piVar8 + 0xc))();
  (**(code **)(*piVar8 + 4))();
LAB_100c6a3b:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Removing unreachable block (ram,0x100c6884)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100c6438(int param_1)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  int *piVar10;
  undefined1 *puVar11;
  int *unaff_EBP;
  undefined1 *puVar12;
  int unaff_EDI;
  undefined1 uStack00000000;
  int *in_stack_000000a0;
  int *in_stack_000000b8;
  char in_stack_000000c0;
  float *in_stack_00000218;
  int in_stack_00000228;
  float *in_stack_0000022c;
  int in_stack_00000230;
  int iStack_2c;
  
  iVar4 = FUN_100bf970();
  iVar5 = (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x1c))();
  iVar7 = 0;
  if (iVar5 != 0) {
    (**(code **)(*DAT_104f31cc + 0x70))();
    piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    iVar7 = (**(code **)(*piVar6 + 0x248))();
    if (iVar7 == 0) {
LAB_100c655f:
      FUN_100c55b0();
    }
    else {
      iVar4 = 0;
      if ((_DAT_1050dc8c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_1050dc94) == 0) goto LAB_100c655f;
      FUN_100c2910();
    }
    *(undefined1 *)(unaff_EDI + 0x94) = 0;
    (**(code **)(*DAT_104f31cc + 0x74))();
    (**(code **)(*piVar6 + 0xc))();
    (**(code **)(*piVar6 + 4))();
    in_stack_00000230 = in_stack_00000228;
    iVar4 = param_1;
  }
  if (*(int *)(unaff_EDI + 0x80) != in_stack_00000230) {
    *(int *)(unaff_EDI + 0x80) = in_stack_00000230;
    *(undefined4 *)(unaff_EDI + 0x78) = 0;
    *(undefined4 *)(unaff_EDI + 0x7c) = 0;
    iVar5 = FUN_100c0090();
    if (iVar5 == 0) goto LAB_100c6a3b;
    uVar8 = FUN_100c4760();
    *(undefined4 *)(unaff_EDI + 0x78) = uVar8;
  }
  if (*(int *)(unaff_EDI + 0x78) != *(int *)(unaff_EDI + 0x7c)) {
    fVar9 = 0.0;
    if (in_stack_0000022c != (float *)0x0) {
      fVar9 = (in_stack_0000022c[2] - in_stack_00000218[2]) *
              (in_stack_0000022c[2] - in_stack_00000218[2]) +
              (in_stack_0000022c[1] - in_stack_00000218[1]) *
              (in_stack_0000022c[1] - in_stack_00000218[1]) +
              (*in_stack_0000022c - *in_stack_00000218) * (*in_stack_0000022c - *in_stack_00000218);
    }
    if (fVar9 <= *(float *)(*(int *)(unaff_EDI + 0x88) + 4 + *(int *)(unaff_EDI + 0x7c) * 8)) {
      piVar6 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
      (**(code **)(*piVar6 + 0x50))();
      (**(code **)(*piVar6 + 0x54))();
      (**(code **)(*piVar6 + 0x7c))();
      cVar2 = FUN_100c02d0();
      if ((cVar2 == '\0') && ((_DAT_105221e4 & 0x200) != 0)) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar8 = FUN_1001e2e0();
      fVar9 = (float)CONCAT31((int3)((uint)uVar8 >> 8),iVar4 != 2);
      piVar10 = (int *)(**(code **)(*piVar6 + 0xe0))();
      (**(code **)(*DAT_104f31cc + 0x70))();
      (**(code **)(*piVar6 + 0x200))();
      puVar12 = (undefined1 *)((*(int *)(unaff_EDI + 0x78) - *(int *)(unaff_EDI + 0x7c)) * 4);
      puVar11 = (undefined1 *)(iVar7 / 6);
      if (0 < iVar7 / 6) {
        puVar11 = (undefined1 *)0x0;
      }
      if ((int)puVar11 < (int)puVar12) {
        puVar12 = puVar11;
      }
      FUN_1001e790();
      iStack_2c = 0;
      if (*(int *)(unaff_EDI + 0x7c) < *(int *)(unaff_EDI + 0x78)) {
        do {
          fVar1 = *(float *)(*(int *)(unaff_EDI + 0x88) + 4 + *(int *)(unaff_EDI + 0x7c) * 8);
          if ((NAN(fVar9) || NAN(fVar1)) || fVar9 < fVar1 == (fVar9 == fVar1)) break;
          iVar4 = *(int *)(*(int *)(unaff_EDI + 0x88) + *(int *)(unaff_EDI + 0x7c) * 8) * 0x30 +
                  *(int *)(unaff_EDI + 0x1c);
          iVar7 = *(int *)(&DAT_104abc50 + (*(byte *)(iVar4 + 0x24) >> 2 & 3) * 4);
          if ((int)puVar12 < iVar7 + iStack_2c) {
            if (in_stack_000000c0 != '\0') {
              FUN_1001e460();
              FUN_1001e1c0();
            }
            (**(code **)(*in_stack_000000b8 + 0x50))();
            (**(code **)(*piVar10 + 0x30))();
            puVar12 = (undefined1 *)((*(int *)(unaff_EDI + 0x78) - *(int *)(unaff_EDI + 0x7c)) * 4);
            if ((int)&uStack00000000 < (int)puVar12) {
              puVar12 = (undefined1 *)register0x00000010;
            }
            (**(code **)(*piVar10 + 0x28))();
            (**(code **)(*in_stack_000000a0 + 0x44))();
            FUN_1001dff0();
            FUN_1001e060();
            iStack_2c = 0;
            piVar6 = unaff_EBP;
          }
          bVar3 = *(byte *)(iVar4 + 0x24) >> 2 & 3;
          if (bVar3 == 1) {
            FUN_100c38d0();
          }
          else if (bVar3 == 2) {
            FUN_100c3db0();
          }
          else if (bVar3 == 3) {
            FUN_100c4310();
          }
          *(int *)(unaff_EDI + 0x7c) = *(int *)(unaff_EDI + 0x7c) + 1;
          iStack_2c = iStack_2c + iVar7;
        } while (*(int *)(unaff_EDI + 0x7c) < *(int *)(unaff_EDI + 0x78));
      }
      FUN_1001e4d0();
      (**(code **)(*piVar10 + 0x30))();
      if (iStack_2c == 2) {
        (**(code **)(*DAT_104f31cc + 0x68))();
      }
      (**(code **)(*DAT_104f31cc + 0x74))();
      (**(code **)(*piVar6 + 0x58))();
      FUN_1001e280();
      (**(code **)(*piVar6 + 0xc))();
      (**(code **)(*piVar6 + 4))();
    }
  }
LAB_100c6a3b:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



uint __thiscall FUN_100c6a60(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  local_8[0] = *param_2;
  uVar1 = FUN_100c1190(local_8);
  sVar3 = (short)uVar1;
  if (sVar3 == -1) {
    return uVar1 & 0xffffff00;
  }
  FUN_100c2a50(uVar1 & 0xffff);
  iVar2 = (uVar1 & 0xffff) * 0x10;
  *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar3;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  *(short *)(param_1 + 0x14) = sVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



undefined4 __thiscall
FUN_100c6ad0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,uint param_7,byte param_8,byte param_9)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int local_8 [2];
  
  *(undefined4 *)(param_1 + 0x20) = param_6;
  if (param_8 != 0) {
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 0x10;
    local_8[0] = param_1;
    uVar2 = FUN_100c5c90(local_8);
    if ((0xffffff < (int)param_7) || (99 < param_8)) {
      Error("Light style overflow\n");
    }
    iVar3 = (uVar2 & 0xffff) * 0x10;
    puVar1 = (uint *)(iVar3 + 0xc + DAT_104abc94);
    *puVar1 = *puVar1 ^ (*(uint *)(iVar3 + 0xc + DAT_104abc94) ^ param_7) & 0xffffff;
    *(byte *)(iVar3 + 0xf + DAT_104abc94) = param_8;
  }
  *(undefined4 *)(param_1 + 0x28) = param_5;
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xf0 | param_9 & 3;
  *(undefined4 *)(param_1 + 8) = *param_3;
  *(undefined4 *)(param_1 + 0xc) = param_3[1];
  *(undefined4 *)(param_1 + 0x10) = param_3[2];
  *(undefined4 *)(param_1 + 0x14) = *param_4;
  *(undefined4 *)(param_1 + 0x18) = param_4[1];
  *(undefined4 *)(param_1 + 0x1c) = param_4[2];
  *(undefined1 *)(param_1 + 0x25) = 0xff;
  return 1;
}



undefined4 __thiscall
FUN_100c6ba0(int param_1,undefined4 param_2,char param_3,undefined4 *param_4,undefined4 *param_5,
            undefined2 param_6,undefined4 param_7,uint param_8,byte param_9,byte param_10,
            undefined4 param_11,byte param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int local_8 [2];
  
  *(undefined4 *)(param_1 + 0x20) = param_7;
  if (param_9 != 0) {
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 0x10;
    local_8[0] = param_1;
    uVar3 = FUN_100c5c90(local_8);
    if ((0xffffff < (int)param_8) || (99 < param_9)) {
      Error("Light style overflow\n");
    }
    iVar4 = (uVar3 & 0xffff) * 0x10;
    puVar1 = (uint *)(iVar4 + 0xc + DAT_104abc94);
    *puVar1 = *puVar1 ^ (*(uint *)(iVar4 + 0xc + DAT_104abc94) ^ param_8) & 0xffffff;
    *(byte *)(iVar4 + 0xf + DAT_104abc94) = param_9;
  }
  *(undefined2 *)(param_1 + 0x28) = param_6;
  *(byte *)(param_1 + 0x24) =
       (param_12 & 3) * '\x04' | *(byte *)(param_1 + 0x24) & 0xf0 | param_10 & 3;
  uVar2 = FUN_100bf830(param_11);
  *(undefined2 *)(param_1 + 0x2a) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (((param_12 == 3) || (param_12 == 2)) || ((char)param_15 != '\0')) {
    *(undefined4 *)(param_1 + 0x14) = *param_5;
    *(undefined4 *)(param_1 + 0x18) = param_5[1];
    *(undefined4 *)(param_1 + 0x1c) = param_5[2];
    FUN_100c03b0(param_13,param_14,param_15);
  }
  *(byte *)(param_1 + 0x24) =
       *(byte *)(param_1 + 0x24) ^ (param_3 << 5 ^ *(byte *)(param_1 + 0x24)) & 0x20;
  *(undefined4 *)(param_1 + 8) = *param_4;
  *(undefined4 *)(param_1 + 0xc) = param_4[1];
  *(undefined4 *)(param_1 + 0x10) = param_4[2];
  *(undefined4 *)(param_1 + 0x14) = *param_5;
  *(undefined4 *)(param_1 + 0x18) = param_5[1];
  *(undefined4 *)(param_1 + 0x1c) = param_5[2];
  *(undefined1 *)(param_1 + 0x25) = 0xff;
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100c6ce0(int param_1,int param_2)

{
  uint3 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  int iStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  char cStack_27;
  char cStack_26;
  char cStack_25;
  char cStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  
  uVar10 = 0;
  uVar11 = 0xffffffff;
  local_6c = 0;
  local_80 = 0;
  local_78 = 0xffffffff;
  local_70 = param_1;
  FUN_100c2690(param_2,&local_84,&local_88,&local_74,&local_7c);
  FUN_100bff10();
  if (local_74 != 0) {
    iVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(local_74 * 8 + 0x2b);
    if (iVar4 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = iVar4 + 0x13U & 0xfffffff0;
      *(int *)(uVar9 - 4) = iVar4;
    }
    *(uint *)(param_1 + 0x88) = uVar9;
  }
  if (local_7c != 0) {
    iVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(local_7c * 8 + 0x2b);
    if (iVar4 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = iVar4 + 0x13U & 0xfffffff0;
      *(int *)(uVar9 - 4) = iVar4;
    }
    *(uint *)(param_1 + 0x8c) = uVar9;
    iVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))
                      ((((int)(local_7c + (local_7c >> 0x1f & 3U)) >> 2) + 1) * 0x100 + 0x13);
    if (iVar4 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = iVar4 + 0x13U & 0xfffffff0;
      *(int *)(uVar9 - 4) = iVar4;
    }
    *(uint *)(param_1 + 0x90) = uVar9;
  }
  if (local_88 != 0) {
    iVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))((local_88 >> 2) * 0x70 + 0x13);
    if (iVar4 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = iVar4 + 0x13U & 0xfffffff0;
      *(int *)(uVar9 - 4) = iVar4;
    }
    *(uint *)(param_1 + 0x6c) = uVar9;
  }
  FUN_100c1290(local_84);
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    FUN_10064720(&local_88);
  }
  else {
    local_88 = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&local_88);
  }
  local_7c = *(int *)(param_1 + 0x6c);
  iVar4 = 0;
  local_74 = local_88 + -1;
  local_84 = 0;
  cVar3 = '\x01';
  if (-1 < local_74) {
    do {
      local_88 = CONCAT31(local_88._1_3_,cVar3 == '\0');
      FUN_102cc2b0(&fStack_4c,0x34);
      if (uVar11 != uStack_34 >> 0x10) {
        if (uVar11 != 0xffffffff) {
          if (iVar4 != 0) {
            puVar5 = (undefined4 *)FUN_10001310(0x18);
            puVar8 = (undefined4 *)0x0;
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[4] = 0;
              puVar5[5] = 0;
              *puVar5 = CFastDetailLeafSpriteList::vftable;
              puVar8 = puVar5;
            }
            iVar6 = iVar4 + 3 >> 2;
            puVar8[2] = iVar6;
            puVar8[3] = local_7c;
            local_7c = local_7c + iVar6 * 0x70;
            puVar8[1] = iVar4;
            (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x18))(uVar11,0,puVar8);
            (**(code **)(*DAT_104f319c + 0x220))(uVar11,8);
            local_84 = 0;
            iVar4 = 0;
            uVar10 = uVar10 + (-uVar10 & 3);
          }
          (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x20))(uVar11,local_6c,local_80);
        }
        uVar11 = uStack_34 >> 0x10;
        local_6c = *(undefined4 *)(param_1 + 0x28);
        local_80 = 0;
        local_78 = uVar11;
      }
      iVar6 = 0;
      if ((_DAT_1050dea4 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar2 = local_88;
      if ((*(int *)((iVar6 + 3) * 0x10 + DAT_1050deac) == 0) || ((byte)uStack_20 != 1)) {
        if ((byte)uStack_20 == 0) {
          uVar7 = FUN_100c1420(*(undefined4 *)(param_1 + 0x28));
          FUN_100c6ad0(uVar7,&fStack_4c,auStack_40,
                       *(undefined4 *)(*(int *)(param_1 + 8) + (uStack_34 & 0xffff) * 4),uStack_30,
                       uStack_2c,
                       CONCAT13(cStack_25,CONCAT12(cStack_26,CONCAT11(cStack_27,cStack_28))),
                       cStack_24);
          local_80 = local_80 + 1;
          goto LAB_100c7249;
        }
        if ((byte)uStack_20 < 4) goto LAB_100c70ce;
      }
      else {
        if ((((cStack_28 == '\0') && (cStack_24 == '\x02')) && (cStack_26 == '\0')) &&
           ((cStack_25 == '\0' && (cStack_27 == '\0')))) {
          iVar4 = 0;
          while( true ) {
            iVar6 = 0;
            if ((_DAT_1050de2c & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar6 + 3) * 0x10 + DAT_1050de34) <= iVar4) break;
            fStack_58 = 0.0;
            fStack_54 = 0.0;
            uStack_50 = 0;
            iVar6 = *(int *)(local_70 + 0x6c);
            if (iVar4 != 0) {
              iStack_68 = FUN_10144ec0();
              fStack_18 = (float)iStack_68 * 3.051851e-05 * 100.0 - 50.0;
              iStack_68 = FUN_10144ec0();
              fStack_14 = (float)iStack_68 * 3.051851e-05 * 100.0 - 50.0;
              FUN_10144ec0();
              fStack_58 = fStack_18;
              fStack_54 = fStack_14;
            }
            uStack_50 = 0;
            FUN_100c05f0(((int)uVar10 >> 2) * 0x70 + iVar6,uVar10 & 3,&fStack_4c,local_88,&fStack_58
                        );
            if ((uVar10 & 3) == 0) {
              FUN_100bf9c0();
            }
            local_84 = local_84 + 1;
            uVar10 = uVar10 + 1;
            iVar4 = iVar4 + 1;
          }
          param_1 = local_70;
        }
        else {
LAB_100c70ce:
          iVar4 = 0;
          while( true ) {
            iVar6 = 0;
            if ((_DAT_1050de2c & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar6 + 3) * 0x10 + DAT_1050de34) <= iVar4) break;
            fStack_64 = fStack_4c;
            fStack_60 = fStack_48;
            uStack_5c = uStack_44;
            if (iVar4 != 0) {
              FUN_10057700(0xc2480000,0x42480000);
              fStack_64 = fStack_c + fStack_64;
              fStack_60 = fStack_8 + fStack_60;
            }
            uVar7 = FUN_100c1420(*(undefined4 *)(param_1 + 0x28));
            uVar1 = CONCAT12(uStack_23,CONCAT11(cStack_24,cStack_25));
            FUN_100c6ba0(uVar7,iVar2,&fStack_64,auStack_40,uStack_34,uStack_30,uStack_2c,
                         CONCAT13(cStack_25,CONCAT12(cStack_26,CONCAT11(cStack_27,cStack_28))),
                         (uVar1 & 0xff00) >> 8,uStack_1c,uStack_20,
                         CONCAT13(uStack_23,CONCAT12(cStack_24,CONCAT11(cStack_25,cStack_26))),
                         CONCAT13(uStack_22,uVar1),
                         CONCAT13(cStack_24,CONCAT12(cStack_25,CONCAT11(cStack_26,cStack_27))));
            local_80 = local_80 + 1;
            iVar4 = iVar4 + 1;
            param_1 = local_70;
          }
        }
        uVar11 = local_78;
LAB_100c7249:
        iVar4 = local_84;
      }
      local_74 = local_74 + -1;
      if (local_74 < 0) goto code_r0x100c7258;
      cVar3 = (char)local_88;
    } while( true );
  }
LAB_100c72cf:
  (**(code **)(*DAT_104f319c + 0x224))();
  return;
code_r0x100c7258:
  if (uVar11 != 0xffffffff) {
    if (iVar4 != 0) {
      puVar8 = (undefined4 *)FUN_10001310(0x18);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        *puVar8 = CFastDetailLeafSpriteList::vftable;
        puVar8[4] = 0;
        puVar8[5] = 0;
      }
      puVar8[1] = iVar4;
      puVar8[3] = local_7c;
      puVar8[2] = iVar4 + 3 >> 2;
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x18))(uVar11,0,puVar8);
      (**(code **)(*DAT_104f319c + 0x220))(uVar11,8);
    }
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x20))(uVar11,local_6c,local_80);
  }
  goto LAB_100c72cf;
}



undefined4 * __thiscall FUN_100c72f0(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = CDetailModel::vftable;
  param_1[1] = CDetailModel::vftable;
  local_4 = param_1;
  if (param_1[0xb] != 0) {
    FUN_100012f0(param_1[0xb]);
    param_1[0xb] = 0;
  }
  if ((*(byte *)(param_1 + 9) & 0x10) != 0) {
    local_4 = param_1;
    FUN_100c6a60(&local_4);
  }
  *param_1 = IHandleEntity::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x100c7459)
// WARNING: Removing unreachable block (ram,0x100c754e)

void __fastcall FUN_100c7350(int param_1)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 auStack_58 [4];
  undefined1 auStack_3e [62];
  
  FUN_10283a30();
  FUN_10283a30();
  iVar5 = (**(code **)(*DAT_104f319c + 0x98))();
  if (iVar5 < 4) {
    Warning();
    return;
  }
  uVar6 = (**(code **)(*DAT_104f319c + 0x9c))();
  iVar5 = 0;
  FUN_100c0190(uVar6);
  cVar4 = (**(code **)(*DAT_104f319c + 0xa0))(0x64707270,0,uVar6);
  if (cVar4 != '\0') {
    FUN_102cc8d0(0,uVar6,8);
    FUN_100c3500(auStack_3e + -6);
    iVar7 = (**(code **)(*DAT_104f319c + 0x98))(0x64707270);
    if (iVar7 == 4) {
      FUN_100c3640(auStack_3e + -6);
      FUN_100c6ce0(auStack_3e + -6);
    }
  }
  if ((*(int *)(param_1 + 0x28) != 0) || (*(int *)(param_1 + 0x3c) != 0)) {
    FUN_1009e1f0("detail/detailsprites");
    piVar2 = *(int **)(param_1 + 0x70);
    iVar7 = (**(code **)(*piVar2 + 0x14))();
    iVar8 = (**(code **)(*piVar2 + 0x10))();
    unaff_EDI = iVar8 / iVar7;
    fVar3 = (float)unaff_EDI;
    if ((1.0 < fVar3) && (iVar7 = 0, 0 < *(int *)(param_1 + 0x3c))) {
      iVar8 = 0;
      do {
        iVar7 = iVar7 + 1;
        *(float *)(iVar8 + 0x14 + *(int *)(param_1 + 0x30)) =
             *(float *)(iVar8 + 0x14 + *(int *)(param_1 + 0x30)) * fVar3;
        *(float *)(iVar8 + 0x1c + *(int *)(param_1 + 0x30)) =
             *(float *)(iVar8 + 0x1c + *(int *)(param_1 + 0x30)) * fVar3;
        pfVar1 = (float *)(iVar8 + 0x14 + *(int *)(param_1 + 0x44));
        *pfVar1 = fVar3 * *pfVar1;
        pfVar1 = (float *)(iVar8 + 0x1c + *(int *)(param_1 + 0x44));
        iVar8 = iVar8 + 0x20;
        *pfVar1 = fVar3 * *pfVar1;
      } while (iVar7 < *(int *)(param_1 + 0x3c));
    }
  }
  iVar7 = (**(code **)(*DAT_10562cd8 + 0x80))();
  iVar8 = (-(uint)(iVar7 != 0) & 0xfffffff4) + 0x64706c74;
  iVar7 = (**(code **)(*DAT_104f319c + 0x9c))(iVar8);
  if (unaff_EBP < iVar7) {
    iVar5 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar7);
  }
  cVar4 = (**(code **)(*DAT_104f319c + 0xa0))(iVar8,iVar5,iVar7);
  if (cVar4 != '\0') {
    FUN_102cc8d0(iVar5,iVar7,8);
    FUN_100c37b0(auStack_58 + 4);
    if (unaff_EDI != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(unaff_EDI);
    }
  }
  if (iVar5 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
  }
  return;
}



void __fastcall FUN_100c75d0(undefined4 *param_1)

{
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
  return;
}



void __thiscall
FUN_100c7610(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = param_4;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



void FUN_100c7640(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xd] = 1;
  param_1[0xb] = param_3;
  param_1[1] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[2] = param_5;
  param_1[8] = param_6;
  return;
}



void FUN_100c7690(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xb] = param_3;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[1] = 2;
  param_1[2] = param_5;
  param_1[8] = param_6;
  return;
}



void FUN_100c76e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xb] = param_3;
  param_1[2] = param_5;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[1] = 3;
  param_1[3] = param_4;
  param_1[8] = param_6;
  return;
}



void FUN_100c7730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xb] = param_3;
  param_1[2] = param_4;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[1] = 5;
  param_1[9] = param_6;
  param_1[10] = param_5;
  return;
}



void FUN_100c7780(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  param_1[5] = 0;
  param_1[0xb] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xd] = param_2;
  param_1[0xc] = param_3;
  param_1[1] = 4;
  *param_1 = param_4;
  param_1[7] = param_5;
  return;
}



void FUN_100c77d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 4);
  return;
}



void FUN_100c77e0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 4);
  param_3[1] = *(undefined4 *)(param_1 + 8);
  param_3[2] = *(undefined4 *)(param_1 + 0xc);
  return;
}



void FUN_100c7800(int param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = *(undefined1 *)(param_1 + 4);
  return;
}



void FUN_100c7820(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 4);
  return;
}



void __fastcall FUN_100c7880(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



void __thiscall
FUN_100c78a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = param_4;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



void FUN_100c78d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,code *param_6)

{
