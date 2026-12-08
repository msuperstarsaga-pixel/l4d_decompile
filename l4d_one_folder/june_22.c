
{
  int iVar1;
  
  *param_1 = CVoiceStatus::vftable;
  if ((int *)param_1[0xa0a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa0a] + 0x34))();
  }
  DAT_1052319c = 0;
  iVar1 = (**(code **)(*DAT_104f319c + 0x8c))();
  if ((iVar1 != 0) && (*(char *)(param_1 + 0xa0b) != '\0')) {
    FUN_1017e6d0(iVar1);
  }
  thunk_FUN_1017e940();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1017eb80(undefined4 param_1)

{
  _DAT_104b7670 = param_1;
  return;
}



void __fastcall FUN_1017eb90(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x1017eb9c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x20) + 8))();
  return;
}



void FUN_1017eba0(undefined4 param_1)

{
  char cVar1;
  undefined1 local_84 [28];
  undefined1 auStack_68 [104];
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x20))(param_1,local_84);
  if (cVar1 == '\0') {
    return;
  }
  FUN_1017e980(auStack_68);
  return;
}



undefined1 __fastcall FUN_1017ebf0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x25);
}



void __fastcall FUN_1017ec00(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_retaddr;
  undefined1 local_c [12];
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x230))(local_c);
  *unaff_retaddr = *puVar3;
  unaff_retaddr[1] = puVar3[1];
  pcVar1 = *(code **)(*param_1 + 0x28);
  unaff_retaddr[2] = puVar3[2];
  puVar3 = (undefined4 *)(*pcVar1)();
  uVar2 = puVar3[1];
  *unaff_retaddr = *puVar3;
  unaff_retaddr[1] = uVar2;
  return;
}



undefined4 __thiscall FUN_1017ec60(undefined4 param_1,byte param_2)

{
  FUN_1017eb20();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1017ec80(int param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_b08;
  undefined1 local_b00 [36];
  undefined1 auStack_adc [220];
  undefined1 auStack_a00 [512];
  undefined1 auStack_800 [2048];
  
  iVar3 = 0;
  if (DAT_104f3198 == '\0') {
    if ((_DAT_1052322c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10523234) != 0) {
      Msg("CVoiceStatus::UpdateServerState: g_bLevelInitialized\n");
      return;
    }
  }
  else {
    uVar5 = 0;
    if ((_DAT_105231b4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar4 = (uint)(*(int *)((iVar3 + 3) * 0x10 + DAT_105231bc) != 0);
    if ((param_2 != '\0') || (*(uint *)(param_1 + 8) != uVar4)) {
      *(uint *)(param_1 + 8) = uVar4;
      FUN_102c5470(local_b00,0x100,"VModEnable %d",uVar4);
      FUN_1009e060("CVoiceStatus::UpdateServerState");
      (**(code **)(*DAT_104f319c + 0x18))(local_b00,1);
      FUN_100986e0();
      iVar3 = 0;
      if ((_DAT_1052322c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_10523234) != 0) {
        Msg("CVoiceStatus::UpdateServerState: Sending \'%s\'\n",local_b00);
      }
    }
    FUN_102c53f0(auStack_800,&DAT_103c6e40,0x800);
    uStack_b08 = 0;
    iVar3 = 0;
    uVar4 = 0;
    do {
      if (0x1f < iVar3) break;
      uVar1 = uVar4 + 1;
      cVar2 = (**(code **)(*DAT_104f319c + 0x20))(uVar1,local_b00);
      if (cVar2 != '\0') {
        cVar2 = FUN_1017e980(auStack_adc);
        if (cVar2 != '\0') {
          uVar5 = uVar5 | 1 << ((byte)uVar4 & 0x1f);
        }
        if ((*(uint *)(param_1 + 0x1c + (iVar3 >> 5) * 4) & 1 << ((byte)iVar3 & 0x1f)) != 0) {
          uStack_b08 = uStack_b08 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      iVar3 = iVar3 + 1;
      uVar4 = uVar1;
    } while (uVar1 < 0x20);
    FUN_102c5470(auStack_a00,0x200,&DAT_103c6e3c,uVar5);
    FUN_102c50c0(auStack_800,auStack_a00,0x800,0xffffffff);
    if ((uStack_b08 == uVar5) && (param_2 == '\0')) {
      iVar3 = 0;
      if ((_DAT_1052322c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_10523234) != 0) {
        Msg("CVoiceStatus::UpdateServerState: no change\n");
      }
    }
    else {
      iVar3 = 0;
      if ((_DAT_1052322c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar3 + 3) * 0x10 + DAT_10523234) != 0) {
        Msg("CVoiceStatus::UpdateServerState: Sending \'%s\'\n",auStack_800);
      }
      (**(code **)(*DAT_104f319c + 0x18))(auStack_800,0);
    }
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1017ef50(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_2 + 0x14);
  if (iVar5 < 0x20) {
    uVar6 = *(uint *)(param_2 + 0x10);
    iVar5 = 0x20 - iVar5;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_1017eff6:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_1017eff6;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar2 = *(uint *)(&DAT_10464380 + iVar5 * 4);
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar5;
      uVar6 = uVar6 | (uVar2 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar5 & 0x1f);
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar5 + -0x20;
    if (iVar5 + -0x20 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  *(uint *)(param_1 + 0x14) = uVar6;
  iVar5 = *(int *)(param_2 + 0x14);
  if (iVar5 < 0x20) {
    uVar6 = *(uint *)(param_2 + 0x10);
    iVar5 = 0x20 - iVar5;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_1017f0c7:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_1017f0c7;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar2 = *(uint *)(&DAT_10464380 + iVar5 * 4);
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar5;
      uVar6 = uVar6 | (uVar2 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar5 & 0x1f);
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar5 + -0x20;
    if (iVar5 + -0x20 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  *(uint *)(param_1 + 0x1c) = uVar6;
  iVar5 = 0;
  if ((_DAT_1052322c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_10523234) != 0) {
    Msg("CVoiceStatus::HandleVoiceMaskMsg\n");
    Msg("    - m_AudiblePlayers[%d] = %lu\n",0,*(undefined4 *)(param_1 + 0x14));
    Msg("    - m_ServerBannedPlayers[%d] = %lu\n",0,*(undefined4 *)(param_1 + 0x1c));
  }
  iVar5 = *(int *)(param_2 + 0x14);
  if (7 < iVar5) {
    uVar6 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar5 + -8;
    if (iVar5 + -8 != 0) {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
      *(uint *)(param_1 + 8) = uVar6;
      return;
    }
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = 0x20;
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      *(uint *)(param_1 + 8) = uVar6;
      return;
    }
    if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
      *(uint *)(param_1 + 8) = uVar6;
      return;
    }
    *(undefined4 *)(param_2 + 0x10) = *puVar1;
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    *(uint *)(param_1 + 8) = uVar6;
    return;
  }
  uVar6 = *(uint *)(param_2 + 0x10);
  iVar5 = 8 - iVar5;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
  }
  else {
    if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      goto LAB_1017f215;
    }
    *(undefined4 *)(param_2 + 0x10) = *puVar1;
  }
  *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
LAB_1017f215:
  if (*(char *)(param_2 + 4) == '\0') {
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar3 = *(uint *)(&DAT_10464380 + iVar5 * 4);
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar5;
    *(uint *)(param_2 + 0x10) = uVar2 >> ((byte)iVar5 & 0x1f);
    *(uint *)(param_1 + 8) = uVar6 | (uVar3 & uVar2) << ((byte)uVar4 & 0x1f);
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1017f260(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1052322c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10523234) != 0) {
    Msg("CVoiceStatus::HandleReqStateMsg\n");
  }
  FUN_1017ec80(1);
  return;
}



bool __thiscall FUN_1017f2b0(int param_1,int param_2)

{
  return (1 << ((byte)(param_2 + -1) & 0x1f) & *(uint *)(param_1 + 0x10 + (param_2 + -1 >> 5) * 4))
         != 0;
}



undefined4 __fastcall FUN_1017f2e0(int param_1)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x25) != '\0') {
    fVar1 = (float10)FUN_100c8250();
    if (fVar1 <= (float10)*(float *)(param_1 + 0x2840)) {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1017f310(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_84 [28];
  undefined1 auStack_68 [104];
  
  iVar2 = 0;
  if ((_DAT_1052322c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10523234) != 0) {
    Msg("CVoiceStatus::SetPlayerBlockedState part 1\n");
  }
  cVar1 = (**(code **)(*DAT_104f319c + 0x20))(param_1,auStack_84);
  if (cVar1 != '\0') {
    iVar2 = 0;
    if ((_DAT_1052322c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_10523234) != 0) {
      Msg("CVoiceStatus::SetPlayerBlockedState part 2\n");
    }
    iVar2 = 0;
    if ((_DAT_1052322c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_10523234) != 0) {
      cVar1 = FUN_1017e980(auStack_68);
      Msg("CVoiceStatus::SetPlayerBlockedState: setting player %d ban to %d\n",param_1,cVar1 == '\0'
         );
    }
    cVar1 = FUN_1017e980(auStack_68);
    FUN_1017e9a0(auStack_68,cVar1 == '\0');
    FUN_1017ec80(0);
  }
  return;
}



undefined4 __fastcall FUN_1017f480(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x8c))();
  if (iVar1 != 0) {
    FUN_1017ea10(iVar1);
    *(undefined1 *)(param_1 + 0x282c) = 1;
  }
  DAT_1052319c = param_1;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))("voice/icntlk_pl","VGUI textures",1,0);
  *(int **)(param_1 + 0x2828) = piVar2;
  (**(code **)(*piVar2 + 0x30))();
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = uStack_c;
  *(undefined4 *)(param_1 + 0xc) = uStack_8;
  iVar1 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\voice_status.cpp",0xb5,iVar1);
    FUN_1015a7b0("VoiceMask",&LAB_1017f440);
    FUN_1015a7b0("RequestState",&LAB_1017f460);
    FUN_100992b0();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return 1;
}



void __fastcall FUN_1017f550(int param_1)

{
  if (1.0 < *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 4)) {
    FUN_1017ec80(0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1017f580(float param_1)

{
  uint *puVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float fVar13;
  float unaff_EBX;
  float unaff_EDI;
  float10 fVar14;
  float fVar15;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float local_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float *pfStack_54;
  undefined4 *puStack_4c;
  undefined4 *puStack_2c;
  
  iVar5 = 0;
  local_21c = param_1;
  if ((_DAT_1052340c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_10523414) == 0) {
    iVar5 = 0;
    if ((_DAT_10523394 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_1052339c) != 0) {
      iVar5 = FUN_100579a0();
      if ((*(char *)((int)param_1 + 0x25) == '\0') ||
         (fVar14 = (float10)FUN_100c8250(), (float10)*(float *)((int)param_1 + 0x2840) < fVar14)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      iVar5 = (**(code **)(*(int *)(iVar5 + 8) + 0x24))();
      puVar1 = (uint *)((int)param_1 + 0x10 + (iVar5 + -1 >> 5) * 4);
      uVar7 = 1 << ((byte)(iVar5 + -1) & 0x1f);
      if (bVar2) {
        *puVar1 = *puVar1 | uVar7;
      }
      else {
        *puVar1 = *puVar1 & ~uVar7;
      }
    }
  }
  else {
    iVar5 = 0;
    do {
      iVar9 = iVar5 + 1;
      iVar6 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0xc))(iVar9);
      if (((iVar6 != 0) && ((int *)(iVar6 + 8) != (int *)0x0)) &&
         (cVar4 = (**(code **)(*(int *)(iVar6 + 8) + 0x20))(), cVar4 == '\0')) {
        iVar6 = 0;
        if ((_DAT_1052340c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar6 + 3) * 0x10 + DAT_10523414) < 1) {
          puVar1 = (uint *)((int)param_1 + 0x10 + (iVar5 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << ((byte)iVar5 & 0x1f));
        }
        else {
          puVar1 = (uint *)((int)param_1 + 0x10 + (iVar5 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)iVar5 & 0x1f);
        }
      }
      iVar5 = iVar9;
    } while (iVar9 < 0x20);
  }
  if ((*(char *)((int)param_1 + 0x2834) == '\0') && (*(int *)((int)param_1 + 0x2828) != 0)) {
    piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    iVar5 = 0;
    do {
      if ((((((*(uint *)((int)local_21c + 0x10 + (iVar5 >> 5) * 4) & 1 << ((byte)iVar5 & 0x1f)) != 0
             ) && (iVar9 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0xc))(iVar5 + 1),
                  iVar9 != 0)) && (piVar10 = (int *)(iVar9 + 8), piVar10 != (int *)0x0)) &&
          ((cVar4 = (**(code **)(*piVar10 + 0x20))(), cVar4 == '\0' &&
           (piVar10 = (int *)___RTDynamicCast(piVar10,0,&IClientNetworkable::RTTI_Type_Descriptor,
                                              &C_BasePlayer::RTTI_Type_Descriptor,0),
           piVar10 != (int *)0x0)))) &&
         ((cVar4 = FUN_10057de0(), cVar4 == '\0' &&
          (cVar4 = (**(code **)(*piVar10 + 0x374))(), cVar4 == '\0')))) {
        if (piVar10[0x2a2] < 1) {
          FUN_1017ec00(&fStack_250);
        }
        else {
          (**(code **)(*piVar10 + 0x11c))(piVar10[0x2a2],&fStack_250);
          unaff_EBX = 0.0;
          iVar9 = (**(code **)(*piVar10 + 0x28))();
          fStack_250 = fStack_250 - *(float *)(iVar9 + 8);
          pfVar11 = (float *)(**(code **)(piVar10[1] + 4))();
          fStack_250 = *pfVar11 + fStack_250;
          fStack_24c = pfVar11[1] + fStack_24c;
          fStack_248 = pfVar11[2] + fStack_248;
        }
        iVar9 = 0;
        if ((_DAT_1052331c & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_248 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_10523324) + fStack_248;
        puVar12 = (undefined4 *)FUN_10173690();
        uStack_23c = *puVar12;
        uStack_238 = puVar12[1];
        fStack_234 = (float)puVar12[2];
        if (ABS(fStack_234) <= 0.95) {
          fStack_234 = 0.0;
          (*(code *)PTR_FUN_104d4da8)();
          iVar9 = 0;
          if ((_DAT_105232a4 & 0x200) != 0) {
            iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          iVar6 = *piVar8;
          fStack_228 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_105232ac);
          fVar15 = 0.0;
          fVar13 = (float)(**(code **)(*piVar10 + 0x490))();
          (**(code **)(iVar6 + 0x24))();
          piVar10 = (int *)(**(code **)(*piVar8 + 0xe0))(1,0,0,0);
          FUN_1001e2e0();
          FUN_1001e790(piVar10,7,1);
          fVar3 = fStack_240;
          uStack_238 = 0x4b0000ff;
          uStack_23c = 0x4b0000ff;
          *puStack_2c = 0xffffffff;
          *puStack_4c = 0;
          puStack_4c[1] = 0;
          fStack_248 = fStack_240 * 0.0;
          fStack_244 = -fStack_240;
          fStack_230 = unaff_EBX * fStack_244 + fVar13 + fStack_248;
          fStack_22c = fStack_250 * fStack_244 + fVar15 + fStack_248;
          fStack_228 = fStack_244 * fStack_24c + unaff_EDI + fStack_240;
          *pfStack_54 = fStack_230;
          pfStack_54[1] = fStack_22c;
          pfStack_54[2] = fStack_228;
          FUN_1001e0e0();
          uStack_23c = 0x4b0000ff;
          uStack_238 = 0x4b0000ff;
          *puStack_2c = 0xffffffff;
          *puStack_4c = 0x3f800000;
          puStack_4c[1] = 0;
          fStack_20c = unaff_EBX * fStack_240 + fVar13 + fStack_248;
          fStack_208 = fStack_250 * fStack_240 + fVar15 + fStack_248;
          fStack_204 = fStack_240 * fStack_24c + unaff_EDI + fVar3;
          *pfStack_54 = fStack_20c;
          pfStack_54[1] = fStack_208;
          pfStack_54[2] = fStack_204;
          FUN_1001e0e0();
          fStack_248 = 8388863.0;
          *puStack_2c = 0xffffffff;
          *puStack_4c = 0x3f800000;
          puStack_4c[1] = 0x3f800000;
          fStack_224 = unaff_EBX * fStack_240 + fVar13 + fStack_244 * 0.0;
          fStack_220 = fStack_250 * fStack_240 + fVar15 + fStack_244 * 0.0;
          local_21c = fStack_240 * fStack_24c + unaff_EDI + fStack_244;
          *pfStack_54 = fStack_224;
          pfStack_54[1] = fStack_220;
          pfStack_54[2] = local_21c;
          FUN_1001e0e0();
          fStack_248 = 8388863.0;
          *puStack_2c = 0xffffffff;
          *puStack_4c = 0;
          puStack_4c[1] = 0x3f800000;
          fStack_218 = unaff_EBX * fStack_244 + fVar13 + fStack_244 * 0.0;
          fStack_214 = fStack_250 * fStack_244 + fVar15 + fStack_244 * 0.0;
          fStack_210 = fStack_244 * fStack_24c + unaff_EDI + fStack_244;
          *pfStack_54 = fStack_218;
          pfStack_54[1] = fStack_214;
          pfStack_54[2] = fStack_210;
          FUN_1001e0e0();
          FUN_1001e4d0(0,0);
          (**(code **)(*piVar10 + 0x30))(0xffffffff,0);
          FUN_1001e280();
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x20);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1017fc6b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar8 + 4))();
      return;
    }
  }
  return;
}



undefined4 * __fastcall FUN_1017fc80(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = CVoiceStatus::vftable;
  if (param_1 + 4 != (undefined4 *)0x0) {
    param_1[4] = 0;
  }
  if (param_1 + 5 != (undefined4 *)0x0) {
    param_1[5] = 0;
  }
  if (param_1 + 6 != (undefined4 *)0x0) {
    param_1[6] = 0;
  }
  if (param_1 + 7 != (undefined4 *)0x0) {
    param_1[7] = 0;
  }
  local_4 = param_1;
  FUN_1017e930();
  local_4 = (undefined4 *)0xbf800000;
  param_1[0xa0e] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  param_1[1] = 0;
  local_4 = (undefined4 *)0xbf800000;
  param_1[0xa0c] = 0;
  *(undefined1 *)(param_1 + 0xa0b) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  FUN_1000e5a0(&local_4);
  param_1[0xa0a] = 0;
  *(undefined1 *)(param_1 + 0xa0d) = 0;
  param_1[2] = 0xffffffff;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1017fd40(int param_1,int param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = 0;
    if ((_DAT_1052322c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_10523234) != 0) {
      Msg("CVoiceStatus::UpdateSpeakerStatus: ent %d talking = %d\n",param_2,param_3);
    }
    if (param_2 == -1) {
      *(bool *)(param_1 + 0x25) = param_3 != '\0';
      if (param_3 != '\0') {
        (**(code **)(*DAT_104f319c + 0x1c))("voice_modenable 1");
        return;
      }
    }
    else {
      if (param_2 == -2) {
        *(bool *)(param_1 + 0x27) = param_3 != '\0';
        return;
      }
      if (param_2 == -3) {
        *(char *)(param_1 + 0x26) = param_3;
        if (param_3 != '\0') {
          FUN_1000fb30(0x3f000000);
          return;
        }
      }
      else if ((param_2 - 1U < 0x20) && (param_2 = param_2 + -1, -1 < param_2)) {
        if (param_3 != '\0') {
          uVar3 = 1 << ((byte)param_2 & 0x1f);
          iVar2 = (param_2 >> 5) * 4;
          puVar1 = (uint *)(iVar2 + 0x10 + param_1);
          *puVar1 = *puVar1 | uVar3;
          puVar1 = (uint *)(iVar2 + 0x18 + param_1);
          *puVar1 = *puVar1 | uVar3;
          return;
        }
        puVar1 = (uint *)(param_1 + 0x10 + (param_2 >> 5) * 4);
        *puVar1 = *puVar1 & ~(1 << ((byte)param_2 & 0x1f));
      }
    }
  }
  return;
}



void FUN_1017fe50(void)

{
  int iVar1;
  
  if (DAT_10523198 == 0) {
    iVar1 = FUN_10001310(0x2844);
    if (iVar1 != 0) {
      DAT_10523198 = FUN_1017fc80();
      return;
    }
    DAT_10523198 = 0;
  }
  return;
}



void FUN_1017fe90(void)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = DAT_10523198;
  if (DAT_10523198 != 0) {
    *(undefined1 *)(DAT_10523198 + 0x25) = 0;
    *(undefined1 *)(iVar1 + 0x26) = 0;
    local_4 = 0xbf800000;
    FUN_1000e5a0(&local_4);
  }
  return;
}



void FUN_1017fec0(void)

{
  int iVar1;
  
  if (DAT_10523198 == 0) {
    iVar1 = FUN_10001310(0x2844);
    if (iVar1 != 0) {
      DAT_10523198 = FUN_1017fc80();
      return;
    }
    DAT_10523198 = 0;
  }
  return;
}



void FUN_1017fef0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"sun/overlay",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1017ff10(int *param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uStack_24c;
  undefined1 auStack_238 [24];
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [16];
  int *piStack_208;
  float local_204;
  float local_200;
  float local_1fc;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  float fStack_1f0;
  undefined1 auStack_1ec [68];
  undefined4 uStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  undefined1 uStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  char cStack_188;
  int *piStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_154;
  undefined4 uStack_134;
  int *piStack_118;
  undefined4 uStack_110;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_a0;
  float *pfStack_98;
  undefined4 *puStack_90;
  int *piStack_50;
  
  if ((char)param_1[4] == '\0') {
    pfVar4 = (float *)FUN_10173660();
    local_204 = (float)param_1[1] - *pfVar4;
    local_200 = (float)param_1[2] - pfVar4[1];
    local_1fc = (float)param_1[3] - pfVar4[2];
  }
  else {
    local_204 = (float)param_1[5];
    local_200 = (float)param_1[6];
    local_1fc = (float)param_1[7];
  }
  (*(code *)PTR_FUN_104d4da8)();
  pfVar4 = (float *)FUN_10173680();
  fStack_1f0 = *pfVar4 * local_204 + pfVar4[1] * local_200 + pfVar4[2] * local_1fc;
  if ((NAN(fStack_1f0) || NAN(_DAT_10510430)) ||
      fStack_1f0 < _DAT_10510430 == (fStack_1f0 == _DAT_10510430)) {
    uStack_24c = (undefined1 *)0x1017ffaa;
    FUN_100ddb00();
    if ((float)param_1[0x25] != 0.0) {
      piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
      iStack_1f8 = 0;
      if (0 < param_1[0x22]) {
        piStack_208 = param_1 + 10;
        do {
          uStack_24c = auStack_220;
          (**(code **)(*param_1 + 8))(fStack_1f0,piStack_208,auStack_1ec,auStack_1f4);
          fVar2 = local_200;
          piVar1 = piStack_208;
          puVar12 = auStack_218;
          (**(code **)(*param_1 + 0xc))(puVar12);
          uVar11 = 0;
          uVar10 = 1;
          pcVar9 = "ClientEffect textures";
          pcVar8 = "sun/overlay";
          fVar6 = (float)(**(code **)(*DAT_10562cc8 + 0x11c))
                                   ("sun/overlay","ClientEffect textures",1,0);
          piVar7 = (int *)(**(code **)(*piVar5 + 0xe0))();
          FUN_1001e2e0();
          uStack_178 = 1;
          uStack_17c = 7;
          piStack_180 = piVar7;
          (**(code **)(*piVar7 + 0x28))(2);
          (**(code **)(*piStack_184 + 0x44))(4,6,auStack_238);
          piStack_174 = piVar7 + 1;
          uStack_168 = uStack_1a8;
          uStack_16c = 0;
          uStack_170 = 6;
          uStack_154 = 0;
          piStack_184 = piStack_1a0;
          uStack_178 = uStack_194;
          uStack_164 = 0;
          FUN_1001dff0(piVar7,4,auStack_238 + -0xc);
          uStack_164 = 0;
          FUN_1001e060();
          *pfStack_98 = fVar2 + (0.0 - fVar6);
          pfStack_98[1] = (float)piVar1 + (0.0 - (float)pcVar8);
          pfStack_98[2] = (0.0 - (float)pcVar9) + (float)&uStack_24c;
          FUN_1006f750(uVar10,uVar11,puVar12,0x3f800000);
          *puStack_90 = 0;
          puStack_90[1] = 0x3f800000;
          FUN_1001e0e0();
          *pfStack_98 = fVar6 + 0.0 + fVar2;
          pfStack_98[1] = (float)pcVar8 + 0.0 + (float)piVar1;
          pfStack_98[2] = (float)pcVar9 + 0.0 + (float)&uStack_24c;
          FUN_1006f750(uVar10,uVar11,puVar12,0x3f800000);
          *puStack_90 = 0x3f800000;
          puStack_90[1] = 0x3f800000;
          FUN_1001e0e0();
          *pfStack_98 = (fVar6 + 0.0) - fVar2;
          pfStack_98[1] = ((float)pcVar8 + 0.0) - (float)piVar1;
          pfStack_98[2] = ((float)pcVar9 + 0.0) - (float)&uStack_24c;
          FUN_1006f750(uVar10,uVar11,puVar12,0x3f800000);
          *puStack_90 = 0x3f800000;
          puStack_90[1] = 0;
          FUN_1001e0e0();
          *pfStack_98 = (0.0 - fVar6) - fVar2;
          pfStack_98[1] = (0.0 - (float)pcVar8) - (float)piVar1;
          pfStack_98[2] = (0.0 - (float)pcVar9) - (float)&uStack_24c;
          FUN_1006f750(uVar10,uVar11,puVar12,0x3f800000);
          *puStack_90 = 0;
          puStack_90[1] = 0;
          FUN_1001e0e0();
          uVar10 = uStack_18c;
          if (cStack_188 != '\0') {
            uVar11 = FUN_1001e460(uStack_18c,uStack_a0);
            FUN_1001e1c0(uVar10,uVar11);
          }
          (**(code **)(*piStack_190 + 0x50))(uStack_a0,uStack_16c,auStack_238 + -0xc);
          piStack_180 = (int *)0x0;
          uStack_17c = 0;
          uStack_b0 = 0;
          uStack_b8 = 0;
          uStack_110 = 0xffffffff;
          (**(code **)(*piStack_19c + 0x30))(0xffffffff,0);
          uStack_134 = 0;
          if (piStack_50 != (int *)0x0) {
            uStack_24c = (undefined1 *)0x101803f6;
            cVar3 = (**(code **)(*piStack_50 + 8))();
            if (cVar3 != '\0') {
              uStack_24c = (undefined1 *)0x10180408;
              (**(code **)(*piStack_50 + 0x10))();
            }
          }
          if (piStack_118 != (int *)0x0) {
            uStack_24c = (undefined1 *)0x1018041a;
            cVar3 = (**(code **)(*piStack_118 + 8))();
            if (cVar3 != '\0') {
              uStack_24c = (undefined1 *)0x1018042c;
              (**(code **)(*piStack_118 + 0x10))();
            }
          }
          piStack_208 = piStack_208 + 6;
          iStack_1f8 = iStack_1f8 + 1;
        } while (iStack_1f8 < param_1[0x22]);
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc))();
        (**(code **)(*piVar5 + 4))();
      }
    }
  }
  return;
}



bool __thiscall FUN_10180470(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_DI;
  undefined1 auStackY_a0 [128];
  char cVar3;
  
  piVar1 = param_2;
  cVar3 = 'H';
  uVar2 = (**(code **)(*param_2 + 0x2c))("$CHEAPWATERSTARTDISTANCE",&param_2,0);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_DI == '\0') {
    return false;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))("$CHEAPWATERENDDISTANCE",auStackY_a0 + 0x98,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return cVar3 != '\0';
}



void __fastcall FUN_101804d0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1[1] != 0) && (param_1[2] != 0)) {
    puVar3 = local_4;
    (**(code **)(*DAT_1051dfc0 + 0x48))(local_8,puVar3);
    (**(code **)(*(int *)param_1[1] + 0xc))(puVar3);
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar3);
    cVar1 = FUN_10248c10();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar2);
    }
  }
  return;
}



int FUN_10180560(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_202 [2];
  undefined1 local_200 [504];
  undefined4 uStack_8;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102c7020("WeaponDatafile");
  }
  FUN_102c6e60(1);
  FUN_102c5470(local_200,0x200,"%s.txt",param_2);
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 4;
  }
  cVar1 = FUN_102c7070(iVar3,local_200,&DAT_10389ac0);
  if (cVar1 != '\0') {
    return iVar2;
  }
  if (param_3 != 0) {
    FUN_102c5470(local_200,0x200,"%s.ctx",param_2);
    piVar6 = (int *)(param_1 + 4);
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(local_200,&DAT_103a4418,&DAT_10389ac0);
    if (iVar2 != 0) {
      iVar3 = iVar2;
      iVar4 = (**(code **)(*piVar6 + 0x1c))();
      iVar5 = MemAllocScratch(iVar4 + 1);
      (**(code **)*piVar6)(iVar5,iVar4,iVar2);
      *(undefined1 *)(iVar5 + iVar4) = 0;
      (**(code **)(*piVar6 + 0xc))(iVar2);
      FUN_1015abe0(iVar5,iVar4,uStack_8);
      cVar1 = FUN_102c9370(auStack_202 + -0x12,iVar5,piVar6,0);
      MemFreeScratch();
      if (cVar1 == '\0') {
        FUN_102c8290();
        return 0;
      }
      return iVar3;
    }
  }
  FUN_102c8290();
  return 0;
}



undefined4 * __fastcall FUN_101806d0(undefined4 *param_1)

{
  *param_1 = FileWeaponInfo_t::vftable;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  *(undefined1 *)((int)param_1 + 0x146) = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x179) = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  _memset(param_1 + 0x70,0,0x460);
  *(undefined1 *)((int)param_1 + 0x62a) = 1;
  *(undefined1 *)((int)param_1 + 0x629) = 1;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  *(undefined1 *)(param_1 + 0x18a) = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  *(undefined1 *)(param_1 + 0x197) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101807d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  void *_Dst;
  uint uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  bool bVar8;
  undefined4 uVar9;
  
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_102c53f0(param_1 + 6,param_3,0x50);
  uVar9 = 0x50;
  uVar1 = FUN_102c87e0("printname","!!! Missing printname on weapon");
  FUN_102c53f0(param_1 + 0x56,uVar1,uVar9);
  uVar9 = 0x50;
  uVar1 = FUN_102c87e0("viewmodel",&DAT_10372001);
  FUN_102c53f0(param_1 + 0xa6,uVar1,uVar9);
  uVar9 = 0x50;
  uVar1 = FUN_102c87e0("playermodel",&DAT_10372001);
  FUN_102c53f0(param_1 + 0xf6,uVar1,uVar9);
  uVar9 = 0x10;
  uVar1 = FUN_102c87e0("anim_prefix",&DAT_10372001);
  FUN_102c53f0(param_1 + 0x146,uVar1,uVar9);
  uVar1 = FUN_102c7ae0("bucket",0);
  *(undefined4 *)(param_1 + 0x158) = uVar1;
  uVar1 = FUN_102c7ae0("bucket_position",0);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  iVar2 = 0;
  if ((_DAT_105235a4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105235ac) == 2) {
    uVar1 = FUN_102c7ae0("bucket_360",*(undefined4 *)(param_1 + 0x158));
    *(undefined4 *)(param_1 + 0x158) = uVar1;
    uVar1 = FUN_102c7ae0("bucket_position_360",*(undefined4 *)(param_1 + 0x15c));
    *(undefined4 *)(param_1 + 0x15c) = uVar1;
  }
  uVar1 = FUN_102c7ae0("clip_size",0xffffffff);
  *(undefined4 *)(param_1 + 0x160) = uVar1;
  uVar1 = FUN_102c7ae0("clip2_size",0xffffffff);
  *(undefined4 *)(param_1 + 0x164) = uVar1;
  uVar1 = FUN_102c7ae0("default_clip",*(undefined4 *)(param_1 + 0x160));
  *(undefined4 *)(param_1 + 0x168) = uVar1;
  uVar1 = FUN_102c7ae0("default_clip2",*(undefined4 *)(param_1 + 0x164));
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  uVar1 = FUN_102c7ae0("weight",0);
  *(undefined4 *)(param_1 + 0x170) = uVar1;
  uVar1 = FUN_102c7ae0("rumble",0xffffffff);
  *(undefined4 *)(param_1 + 0x174) = uVar1;
  uVar1 = FUN_102c7ae0("item_flags",8);
  *(undefined4 *)(param_1 + 0x17c) = uVar1;
  uVar5 = 0;
  do {
    iVar2 = FUN_102c7ae0(*(undefined4 *)((int)&PTR_s_ITEM_FLAG_SELECTONEMPTY_104b7730 + uVar5),
                         0xffffffff);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x17c) =
           *(uint *)(param_1 + 0x17c) & ~*(uint *)((int)&DAT_104b7734 + uVar5);
    }
    else if (iVar2 == 1) {
      *(uint *)(param_1 + 0x17c) =
           *(uint *)(param_1 + 0x17c) | *(uint *)((int)&DAT_104b7734 + uVar5);
    }
    uVar5 = uVar5 + 8;
  } while (uVar5 < 0x40);
  iVar2 = FUN_102c7ae0("showusagehint",0);
  *(bool *)(param_1 + 0x65c) = iVar2 != 0;
  iVar2 = FUN_102c7ae0("autoswitchto",1);
  *(bool *)(param_1 + 0x178) = iVar2 != 0;
  iVar2 = FUN_102c7ae0("autoswitchfrom",1);
  *(bool *)(param_1 + 0x179) = iVar2 != 0;
  iVar2 = FUN_102c7ae0("BuiltRightHanded",1);
  *(bool *)(param_1 + 0x629) = iVar2 != 0;
  iVar2 = FUN_102c7ae0("AllowFlipping",1);
  *(bool *)(param_1 + 0x62a) = iVar2 != 0;
  iVar2 = FUN_102c7ae0("MeleeWeapon",0);
  *(bool *)(param_1 + 0x628) = iVar2 != 0;
  pcVar3 = (char *)FUN_102c87e0("primary_ammo",&DAT_103c744c);
  iVar2 = 5;
  bVar8 = true;
  pcVar4 = "None";
  pcVar7 = pcVar3;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar8 = *pcVar4 == *pcVar7;
    pcVar4 = pcVar4 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  iVar2 = param_1 + 0x180;
  if (bVar8) {
    pcVar3 = "";
  }
  FUN_102c53f0(iVar2,pcVar3,0x20);
  FUN_101f3320(iVar2);
  uVar1 = FUN_1000b950(iVar2);
  *(undefined4 *)(param_1 + 0x620) = uVar1;
  pcVar3 = (char *)FUN_102c87e0("secondary_ammo",&DAT_103c744c);
  iVar2 = 5;
  bVar8 = true;
  pcVar4 = "None";
  pcVar7 = pcVar3;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar8 = *pcVar4 == *pcVar7;
    pcVar4 = pcVar4 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  iVar2 = param_1 + 0x1a0;
  if (bVar8) {
    pcVar3 = "";
  }
  FUN_102c53f0(iVar2,pcVar3,0x20);
  FUN_101f3320(iVar2);
  uVar1 = FUN_1000b950(iVar2);
  *(undefined4 *)(param_1 + 0x624) = uVar1;
  _Dst = (void *)(param_1 + 0x1c0);
  _memset(_Dst,0,0x460);
  iVar2 = FUN_102c7970("SoundData",0);
  if (iVar2 != 0) {
    ppuVar6 = &PTR_s_empty_104b76f8;
    do {
      pcVar4 = (char *)FUN_102c87e0(*ppuVar6,&DAT_10372001);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        FUN_102c53f0(_Dst,pcVar4,0x50);
      }
      ppuVar6 = ppuVar6 + 1;
      _Dst = (void *)((int)_Dst + 0x50);
    } while ((int)ppuVar6 < 0x104b7730);
  }
  return;
}



undefined2 * __thiscall FUN_10180b80(int param_1,ushort param_2)

{
  if ((DAT_10523494 & 1) == 0) {
    DAT_10523494 = DAT_10523494 | 1;
    DAT_1052348c = 0xffff;
    DAT_1052348e = 0xffff;
    DAT_10523490 = 0xffff;
    DAT_10523492 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1052348c;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_10180be0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052348c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052348c;
        uVar1 = DAT_1052348c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __fastcall FUN_10180cf0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10523494;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1052348c = 0xffff;
      DAT_1052348e = 0xffff;
      DAT_10523490 = 0xffff;
      DAT_10523492 = 1;
      DAT_10523494 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1052348c;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1052348c = 0xffff;
      DAT_1052348e = 0xffff;
      DAT_10523490 = 0xffff;
      DAT_10523492 = 1;
      DAT_10523494 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1052348c;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10180da0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10180b80(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10180b80(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10180b80(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10180b80(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10180b80(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10180b80(param_2);
    psVar4 = (short *)FUN_10180b80(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10180b80(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10180b80(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10180e90(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10180b80(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10180b80(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10180b80(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10180b80(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10180b80(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10180b80(param_2);
    iVar3 = FUN_10180b80(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10180b80(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10180b80(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_10180f90(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1052348c;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1052348c;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10181090(int param_1)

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
         (puVar4 = (ushort *)FUN_10180b80(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_10181150(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10180b80(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10180b80(param_2);
    uVar5 = DAT_10523494;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
        DAT_10523494 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1052348c;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
        DAT_10523494 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1052348c;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
        DAT_10523494 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10180b80(param_2);
    uVar5 = DAT_10523494;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
        DAT_10523494 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1052348c;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
        DAT_10523494 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1052348c;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10181300(int param_1,uint param_2)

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
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1052348c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1052348c;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1052348c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052348c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1052348c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10523494 & 1) == 0) {
        DAT_10523494 = DAT_10523494 | 1;
        DAT_1052348c = 0xffff;
        DAT_1052348e = 0xffff;
        DAT_10523490 = 0xffff;
        DAT_10523492 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1052348c;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10523494 & 1) == 0) {
          DAT_10523494 = DAT_10523494 | 1;
          DAT_1052348c = 0xffff;
          DAT_1052348e = 0xffff;
          DAT_10523490 = 0xffff;
          DAT_10523492 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1052348c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10523494 & 1) == 0) {
          DAT_10523494 = DAT_10523494 | 1;
          DAT_1052348c = 0xffff;
          DAT_1052348e = 0xffff;
          DAT_10523490 = 0xffff;
          DAT_10523492 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1052348c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10181720:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10523494 & 1) == 0) {
            DAT_10523494 = DAT_10523494 | 1;
            DAT_1052348c = 0xffff;
            DAT_1052348e = 0xffff;
            DAT_10523490 = 0xffff;
            DAT_10523492 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1052348c;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10523494 & 1) == 0) {
            DAT_10523494 = DAT_10523494 | 1;
            DAT_1052348c = 0xffff;
            DAT_1052348e = 0xffff;
            DAT_10523490 = 0xffff;
            DAT_10523492 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1052348c;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10180da0(uVar8);
            if ((DAT_10523494 & 1) == 0) {
              DAT_10523494 = DAT_10523494 | 1;
              DAT_1052348c = 0xffff;
              DAT_1052348e = 0xffff;
              DAT_10523490 = 0xffff;
              DAT_10523492 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1052348c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10523494 & 1) == 0) {
              DAT_10523494 = DAT_10523494 | 1;
              DAT_1052348c = 0xffff;
              DAT_1052348e = 0xffff;
              DAT_10523490 = 0xffff;
              DAT_10523492 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1052348c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10180e90(uVar6);
        }
      }
      else {
        if ((DAT_10523494 & 1) == 0) {
          DAT_10523494 = DAT_10523494 | 1;
          DAT_1052348c = 0xffff;
          DAT_1052348e = 0xffff;
          DAT_10523490 = 0xffff;
          DAT_10523492 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1052348c;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10523494 & 1) == 0) {
          DAT_10523494 = DAT_10523494 | 1;
          DAT_1052348c = 0xffff;
          DAT_1052348e = 0xffff;
          DAT_10523490 = 0xffff;
          DAT_10523492 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1052348c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10181720;
        if ((DAT_10523494 & 1) == 0) {
          DAT_10523494 = DAT_10523494 | 1;
          DAT_1052348c = 0xffff;
          DAT_1052348e = 0xffff;
          DAT_10523490 = 0xffff;
          DAT_10523492 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1052348c;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10523494 & 1) == 0) {
          DAT_10523494 = DAT_10523494 | 1;
          DAT_1052348c = 0xffff;
          DAT_1052348e = 0xffff;
          DAT_10523490 = 0xffff;
          DAT_10523492 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1052348c;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10180e90(uVar8);
          if ((DAT_10523494 & 1) == 0) {
            DAT_10523494 = DAT_10523494 | 1;
            DAT_1052348c = 0xffff;
            DAT_1052348e = 0xffff;
            DAT_10523490 = 0xffff;
            DAT_10523492 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1052348c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10523494 & 1) == 0) {
            DAT_10523494 = DAT_10523494 | 1;
            DAT_1052348c = 0xffff;
            DAT_1052348e = 0xffff;
            DAT_10523490 = 0xffff;
            DAT_10523492 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1052348c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10180da0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_101818e0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10181300(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10181300(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10181300(param_2);
  return;
}



undefined ** FUN_10181950(ushort param_1)

{
  if ((param_1 < DAT_104b7782) && (param_1 != 0xffff)) {
    return *(undefined ***)((uint)param_1 * 0x10 + 0xc + DAT_104b7774);
  }
  return &PTR_vftable_104b7790;
}



void __fastcall FUN_10181980(int param_1)

{
  FUN_10181090();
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



void __fastcall FUN_101819e0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10180cf0(); uVar1 != 0xffff; uVar1 = FUN_10181150((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10181090();
  return;
}



undefined2 FUN_10181a30(int param_1)

{
  undefined2 uVar1;
  int local_8 [2];
  
  if (param_1 == 0) {
    return 0xffff;
  }
  local_8[0] = param_1;
  uVar1 = FUN_10180f90(local_8);
  return uVar1;
}



undefined4 __thiscall FUN_10181a60(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10180be0(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_101818e0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void FUN_10181ad0(void)

{
  short sVar1;
  int unaff_ESI;
  undefined1 auStack_2 [2];
  
  if ((unaff_ESI == 0) || (sVar1 = FUN_10180f90(auStack_2 + -6), sVar1 == -1)) {
    FUN_10241280();
    FUN_10003590();
    FUN_10181a60(auStack_2 + -6);
    return;
  }
  return;
}



undefined4 FUN_10181b20(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined1 local_80 [128];
  
  if (param_3 == (ushort *)0x0) {
    return 0;
  }
  uVar1 = FUN_10181ad0();
  *param_3 = uVar1;
  if ((uVar1 < DAT_104b7782) && (uVar1 != 0xffff)) {
    ppuVar3 = *(undefined ***)((uint)uVar1 * 0x10 + 0xc + DAT_104b7774);
  }
  else {
    ppuVar3 = &PTR_vftable_104b7790;
  }
  if (*(char *)(ppuVar3 + 1) == '\0') {
    FUN_102c5470(local_80,0x80,"scripts/%s",param_2);
    iVar2 = FUN_10180560(param_1,local_80,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    (**(code **)*ppuVar3)(iVar2,param_2);
    FUN_102c8290();
  }
  return 1;
}



void FUN_10181be0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *_Str1;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 local_204;
  undefined1 local_200 [512];
  
  if (DAT_104b7782 != 0) {
    return;
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 != 0) {
    FUN_102c7020("weaponscripts");
  }
  FUN_102c6e60(1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  cVar1 = FUN_102c7070(iVar2,"scripts/weapon_manifest.txt",&DAT_10389ac0);
  if (cVar1 != '\0') {
    iVar2 = FUN_10001b40();
    while (iVar2 != 0) {
      _Str1 = (char *)FUN_102c6cb0();
      iVar2 = __stricmp(_Str1,"file");
      if (iVar2 == 0) {
        uVar5 = 0x200;
        puVar4 = local_200;
        uVar3 = FUN_102c87e0(0,&DAT_10372001);
        FUN_102c5800(uVar3,puVar4,uVar5);
        cVar1 = FUN_10181b20(param_1,local_200,&local_204,param_2);
        if (cVar1 != '\0') {
          FUN_10182e10(local_204);
        }
      }
      else {
        uVar3 = FUN_102c6cb0();
        Error("Expecting \'file\', got %s\n",uVar3);
      }
      iVar2 = FUN_10275ad0();
    }
  }
  FUN_102c8290();
  return;
}



undefined4 FUN_10181d20(void)

{
  return DAT_10523498;
}



void __fastcall FUN_10181d30(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  FUN_10245e20();
  param_1[0xd] = *(int *)(PTR_DAT_104aa844 + 0xc);
  param_1[0x10] = *(int *)(PTR_DAT_104aa844 + 0xc);
  return;
}



void __fastcall FUN_10181d60(int param_1)

{
  FUN_10245e20();
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  return;
}



void __fastcall FUN_10181d90(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  FUN_10183330();
  pcVar2 = "CHudHistoryResource";
  FUN_100e1720("CHudHistoryResource");
  iVar1 = FUN_100e1ff0(pcVar2);
  if (iVar1 != 0) {
    FUN_102d0a60(0x15);
  }
                    // WARNING: Could not recover jumptable at 0x10181dc3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x20))();
  return;
}



void __fastcall FUN_10181dd0(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  return;
}



void __fastcall FUN_10181de0(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 0;
  return;
}



undefined4 __thiscall FUN_10181df0(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 != '\0') && (param_4 != (char *)0x0)) {
    iVar2 = __stricmp(param_4,"cancelselect");
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x50))();
      return 0;
    }
  }
  return 1;
}



void FUN_10181e40(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = "CHudHistoryResource";
  FUN_100e1720("CHudHistoryResource");
  iVar1 = FUN_100e1ff0(pcVar2);
  if (iVar1 == 0) {
    return;
  }
  FUN_100df8f0();
  return;
}



undefined4 FUN_10181e60(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = "CHudMenu";
  FUN_100e1720("CHudMenu");
  iVar2 = FUN_100e1ff0(pcVar3);
  if (iVar2 != 0) {
    cVar1 = FUN_10109fb0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_10181e90(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = "CHudMenu";
  FUN_100e1720("CHudMenu");
  iVar2 = FUN_100e1ff0(pcVar3);
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x8c))();
    if (cVar1 != '\0') {
      FUN_1010a090(param_2);
      return;
    }
  }
  cVar1 = FUN_100e45c0();
  if (cVar1 != '\0') {
    param_1[0xd] = *(int *)(PTR_DAT_104aa844 + 0xc);
    (**(code **)(*param_1 + 0x68))(param_2);
  }
  return;
}



void FUN_10181f00(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)PTR_DAT_104ba438;
    uVar3 = (**(code **)(*piVar2 + 0x43c))();
    (**(code **)(iVar1 + 0x24))(uVar3);
  }
  return;
}



void __fastcall FUN_10181f30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)PTR_DAT_104ba438;
  uVar2 = (**(code **)(*param_1 + 0x7c))();
  (**(code **)(iVar1 + 0x24))(uVar2);
  return;
}



undefined4 * __thiscall FUN_10182090(undefined4 *param_1,undefined4 param_2)

{
  FUN_100e26a0(param_2);
  *param_1 = CBaseHudWeaponSelection::vftable;
  param_1[0xf] = 0xffffffff;
  DAT_10523498 = param_1;
  FUN_100e1710(0x431);
  return param_1;
}



void __fastcall FUN_101820d0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x101820d8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))();
  return;
}



void __fastcall FUN_101820e0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_100579a0();
  if (((*(byte *)(iVar2 + 0x304) & 0x20) == 0) && (cVar1 = FUN_10057de0(), cVar1 == '\0')) {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10182114. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x54))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10182120(int *param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  
  iVar2 = FUN_100579a0();
  if (iVar2 != 0) {
    cVar1 = FUN_10057fc0();
    if ((cVar1 != '\0') && (cVar1 = FUN_10058000(), cVar1 == '\0')) {
      pbVar3 = (byte *)FUN_100e1720();
      if ((*pbVar3 & 1) == 0) {
        return;
      }
      iVar2 = 0;
      if ((_DAT_105235a4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_105235ac) != 2) {
        puVar4 = (uint *)FUN_100e1720();
        *puVar4 = *puVar4 & 0xfffffffe;
        (**(code **)(*(int *)PTR_DAT_104ba438 + 0xa8))(1);
      }
      (**(code **)(*DAT_104f319c + 0x1c))("cancelselect\n");
      return;
    }
    puVar4 = (uint *)FUN_100e1720();
    if (((*puVar4 & 0x801) != 0) && (cVar1 = (**(code **)(*param_1 + 0xa0))(), cVar1 != '\0')) {
      iVar2 = 0;
      if ((_DAT_105235a4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_105235ac) != 2) {
        puVar4 = (uint *)FUN_100e1720();
        *puVar4 = *puVar4 & 0xfffff7fe;
        (**(code **)(*(int *)PTR_DAT_104ba438 + 0xa8))(1);
        (**(code **)(*(int *)PTR_DAT_104ba438 + 0xa8))(0x800);
      }
                    // WARNING: Could not recover jumptable at 0x10182230. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x78))();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10182240(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_105235a4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105235ac) == 2) {
    (**(code **)(*param_1 + 0x330))();
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x330))();
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x32c))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101822b0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_105235a4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_105235ac) != 3) {
    (**(code **)(*param_1 + 0x88))(1);
    return;
  }
  cVar1 = FUN_100e45c0();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101822f5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x60))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10182310(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105235a4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105235ac) == 3) {
    (**(code **)(*DAT_104f319c + 0x1c))("phys_swap");
    return;
  }
  (**(code **)(*param_1 + 0x88))(3);
  return;
}



undefined4 __fastcall FUN_10182370(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_100579a0();
  if ((*(byte *)(iVar2 + 0x304) & 0x20) == 0) {
    cVar1 = FUN_10057de0();
    if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x10182397. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*param_1 + 0x8c))();
      return uVar3;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101823e0(int *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float fStack_c;
  int local_8;
  int *piStack_4;
  
  piVar4 = (int *)FUN_100579a0();
  FUN_102c6a70("bot_mimic");
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x3d0))();
    if (iVar5 == 5) {
      cVar3 = FUN_10002a10();
      if (cVar3 == '\0') {
        cVar3 = FUN_102c66e0(&fStack_c);
        if (cVar3 != '\0') {
          iVar5 = 0;
          if ((_DAT_104e4e04 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e0c);
          iVar5 = 0;
          if ((_DAT_104e4e7c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e84) + fVar1 <= fStack_c) {
            iVar5 = 0;
            if ((_DAT_104e4e04 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e0c);
            iVar5 = 0;
            if ((_DAT_104e4e7c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fStack_c = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e84) + fVar1;
          }
          FUN_102c6670(fStack_c);
          iVar5 = 0;
          if ((_DAT_104e4e04 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          piVar4[0x40d] = *(int *)(iVar5 * 0x10 + 0x2c + DAT_104e4e0c);
        }
        goto LAB_101825c0;
      }
    }
    iVar5 = (**(code **)(*piVar4 + 0x3d0))();
    if (iVar5 != 4) {
      iVar5 = (**(code **)(*piVar4 + 0x3d0))();
      if (iVar5 != 6) {
        iVar5 = (**(code **)(*piVar4 + 0x3d0))();
        if (iVar5 != 5) goto LAB_101825c0;
      }
    }
    iVar5 = 0;
    cVar3 = (**(code **)(*piStack_4 + 8))(0x200);
    if (cVar3 != '\0') {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = *(uint *)((iVar5 + 3) * 0x10 + local_8);
    iVar5 = (**(code **)(piVar4[2] + 0x24))();
    uVar6 = (int)uVar2 >> 0x1f;
    if ((uVar2 ^ uVar6) - uVar6 == iVar5) {
      (**(code **)(*DAT_104f319c + 0x18))("invnext",1);
    }
  }
LAB_101825c0:
  cVar3 = FUN_100e45c0();
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x58))();
    iVar5 = 0;
    if ((_DAT_105235a4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar5 + 3) * 0x10 + DAT_105235ac)) {
      (**(code **)(*param_1 + 0x78))();
    }
    param_1[0xd] = *(int *)(PTR_DAT_104aa844 + 0xc);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10182620(int *param_1)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float fStack_c;
  int local_8;
  int *piStack_4;
  
  piVar4 = (int *)FUN_100579a0();
  FUN_102c6a70("bot_mimic");
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x3d0))();
    if (iVar5 == 5) {
      cVar3 = FUN_10002a10();
      if (cVar3 == '\0') {
        cVar3 = FUN_102c66c0(&fStack_c);
        if (cVar3 != '\0') {
          iVar5 = 0;
          if ((_DAT_104e4e04 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e0c);
          iVar5 = 0;
          if ((_DAT_104e4e7c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (fStack_c <= fVar1 - *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e84)) {
            iVar5 = 0;
            if ((_DAT_104e4e04 & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e0c);
            iVar5 = 0;
            if ((_DAT_104e4e7c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fStack_c = fVar1 - *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4e84);
          }
          FUN_102c6670(fStack_c);
          iVar5 = 0;
          if ((_DAT_104e4e04 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          piVar4[0x40d] = *(int *)(iVar5 * 0x10 + 0x2c + DAT_104e4e0c);
        }
        goto LAB_10182800;
      }
    }
    iVar5 = (**(code **)(*piVar4 + 0x3d0))();
    if (iVar5 != 4) {
      iVar5 = (**(code **)(*piVar4 + 0x3d0))();
      if (iVar5 != 6) {
        iVar5 = (**(code **)(*piVar4 + 0x3d0))();
        if (iVar5 != 5) goto LAB_10182800;
      }
    }
    iVar5 = 0;
    cVar3 = (**(code **)(*piStack_4 + 8))(0x200);
    if (cVar3 != '\0') {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = *(uint *)((iVar5 + 3) * 0x10 + local_8);
    iVar5 = (**(code **)(piVar4[2] + 0x24))();
    uVar6 = (int)uVar2 >> 0x1f;
    if ((uVar2 ^ uVar6) - uVar6 == iVar5) {
      (**(code **)(*DAT_104f319c + 0x18))("invprev",1);
    }
  }
LAB_10182800:
  cVar3 = FUN_100e45c0();
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x5c))();
    iVar5 = 0;
    if ((_DAT_105235a4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar5 + 3) * 0x10 + DAT_105235ac)) {
      (**(code **)(*param_1 + 0x78))();
    }
    param_1[0xd] = *(int *)(PTR_DAT_104aa844 + 0xc);
  }
  return;
}



void __fastcall FUN_10182860(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x7c))();
  if (iVar2 == 0) {
    (**(code **)(*DAT_104f319c + 0x1c))("cancelselect\n");
    return;
  }
  iVar2 = FUN_100579a0();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x7c))();
    cVar1 = (**(code **)(*piVar3 + 0x32c))();
    if (cVar1 == '\0') {
      FUN_1014d6d0("Player.DenyWeaponSelection",0,0);
      return;
    }
    (**(code **)(*param_1 + 0x74))();
    param_1[0xf] = -1;
    (**(code **)(*DAT_104f319c + 0x1c))("cancelselect\n");
    FUN_1014d6d0("Player.WeaponSelected",0,0);
  }
  return;
}



void __fastcall FUN_10182900(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_100579a0();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x2c))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x50))();
      param_1[0xf] = -1;
      FUN_1014d6d0("Player.WeaponSelectionClose",0,0);
      return;
    }
    (**(code **)(*DAT_104f319c + 0x1c))("escape");
  }
  return;
}



int * FUN_10182960(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int local_4;
  
  iVar5 = 0x14;
  piVar6 = (int *)0x0;
  iVar4 = FUN_100579a0();
  if (iVar4 == 0) {
    return (int *)0x0;
  }
  puVar7 = (uint *)(iVar4 + 0xc2c);
  local_4 = 0x30;
  do {
    uVar1 = *puVar7;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      iVar4 = (**(code **)(*piVar2 + 0x490))();
      if (iVar4 == param_1) {
        cVar3 = (**(code **)(*piVar2 + 0x330))();
        if (cVar3 != '\0') {
          iVar4 = (**(code **)(*piVar2 + 0x494))();
          if (iVar4 <= iVar5) {
            iVar5 = (**(code **)(*piVar2 + 0x494))();
            piVar6 = piVar2;
          }
        }
      }
    }
    puVar7 = puVar7 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return piVar6;
}



int * FUN_10182a10(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int local_8;
  
  iVar5 = 0x14;
  if ((0x13 < param_2) || (5 < param_1)) {
    return (int *)0x0;
  }
  piVar6 = (int *)0x0;
  iVar4 = FUN_100579a0();
  if (iVar4 == 0) {
    return (int *)0x0;
  }
  puVar7 = (uint *)(iVar4 + 0xc2c);
  local_8 = 0x30;
  do {
    uVar1 = *puVar7;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      cVar3 = FUN_10182240(piVar2);
      if (cVar3 != '\0') {
        iVar4 = (**(code **)(*piVar2 + 0x490))();
        if (iVar4 == param_1) {
          iVar4 = (**(code **)(*piVar2 + 0x494))();
          if (iVar4 <= iVar5) {
            iVar4 = (**(code **)(*piVar2 + 0x494))();
            if (param_2 <= iVar4) {
              iVar5 = (**(code **)(*piVar2 + 0x494))();
              piVar6 = piVar2;
            }
          }
        }
      }
    }
    puVar7 = puVar7 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return piVar6;
}



void FUN_10182b00(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *local_4;
  
  FUN_102c6a70("next_weapon_timer");
  cVar2 = FUN_102c6740();
  if (cVar2 == '\0') {
    fVar1 = 1.0;
  }
  else {
    iVar3 = 0;
    cVar2 = (**(code **)(*local_4 + 8))(0x200);
    if (cVar2 != '\0') {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = (float)local_4[iVar3 * 4 + 0xb];
  }
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < fVar1 + (float)param_1[0x10]) {
    FUN_101823e0(param_1);
    param_1[0x10] = *(int *)(PTR_DAT_104aa844 + 0xc);
    return;
  }
  (**(code **)(*param_1 + 0x60))();
  param_1[0x10] = *(int *)(PTR_DAT_104aa844 + 0xc);
  return;
}



undefined4 FUN_10182cd0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar3 = FUN_100579a0();
  if (iVar3 == 0) {
    return 0;
  }
  iVar5 = 0;
  puVar4 = (uint *)(iVar3 + 0xc2c);
  do {
    uVar1 = *puVar4;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar2 + 0x4b8))();
      if (iVar3 == param_1) {
        iVar3 = FUN_10011790();
        return *(undefined4 *)(iVar3 + 0x638);
      }
      iVar3 = (**(code **)(*piVar2 + 0x4bc))();
      if (iVar3 == param_1) {
        iVar3 = FUN_10011790();
        return *(undefined4 *)(iVar3 + 0x63c);
      }
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
    if (0x2f < iVar5) {
      return 0;
    }
  } while( true );
}



undefined4 FUN_10182d80(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar3 = FUN_100579a0();
  if (iVar3 == 0) {
    return 0;
  }
  iVar6 = 0;
  puVar5 = (uint *)(iVar3 + 0xc2c);
  while ((((uVar1 = *puVar5, uVar1 == 0xffffffff ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
          (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0))
         || ((iVar3 = (**(code **)(*piVar2 + 0x4b8))(), iVar3 != param_1 &&
             (iVar3 = (**(code **)(*piVar2 + 0x4bc))(), iVar3 != param_1))))) {
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
    if (0x2f < iVar6) {
      return 0;
    }
  }
  uVar4 = FUN_10011790();
  return uVar4;
}



void FUN_10182e10(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *apcStack_c8 [2];
  undefined1 *local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_80 [128];
  
  iVar1 = FUN_10181950(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 5) == '\0')) {
    *(undefined1 *)(iVar1 + 5) = 1;
    *(undefined4 *)(iVar1 + 0x630) = 0;
    *(undefined4 *)(iVar1 + 0x634) = 0;
    *(undefined4 *)(iVar1 + 0x638) = 0;
    *(undefined4 *)(iVar1 + 0x63c) = 0;
    *(undefined4 *)(iVar1 + 0x640) = 0;
    *(undefined4 *)(iVar1 + 0x644) = 0;
    *(undefined4 *)(iVar1 + 0x650) = 0;
    *(undefined4 *)(iVar1 + 0x654) = 0;
    *(undefined4 *)(iVar1 + 0x658) = 0;
    FUN_102c5470(local_80,0x80,"scripts/%s",iVar1 + 6);
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0xffffffff;
    local_ac = 0;
    local_a8 = 0xffffffff;
    local_a4 = 0xffffffff;
    local_a0 = 0;
    local_c0 = &LAB_100035f0;
    uVar2 = (**(code **)(*DAT_104f2cf0 + 0x88))();
    FUN_100e49a0(&local_c0,local_80,uVar2);
    if (local_ac == 0) {
      pcVar5 = "selection";
      FUN_100e1ba0("selection");
      uVar2 = FUN_100e4520(pcVar5);
      pcVar5 = "selection";
      *(undefined4 *)(iVar1 + 0x630) = uVar2;
      FUN_100e1ba0("selection");
      uVar2 = FUN_100e4520(pcVar5);
      pcVar5 = "bucket1";
      *(undefined4 *)(iVar1 + 0x634) = uVar2;
      FUN_100e1ba0("bucket1");
      uVar2 = FUN_100e4520(pcVar5);
      *(undefined4 *)(iVar1 + 0x638) = uVar2;
      FUN_100e3fc0();
      FUN_100e33c0();
      return;
    }
    apcStack_c8[0] = "crosshair";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      uVar2 = FUN_100e4bc0(iVar3);
      *(undefined4 *)(iVar1 + 0x640) = uVar2;
    }
    apcStack_c8[0] = "autoaim";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      uVar2 = FUN_100e4bc0(iVar3);
      *(undefined4 *)(iVar1 + 0x644) = uVar2;
    }
    apcStack_c8[0] = "zoom";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 == -1) || (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 == 0)) {
      *(undefined4 *)(iVar1 + 0x648) = *(undefined4 *)(iVar1 + 0x640);
    }
    else {
      FUN_100e1ba0(iVar3);
      uVar2 = FUN_100e4bc0(iVar3);
      *(undefined4 *)(iVar1 + 0x648) = uVar2;
    }
    apcStack_c8[0] = "zoom_autoaim";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 == -1) || (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 == 0)) {
      uVar2 = *(undefined4 *)(iVar1 + 0x648);
    }
    else {
      FUN_100e1ba0(iVar3);
      uVar2 = FUN_100e4bc0(iVar3);
    }
    *(undefined4 *)(iVar1 + 0x64c) = uVar2;
    apcStack_c8[0] = "weapon";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      iVar3 = FUN_100e4bc0(iVar3);
      *(int *)(iVar1 + 0x634) = iVar3;
      if (iVar3 != 0) {
        FUN_100e1860();
      }
    }
    apcStack_c8[0] = "weapon_s";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      iVar3 = FUN_100e4bc0(iVar3);
      *(int *)(iVar1 + 0x630) = iVar3;
      if (iVar3 != 0) {
        FUN_100e1860();
      }
    }
    apcStack_c8[0] = "weapon_small";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      iVar3 = FUN_100e4bc0(iVar3);
      *(int *)(iVar1 + 0x650) = iVar3;
      if (iVar3 != 0) {
        FUN_100e1860();
      }
    }
    apcStack_c8[0] = "ammo";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      iVar3 = FUN_100e4bc0(iVar3);
      *(int *)(iVar1 + 0x638) = iVar3;
      if (iVar3 != 0) {
        FUN_100e1860();
      }
    }
    apcStack_c8[0] = "ammo2";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      iVar3 = FUN_100e4bc0(iVar3);
      *(int *)(iVar1 + 0x63c) = iVar3;
      if (iVar3 != 0) {
        FUN_100e1860();
      }
    }
    apcStack_c8[0] = "weapon_dual";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      iVar3 = FUN_100e4bc0(iVar3);
      *(int *)(iVar1 + 0x658) = iVar3;
      if (iVar3 != 0) {
        FUN_100e1860();
      }
    }
    apcStack_c8[0] = "weapon_dual_s";
    iVar3 = FUN_100e2810(apcStack_c8);
    if ((iVar3 != -1) && (iVar3 = *(int *)(local_bc + 0x14 + iVar3 * 0x18), iVar3 != 0)) {
      FUN_100e1ba0(iVar3);
      iVar3 = FUN_100e4bc0(iVar3);
      *(int *)(iVar1 + 0x654) = iVar3;
      if (iVar3 != 0) {
        FUN_100e1860();
      }
    }
    iVar3 = 0;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\weapons_resource.cpp",0xe7,
                   iVar3);
      pcVar5 = "CHudHistoryResource";
      FUN_100e1720("CHudHistoryResource");
      iVar4 = FUN_100e1ff0(pcVar5);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar1 + 0x634);
        if (iVar4 != 0) {
          FUN_102d0a60(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
        iVar4 = *(int *)(iVar1 + 0x630);
        if (iVar4 != 0) {
          FUN_102d0a60(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
        iVar4 = *(int *)(iVar1 + 0x638);
        if (iVar4 != 0) {
          FUN_102d0a60(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
        iVar4 = *(int *)(iVar1 + 0x63c);
        if (iVar4 != 0) {
          FUN_102d0a60(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4));
        }
      }
      FUN_100992b0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    FUN_100e42e0(&local_c0);
    FUN_100e3fc0();
    FUN_100e33c0();
  }
  return;
}



void FUN_10183330(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  iVar3 = FUN_100579a0();
  if (iVar3 != 0) {
    puVar5 = (uint *)(iVar3 + 0xc2c);
    iVar3 = 0x30;
    do {
      uVar2 = *puVar5;
      if (uVar2 != 0xffffffff) {
        piVar1 = (int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
        if ((piVar1[1] == uVar2 >> 0xc) && (*piVar1 != 0)) {
          if (piVar1[1] == uVar2 >> 0xc) {
            iVar4 = *piVar1;
          }
          else {
            iVar4 = 0;
          }
          FUN_10182e10(CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(iVar4 + 0x85e)));
        }
      }
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



undefined4 __thiscall FUN_101833a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))("$world_mins",0,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$world_maxs",0,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __fastcall FUN_101833e0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1[1] != 0) && (param_1[2] != 0)) && (iVar2 = FUN_10097a10(), iVar2 != 0)) {
    (**(code **)(*(int *)param_1[1] + 0x30))(iVar2 + 0x4cc,3);
    (**(code **)(*(int *)param_1[2] + 0x30))(iVar2 + 0x4d8,3);
  }
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



undefined ** FUN_10183470(void)

{
  return &PTR_LAB_104b7e7c;
}



void FUN_10183480(void)

{
  int *piVar1;
  
  for (piVar1 = DAT_10523894; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
    (**(code **)(*piVar1 + 0x34))();
  }
  return;
}



void FUN_101834b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_10523898;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    puVar2 = (undefined4 *)puVar2[3];
    (*(code *)*puVar1)(1);
  }
  DAT_10523898 = (undefined4 *)0x0;
  return;
}



void FUN_101834e0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  piVar2 = (int *)0x0;
  piVar3 = DAT_10523898;
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[3];
    cVar4 = (**(code **)(*piVar3 + 0x38))();
    if (cVar4 == '\0') {
      piVar3[3] = (int)piVar2;
      piVar2 = piVar3;
      piVar3 = piVar1;
    }
    else {
      (**(code **)*piVar3)(1);
      piVar3 = piVar1;
    }
  }
  DAT_10523898 = piVar2;
  return;
}



undefined4 __fastcall FUN_10183530(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10523898;
  *(int *)(param_1 + 0xc) = DAT_10523898;
  DAT_10523898 = param_1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



void __fastcall FUN_10183550(undefined4 *param_1)

{
  param_1[1] = C_BaseTempEntity::vftable;
  *param_1 = IHandleEntity::vftable;
  return;
}



void __fastcall FUN_10183560(undefined4 *param_1)

{
  param_1[1] = IClientNetworkable::vftable;
  *param_1 = C_BaseTempEntity::vftable;
  param_1[1] = C_BaseTempEntity::vftable;
  param_1[2] = DAT_10523894;
  DAT_10523894 = param_1;
  param_1[3] = 0;
  return;
}



undefined4 * __thiscall FUN_10183590(undefined4 *param_1,byte param_2)

{
  param_1[1] = C_BaseTempEntity::vftable;
  *param_1 = IHandleEntity::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10183620(undefined4 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = __allmul(*param_1,param_1[1],1000000,0);
  __alldiv(uVar1,*(undefined4 *)g_ClockSpeed_exref,*(undefined4 *)(g_ClockSpeed_exref + 4));
  return;
}



void FUN_10183650(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"particle/rain",param_1,param_2,0);
  FUN_10135910(1,"particle/snow",param_1,param_2,0);
  FUN_10098930(&DAT_103c79b0);
  FUN_10098930("rain_outer");
  return;
}



undefined ** FUN_101836a0(void)

{
  return &PTR_LAB_104b7ed4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101836b0(void)

{
  if ((_DAT_10523970 & 1) == 0) {
    _DAT_10523970 = _DAT_10523970 | 1;
    FUN_100c78d0(&DAT_105238f8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10523934,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10523934,1,"DT_PrecipitationBlocker");
  return 1;
}



undefined ** FUN_10183720(void)

{
  return &PTR_LAB_104b7eec;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10183730(void)

{
  if ((_DAT_10523aa4 & 1) == 0) {
    _DAT_10523aa4 = _DAT_10523aa4 | 1;
    FUN_100c78d0(&DAT_10523978,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105239b4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_105239f0,"m_nPrecipType",0x4f0,4,0,0);
    FUN_100c7640(&DAT_10523a2c,"m_minSpeed",0x4fc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10523a68,"m_maxSpeed",0x500,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_105239b4,4,"DT_Precipitation");
  return 1;
}



void __fastcall FUN_101837f0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4c8) == 0) {
    if (*(int *)(param_1 + 0x4f0) == 0) {
      *(undefined4 *)(param_1 + 0x4e4) = 0x43d48000;
      uVar1 = (**(code **)(*DAT_10562cc8 + 0x11c))("particle/rain","ClientEffect textures",1,0);
      *(undefined4 *)(param_1 + 0x4e0) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4d8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4e8) = 0x3eb33333;
    }
    else {
      if (*(int *)(param_1 + 0x4f0) != 1) {
        *(undefined4 *)(param_1 + 0x4e0) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4d8) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4cc) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4d0) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4d4) = 0x3f800000;
        return;
      }
      *(undefined4 *)(param_1 + 0x4e4) = 0x42a00000;
      uVar1 = (**(code **)(*DAT_10562cc8 + 0x11c))("particle/snow","ClientEffect textures",1,0);
      *(undefined4 *)(param_1 + 0x4e0) = 0x3f19999a;
      *(undefined4 *)(param_1 + 0x4e8) = 0x3f333333;
    }
    *(undefined4 *)(param_1 + 0x4cc) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4c8) = uVar1;
    *(undefined4 *)(param_1 + 0x4d0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4d4) = 0x3f800000;
  }
  return;
}



void FUN_101838e0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x220))();
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*param_1 + 0x214))(), cVar1 == '\0')) {
    return;
  }
  FUN_10015040(0x8000000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10183920(void)

{
  if ((_DAT_10523e2c & 1) == 0) {
    _DAT_10523e2c = _DAT_10523e2c | 1;
    FUN_100c78d0(&DAT_10523aa8,"should_never_see_this",0,4,0,0);
    FUN_100c78d0(&DAT_10523ae4,"m_iMinWind",0xc,4,0,0);
    FUN_100c78d0(&DAT_10523b20,"m_iMaxWind",0x10,4,0,0);
    FUN_100c78d0(&DAT_10523b5c,"m_windRadius",0x14,4,0,0);
    FUN_100c78d0(&DAT_10523b98,"m_iMinGust",0x18,4,0,0);
    FUN_100c78d0(&DAT_10523bd4,"m_iMaxGust",0x1c,4,0,0);
    FUN_100c7640(&DAT_10523c10,"m_flMinGustDelay",0x20,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10523c4c,"m_flMaxGustDelay",0x24,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10523c88,"m_iGustDirChange",0x2c,4,0,0);
    FUN_100c78d0(&DAT_10523cc4,"m_iWindSeed",8,4,0,0);
    FUN_100c7690(&DAT_10523d00,"m_location",0x30,0xc,0,FUN_100c77e0);
    FUN_100c78d0(&DAT_10523d3c,"m_iInitialWindDir",0x54,4,0,0);
    FUN_100c7640(&DAT_10523d78,"m_flInitialWindSpeed",0x58,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10523db4,"m_flStartTime",4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10523df0,"m_flGustDuration",0x28,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10523ae4,0xe,"DT_EnvWindShared");
  return 1;
}



undefined ** FUN_10183ad0(void)

{
  return &PTR_LAB_104b7f08;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10183ae0(void)

{
  if ((_DAT_10523ee4 & 1) == 0) {
    _DAT_10523ee4 = _DAT_10523ee4 | 1;
    FUN_100c78d0(&DAT_10523e30,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10523e6c,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7730(&DAT_10523ea8,"m_EnvWindShared",0x4c8,0,&DAT_105254b0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10523e6c,2,"DT_EnvWind");
  return 1;
}



void __fastcall FUN_10183b70(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100c91e0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  (**(code **)(*(int *)(param_1 + -0xc) + 0x1ac))((float)fVar1);
  return;
}



void FUN_10183ba0(float *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_2 + 0x31);
  bVar2 = *(byte *)(param_2 + 0x32);
  fVar3 = 1.0 - *(float *)(param_2 + 0x2c) / *(float *)(param_2 + 0x28);
  *param_1 = (float)*(byte *)(param_2 + 0x30) * fVar3 * 0.003921569;
  param_1[1] = (float)bVar1 * fVar3 * 0.003921569;
  param_1[2] = (float)bVar2 * fVar3 * 0.003921569;
  return;
}



undefined ** FUN_10183c00(void)

{
  return &PTR_LAB_104b7f20;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10183c10(void)

{
  if ((_DAT_10524050 & 1) == 0) {
    _DAT_10524050 = _DAT_10524050 | 1;
    FUN_100c78d0(&DAT_10523ee8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10523f24,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c78d0(&DAT_10523f60,"m_nDensity",0x4c8,4,0,0);
    FUN_100c78d0(&DAT_10523f9c,"m_nLifetime",0x4cc,4,0,0);
    FUN_100c78d0(&DAT_10523fd8,"m_nSpeed",0x4d0,4,0,0);
    FUN_100c78d0(&DAT_10524014,"m_bEmit",0x4d4,1,0,0);
  }
  FUN_100c7610(&DAT_10523f24,5,"DT_Embers");
  return 1;
}



undefined ** FUN_10183cf0(void)

{
  return &PTR_LAB_104b7f38;
}



void __thiscall FUN_10183d00(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  
  FUN_102bc3e0(param_2,param_3);
  FUN_102bc410(&DAT_1056cff0,param_2,param_3);
  FUN_102bc410(param_1 + 0x131,param_2,param_3);
  FUN_102bc410(param_1 + 0x134,param_2,param_3);
  pfVar1 = (float *)(**(code **)(*param_1 + 4))();
  *param_2 = *param_2 - *pfVar1;
  param_2[1] = param_2[1] - pfVar1[1];
  param_2[2] = param_2[2] - pfVar1[2];
  pfVar1 = (float *)(**(code **)(*param_1 + 4))();
  *param_3 = *param_3 - *pfVar1;
  param_3[1] = param_3[1] - pfVar1[1];
  param_3[2] = param_3[2] - pfVar1[2];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10183d90(void)

{
  if ((_DAT_105241c0 & 1) == 0) {
    _DAT_105241c0 = _DAT_105241c0 | 1;
    FUN_100c78d0(&DAT_10524058,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10524094,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_100c7690(&DAT_105240d0,"m_targetPosition",0x4c8,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1052410c,"m_controlPosition",0x4d4,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_10524148,"m_scrollRate",0x4e0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10524184,"m_flWidth",0x4e4,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10524094,5,"DT_QuadraticBeam");
  return 1;
}



void FUN_10183e70(void)

{
  int *piVar1;
  
  piVar1 = &DAT_105241c8;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x105241d0);
  return;
}



void __fastcall FUN_10183ea0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)(*param_1 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    param_1[1] = 0;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_10183ef0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  param_1[1] = param_2;
  for (; param_2 < iVar3; param_2 = param_2 + 1) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)(*param_1 + param_2 * 4));
  }
  if (*param_1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 4);
  }
  else {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 4);
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    Error("CUtlBlockMemory overflow!\n");
  }
  iVar1 = param_1[2];
  if (iVar3 < param_1[1]) {
    do {
      uVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))((((iVar1 << 5) >> 5) + 1) * 0x30);
      *(undefined4 *)(*param_1 + iVar3 * 4) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[1]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_10183fb0(float *param_1)

{
  float fVar1;
  uint uVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  float unaff_retaddr;
  
  uVar2 = (**(code **)*DAT_104f31e0)(param_1,0);
  if ((~(byte)uVar2 & 1) == 0) {
    return uVar2 & 0xffffff00;
  }
  *param_1 = param_1[3] * unaff_retaddr + *param_1;
  param_1[1] = param_1[4] * unaff_retaddr + param_1[1];
  param_1[2] = unaff_retaddr * param_1[5] + param_1[2];
  uVar4 = (undefined2)(uVar2 >> 0x10);
  if (_DAT_105247ec <= param_1[3]) {
    if (_DAT_105247ec < param_1[3]) {
      param_1[3] = param_1[3] - 5.0 / param_1[7];
      param_1[8] = 0.5;
      if (param_1[3] < _DAT_105247ec) {
        param_1[3] = _DAT_105247ec;
      }
    }
  }
  else {
    param_1[3] = 5.0 / param_1[7] + param_1[3];
    param_1[8] = 0.5;
    if (_DAT_105247ec < param_1[3]) {
      param_1[3] = _DAT_105247ec;
    }
  }
  if (_DAT_105247f0 <= param_1[4]) {
    fVar1 = param_1[4];
    uVar3 = CONCAT22(uVar4,(ushort)(_DAT_105247f0 < fVar1) << 8 |
                           (ushort)(NAN(_DAT_105247f0) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_105247f0 == fVar1) << 0xe);
    if (_DAT_105247f0 < fVar1) {
      param_1[4] = param_1[4] - 5.0 / param_1[7];
      param_1[8] = 0.5;
      fVar1 = param_1[4];
      uVar3 = CONCAT22(uVar4,(ushort)(_DAT_105247f0 < fVar1) << 8 |
                             (ushort)(NAN(_DAT_105247f0) || NAN(fVar1)) << 10 |
                             (ushort)(_DAT_105247f0 == fVar1) << 0xe);
      if (_DAT_105247f0 < fVar1 == 0 && (_DAT_105247f0 == fVar1) == 0) {
        param_1[4] = _DAT_105247f0;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  else {
    param_1[4] = 5.0 / param_1[7] + param_1[4];
    param_1[8] = 0.5;
    fVar1 = param_1[4];
    uVar3 = CONCAT22(uVar4,(ushort)(_DAT_105247f0 < fVar1) << 8 |
                           (ushort)(NAN(_DAT_105247f0) || NAN(fVar1)) << 10 |
                           (ushort)(_DAT_105247f0 == fVar1) << 0xe);
    if (_DAT_105247f0 < fVar1) {
      param_1[4] = _DAT_105247f0;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101840f0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1052525c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_10525264);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10184120(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_105252d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_105252dc);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined2 __thiscall FUN_10184150(int *param_1,float *param_2,float *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (param_4 != (int *)0x0) {
    iVar5 = 0;
    if ((_DAT_1052443c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10524444);
    pfVar6 = (float *)(**(code **)(*param_1 + 0x104))();
    fStack_8 = pfVar6[1];
    fStack_c = *pfVar6;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x108))();
    fStack_18 = *pfVar6;
    fStack_14 = pfVar6[1];
    fStack_10 = pfVar6[2];
    iVar5 = 0;
    if ((_DAT_105243c4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_105243cc) != 0) {
      iVar5 = FUN_10097a10();
      fStack_c = *(float *)(iVar5 + 0x4cc);
      fStack_8 = *(float *)(iVar5 + 0x4d0);
      iVar5 = FUN_10097a10();
      fStack_18 = *(float *)(iVar5 + 0x4d8);
      fStack_14 = *(float *)(iVar5 + 0x4dc);
      fStack_10 = *(float *)(iVar5 + 0x4e0);
    }
    iVar5 = (**(code **)(*param_4 + 0x28))();
    if (*(float *)(iVar5 + 8) + 512.0 <= fStack_10) {
      iVar5 = (**(code **)(*param_4 + 0x28))();
      fStack_10 = *(float *)(iVar5 + 8) + 512.0;
    }
    iVar5 = (**(code **)(*param_4 + 0x28))();
    fVar2 = *(float *)(iVar5 + 8);
    iVar5 = 0;
    if ((_DAT_1052534c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar3 = (fStack_10 - fVar2) / *(float *)(iVar5 * 0x10 + 0x2c + DAT_10525354);
    pfVar6 = (float *)(**(code **)(*param_4 + 0x28))();
    fVar4 = _DAT_105247ec * fVar3;
    fVar2 = *pfVar6;
    iVar5 = (**(code **)(*param_4 + 0x28))();
    fVar4 = (fVar2 - fVar4) - fVar1 * 0.5;
    fVar2 = (*(float *)(iVar5 + 4) - _DAT_105247f0 * fVar3) - fVar1 * 0.5;
    fVar3 = fVar4 + fVar1;
    fVar1 = fVar2 + fVar1;
    if (fStack_18 < fVar4) {
      return 0;
    }
    if (fStack_14 < fVar2) {
      return 0;
    }
    if (fVar3 < fStack_c) {
      return 0;
    }
    if (fStack_8 <= fVar1) {
      if (fVar4 < fStack_c) {
        fVar4 = fStack_c;
      }
      *param_2 = fVar4;
      if (fVar2 < fStack_8) {
        fVar2 = fStack_8;
      }
      param_2[1] = fVar2;
      param_2[2] = fStack_10;
      if (fStack_18 < fVar3) {
        fVar3 = fStack_18;
      }
      if (fStack_14 < fVar1) {
        fVar1 = fStack_14;
      }
      *param_3 = fVar3 - fVar4;
      param_3[1] = fVar1 - param_2[1];
      return 1;
    }
  }
  return 0;
}



float10 FUN_10184410(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_10120500(param_1,param_2);
  if ((*(byte *)(param_1 + 0x37) & 4) != 0) {
    fcos((float10)(*(float *)(PTR_DAT_104aa844 + 0xc) * 1.5));
    fVar2 = (float10)fsin((float10)(*(float *)(PTR_DAT_104aa844 + 0xc) * 1.5));
    *(float *)(param_1 + 0xc) =
         *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18) * (float)fVar2 * param_2;
    *(float *)(param_1 + 0x10) =
         param_2 * *(float *)(param_1 + 0x1c) * (float)fVar2 + *(float *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    fVar1 = (float10)(float)fVar1;
  }
  return fVar1;
}



void __fastcall FUN_101844c0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x58c + iVar1 * 4),0,0);
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x584 + iVar1 * 4),0,0);
  *(undefined4 *)(param_1 + 0x58c + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0x584 + iVar1 * 4) = 0;
  return;
}



void __fastcall FUN_10184520(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x59c + iVar1 * 4),0,0);
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x594 + iVar1 * 4),0,0);
  *(undefined4 *)(param_1 + 0x59c + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0x594 + iVar1 * 4) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10184580(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_22 [6];
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar3 = 0;
  if ((_DAT_1052434c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_18 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_10524354);
  uStack_14 = 0;
  uStack_10 = 0;
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x59c + iVar2 * 4),0,0);
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x594 + iVar2 * 4),0,0);
  *(undefined4 *)(param_1 + 0x59c + iVar2 * 4) = 0;
  *(undefined4 *)(param_1 + 0x594 + iVar2 * 4) = 0;
  uVar4 = FUN_10117d40("rain_outer",1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  piVar1 = param_2;
  *(undefined4 *)(param_1 + 0x594 + iVar2 * 4) = uVar4;
  FUN_1011f6e0(2,param_2);
  (**(code **)(*piVar1 + 0x230))(auStack_c);
  FUN_1011f7d0(1,auStack_22 + -6);
  FUN_1011fad0(1,&param_2);
  FUN_1011f7d0(3,auStack_1c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101846d0(int param_1,int *param_2,float param_3,float param_4)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 uVar4;
  float unaff_retaddr;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [12];
  undefined1 auStack_4 [4];
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x230))(&fStack_3c);
  uStack_34 = *puVar2;
  uStack_30 = puVar2[1];
  fStack_2c = (float)puVar2[2] + 180.0;
  fStack_3c = param_3 * 32.0;
  fStack_38 = param_4 * 32.0;
  pfVar3 = (float *)(**(code **)(*param_2 + 0x230))(auStack_10);
  fStack_2c = *pfVar3 + fStack_44;
  fStack_28 = pfVar3[1] + (float)param_2 * 32.0;
  fStack_24 = pfVar3[2] + 180.0 + fStack_3c;
  fStack_3c = param_3 * 100.0;
  pfVar3 = (float *)(**(code **)(*param_2 + 0x230))(auStack_14);
  fStack_24 = *pfVar3 + uStack_48;
  fStack_20 = pfVar3[1] + unaff_retaddr * 100.0;
  fStack_1c = pfVar3[2] + 180.0 + (float)param_2 * 100.0;
  if ((_DAT_1052434c & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x58c + iVar1 * 4),0,0);
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x584 + iVar1 * 4),0,0);
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x59c + iVar1 * 4),0,0);
  FUN_10117ed0(*(undefined4 *)(param_1 + 0x594 + iVar1 * 4),0,0);
  *(undefined4 *)(param_1 + 0x58c + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0x584 + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0x59c + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0x594 + iVar1 * 4) = 0;
  uVar4 = FUN_10117d40("rain_outer",1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  *(undefined4 *)(param_1 + 0x594 + iVar1 * 4) = uVar4;
  uVar4 = FUN_10117d40("rain_outer",1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  *(undefined4 *)(param_1 + 0x59c + iVar1 * 4) = uVar4;
  uVar4 = FUN_10117d40(&DAT_103c79b0,1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  *(undefined4 *)(param_1 + 0x584 + iVar1 * 4) = uVar4;
  uVar4 = FUN_10117d40(&DAT_103c79b0,1,0xffffffff,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  *(undefined4 *)(param_1 + 0x58c + iVar1 * 4) = uVar4;
  FUN_1011f6e0(2,param_2);
  FUN_1011f6e0(2,param_2);
  FUN_1011f6e0(2,param_2);
  FUN_1011f6e0(2,param_2);
  FUN_1011f7d0(1,&fStack_3c);
  FUN_1011f7d0(1,&fStack_3c);
  FUN_1011f7d0(1,&uStack_30);
  FUN_1011f7d0(1,&fStack_24);
  FUN_1011fad0(1,auStack_4);
  FUN_1011fad0(1,auStack_4);
  FUN_1011fad0(1,auStack_4);
  FUN_1011fad0(1,auStack_4);
  FUN_1011f7d0(3,auStack_14 + -0x40);
  FUN_1011f7d0(3,auStack_14 + -0x40);
  FUN_1011f7d0(3,auStack_14 + -0x40);
  FUN_1011f7d0(3,auStack_14 + -0x40);
  return;
}



void FUN_10184a80(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x220))();
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*param_1 + 0x214))(), cVar1 == '\0')) {
    return;
  }
  if (*(char *)((int)param_1 + 0x8b) == '\0') {
    FUN_10015030(0x8000000);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10184ac0(void)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  float fStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  if ((_DAT_105241e4 & 0x200) != 0) {
    local_14 = 0x10184ade;
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_8 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_105241ec);
  local_c = 0;
  local_4 = 0;
  local_14 = 0x41200000;
  local_18 = 0xc1200000;
  uStack_1c = 0x10184b1c;
  fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
  iVar2 = 0;
  fStack_10 = (float)(fVar3 + (float10)fStack_10);
  if ((_DAT_1052425c & 0x200) != 0) {
    uStack_1c = 0x10184b3f;
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_18 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10524264);
  uStack_1c = 0x3e4ccccd;
  fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
  fVar1 = (float)((fVar3 + (float10)1.0) * (float10)-0.2);
  FUN_102bbcf0(&uStack_1c,&DAT_105247ec);
  _DAT_105247ec = _DAT_105247ec * fVar1;
  _DAT_105247f0 = _DAT_105247f0 * fVar1;
  _DAT_105247f4 = fVar1 * _DAT_105247f4;
  return;
}



undefined4 __thiscall FUN_10184c40(undefined4 param_1,byte param_2)

{
  FUN_100c9990();
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10184c70(int *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1[0x146];
  iVar4 = param_1[0x145];
  iVar3 = param_1[0x131];
  iVar2 = param_1[0x132];
  uVar1 = (**(code **)(*param_1 + 0x24))(iVar2,iVar3,iVar4,iVar5);
  FUN_100c9660(uVar1,iVar2,iVar3,iVar4,iVar5);
  (**(code **)(param_1[-2] + 0x1ac))(0);
  FUN_100497e0(unaff_retaddr);
  return;
}



void FUN_10184cd0(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float fStack_c;
  float fStack_8;
  
  pfVar2 = (float *)(param_1 + 0x18);
  fVar3 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar1 = (float)(fVar3 - (float10)param_2);
  FUN_10057700(0xbccccccd,0x3ccccccd);
  *pfVar2 = *pfVar2 + fStack_c;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fStack_8;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  (*(code *)PTR_FUN_104d4da8)();
  *pfVar2 = *pfVar2 * fVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x20) = fVar1 * *(float *)(param_1 + 0x20);
  return;
}



void __fastcall FUN_10184d50(int *param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar6;
  undefined4 uStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  undefined1 local_24 [36];
  
  iVar5 = *DAT_104f31b8;
  uVar4 = (**(code **)(param_1[1] + 0x28))(local_24,&local_30);
  (**(code **)(iVar5 + 0x18))(uVar4);
  fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(local_30,unaff_EBX);
  fStack_2c = (float)fVar6;
  fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(fStack_34,unaff_ESI);
  local_30 = (float)fVar6;
  fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(uStack_38,unaff_EDI);
  fStack_34 = (float)fVar6;
  iVar5 = FUN_10120670(0x3c,param_1[0x136],local_24 + -0x18);
  if (iVar5 != 0) {
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3f800000);
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(float *)(iVar5 + 0x28) = (float)param_1[0x133];
    *(char *)(iVar5 + 0x30) = (char)(int)ROUND((float10)*(byte *)(param_1 + 0x16) * fVar6);
    *(char *)(iVar5 + 0x31) = (char)(int)ROUND((float10)*(byte *)((int)param_1 + 0x59) * fVar6);
    bVar1 = *(byte *)((int)param_1 + 0x5a);
    *(undefined1 *)(iVar5 + 0x33) = 0xff;
    *(undefined1 *)(iVar5 + 0x34) = 0;
    *(undefined1 *)(iVar5 + 0x35) = 1;
    *(undefined1 *)(iVar5 + 0x36) = 0;
    *(char *)(iVar5 + 0x32) = (char)(int)ROUND((float10)bVar1 * fVar6);
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    uVar4 = (**(code **)(*param_1 + 0x2c))(&uStack_38);
    FUN_102bbcf0(uVar4);
    fVar3 = (float)param_1[0x134];
    *(float *)(iVar5 + 0x18) = uStack_38 * fVar3;
    *(float *)(iVar5 + 0x1c) = fStack_34 * fVar3;
    *(float *)(iVar5 + 0x20) = local_30 * fVar3;
    iVar2 = param_1[0x134];
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                               ((float)-((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3),
                                (float)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3));
    *(float *)(iVar5 + 0x18) = (float)(fVar6 + (float10)*(float *)(iVar5 + 0x18));
    iVar2 = param_1[0x134];
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                               ((float)-((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3),
                                (float)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3));
    *(float *)(iVar5 + 0x1c) = (float)(fVar6 + (float10)*(float *)(iVar5 + 0x1c));
    iVar2 = param_1[0x134];
    fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                               ((float)-((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3),
                                (float)((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3));
    *(float *)(iVar5 + 0x20) = (float)(fVar6 + (float10)*(float *)(iVar5 + 0x20));
    FUN_10046070();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10185070(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = (float *)(param_1 + 0x18);
  fVar4 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar2 = (float)(fVar4 - (float10)param_2);
  fVar4 = (float10)RandomFloat(0xbccccccd,0x3ccccccd);
  *pfVar1 = (float)(fVar4 + (float10)*pfVar1);
  fVar4 = (float10)RandomFloat(0xbccccccd,0x3ccccccd);
  *(float *)(param_1 + 0x1c) = (float)(fVar4 + (float10)*(float *)(param_1 + 0x1c));
  (*(code *)PTR_FUN_104d4da8)();
  *pfVar1 = fVar2 * *pfVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar2;
  *(float *)(param_1 + 0x20) = fVar2 * *(float *)(param_1 + 0x20);
  FUN_100c9740(&fStack_c,param_1 + 0xc);
  iVar3 = 0;
  if ((_DAT_10524b54 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10524b5c);
  *pfVar1 = *pfVar1 + fStack_c * fVar2;
  *(float *)(param_1 + 0x1c) = fStack_8 * fVar2 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = fStack_4 * fVar2 + *(float *)(param_1 + 0x20);
  if (*(float *)(param_1 + 0x40) < *(float *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(float *)(param_1 + 0x20) < *(float *)(param_1 + 0x3c)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x3c);
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}



void __thiscall FUN_101851a0(int *param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float unaff_EBX;
  int iVar6;
  
  uVar2 = *(undefined4 *)(param_2 + 8);
  iVar6 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar6 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar6 + 4);
    while( true ) {
      (**(code **)(*param_1 + 0x40))(iVar6,uVar2);
      pfVar1 = (float *)(iVar6 + 0xc);
      *pfVar1 = *(float *)(iVar6 + 0x18) * unaff_EBX + *pfVar1;
      *(float *)(iVar6 + 0x10) = *(float *)(iVar6 + 0x1c) * unaff_EBX + *(float *)(iVar6 + 0x10);
      *(float *)(iVar6 + 0x14) = *(float *)(iVar6 + 0x14) + *(float *)(iVar6 + 0x20) * unaff_EBX;
      *(float *)(iVar6 + 0x2c) = *(float *)(iVar6 + 0x2c) + unaff_EBX;
      (**(code **)(*param_1 + 0x3c))(iVar6,unaff_EBX);
      fVar3 = *(float *)(iVar6 + 0x28);
      fVar4 = *(float *)(iVar6 + 0x2c);
      if (((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) ||
         (bVar5 = (**(code **)*DAT_104f31e0)(pfVar1,0), (~bVar5 & 1) == 0)) {
        FUN_10119360(iVar6);
      }
      iVar6 = *(int *)(param_2 + 0x10);
      if (iVar6 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar6 + 4);
    }
  }
  return;
}



void __fastcall FUN_10185280(int *param_1)

{
  code *pcVar1;
  
  param_1[0x132] = 0x3b03126f;
  param_1[0x133] = 0;
  param_1[0x134] = 0x3e2aaaab;
  param_1[0x135] = 0;
  pcVar1 = *(code **)(*param_1 + 0x1ac);
  param_1[0x136] = 0;
  (*pcVar1)(0xc4a1a000);
  return;
}



void __thiscall FUN_101852d0(int param_1,float *param_2,float *param_3)

{
  if (*param_2 < *(float *)(param_1 + 0x4f0)) {
    *(float *)(param_1 + 0x4f0) = *param_2;
  }
  if (*(float *)(param_1 + 0x4fc) < *param_3) {
    *(float *)(param_1 + 0x4fc) = *param_3;
  }
  if (param_2[1] < *(float *)(param_1 + 0x4f4)) {
    *(float *)(param_1 + 0x4f4) = param_2[1];
  }
  if (*(float *)(param_1 + 0x500) < param_3[1]) {
    *(float *)(param_1 + 0x500) = param_3[1];
  }
  if (param_2[2] < *(float *)(param_1 + 0x4f8)) {
    *(float *)(param_1 + 0x4f8) = param_2[2];
  }
  if (*(float *)(param_1 + 0x504) < param_3[2]) {
    *(float *)(param_1 + 0x504) = param_3[2];
  }
  FUN_10119e70((float *)(param_1 + 0x4f0),(float *)(param_1 + 0x4fc),1);
  return;
}



void __thiscall FUN_10185390(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x30);
    *param_1 = iVar2;
  }
  return;
}



undefined4 FUN_10185450(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_105247cc) {
    do {
      cVar1 = FUN_100b8430(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_105247cc);
  }
  return 0;
}



undefined4 __fastcall FUN_10185490(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 1;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101854d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_105243c4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_105243cc) != 0) && (DAT_104b7f04 != 0xffffffff)) {
    piVar1 = (int *)(PTR_DAT_104aad70 + (DAT_104b7f04 & 0xfff) * 0x10 + 4);
    if ((piVar1[1] == DAT_104b7f04 >> 0xc) && (*piVar1 != 0)) {
      if (piVar1[1] == DAT_104b7f04 >> 0xc) {
        (**(code **)(*(int *)(*piVar1 + 8) + 4))();
        *(undefined1 *)(param_1 + 0xc) = 0;
        return;
      }
      (**(code **)(_DAT_00000008 + 4))();
    }
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10185560(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if ((char)param_1[3] != '\0') {
    iVar2 = 0;
    if ((_DAT_105243c4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_105243cc) != 0) {
      cVar1 = FUN_10185490();
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x14))();
        return;
      }
    }
    iVar2 = 0;
    if ((_DAT_105243c4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((((*(int *)((iVar2 + 3) * 0x10 + DAT_105243cc) == 0) && (DAT_104b7f04 != 0xffffffff)) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (DAT_104b7f04 & 0xfff) * 0x10 + 4) + 4) ==
         DAT_104b7f04 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (DAT_104b7f04 & 0xfff) * 0x10 + 4) != 0)) {
      (**(code **)(*param_1 + 0x18))();
    }
  }
  return;
}



void __thiscall FUN_10185620(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x28))();
    FUN_10120a10(uVar1);
    *(float *)(param_1 + 0x4d4) = 1.0 / (float)*(int *)(param_1 + 0x4c0);
    *(undefined4 *)(param_1 + 0x4d8) = 0;
    uVar1 = FUN_10120460("particle/fire");
    *(undefined4 *)(param_1 + 0x4d0) = uVar1;
  }
  return;
}



void __fastcall FUN_10185680(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x4d4) != '\0') {
    for (fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10); *(float *)(param_1 + 0x4e0) <= fVar1;
        fVar1 = fVar1 - fVar2) {
      fVar2 = *(float *)(param_1 + 0x4e0);
      *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_1 + 0x4dc);
      FUN_10184d50();
    }
    *(float *)(param_1 + 0x4e0) = *(float *)(param_1 + 0x4e0) - fVar1;
  }
  return;
}



undefined4 __fastcall FUN_101856e0(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar2 = (**(code **)(*param_1 + 0x28))(0,(char)param_1[0x1c]);
  FUN_1001e8e0(uVar2);
  uVar1 = param_1[0x15];
  fStack_c = (float)(uVar1 & 0xff) * 0.003921569;
  fStack_8 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  fStack_4 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  uVar2 = (**(code **)(*param_1 + 4))
                    (param_1 + 0x134,param_1 + 0x131,param_1[0x138],&fStack_c,
                     (float)param_1[0x137] * *(float *)(PTR_DAT_104aa844 + 0xc),0x3f800000);
  FUN_10022090(uVar2);
  return 1;
}



undefined4 __fastcall FUN_101857a0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_101206b0("snowfall");
    *puVar1 = SnowFallEffect::vftable;
  }
  if (puVar1 != *(undefined4 **)(param_1 + 0x4dc)) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_10120400();
    }
    if (*(int *)(param_1 + 0x4dc) != 0) {
      FUN_101209a0();
    }
    *(undefined4 **)(param_1 + 0x4dc) = puVar1;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_10120540(*(undefined4 *)(param_1 + 0x5a4));
  return 1;
}



int __thiscall FUN_10185820(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_54 [55];
  char local_1d;
  
  iVar1 = *(int *)(param_1 + 0x59c);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_1015b3e0(param_2,param_2,&DAT_1056cff0,&DAT_1056cff0,
                   *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + 0x590)),0,local_54);
      if (local_1d != '\0') {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar3 < iVar1);
  }
  return -1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101858a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [44];
  float fStack_c;
  
  iVar1 = *(int *)(param_1 + 0x59c);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  *(undefined1 *)(param_1 + 0x58c) = 0;
  if (iVar1 < 1) {
    return;
  }
  iVar6 = 0;
  do {
    iVar4 = *(int *)PTR_DAT_104aadd8;
    uVar3 = (**(code **)(**(int **)(iVar6 + 4 + *(int *)(param_1 + 0x590)) + 0x14))();
    cVar2 = (**(code **)(iVar4 + 0x14))(uVar3);
    if (cVar2 != '\0') {
      iVar4 = iVar6 + *(int *)(param_1 + 0x590);
      cVar2 = FUN_100b9b20(iVar4 + 0xc,iVar4 + 0x18,param_2,param_3);
      if (cVar2 == '\0') {
        iVar4 = 0;
        if ((_DAT_1052507c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_40 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10525084);
        fStack_44 = *param_5 * fStack_40;
        fStack_40 = param_5[1] * fStack_40;
        iVar4 = iVar6 + *(int *)(param_1 + 0x590);
        uStack_3c = 0;
        FUN_100ba170(param_4,&fStack_44,iVar4 + 0xc,iVar4 + 0x18,0x3ea66666,auStack_38,0);
        if (fStack_c < 1.0) {
          *(int *)(param_1 + 0x50c + *(int *)(param_1 + 0x508) * 4) = iVar5;
          *(int *)(param_1 + 0x508) = *(int *)(param_1 + 0x508) + 1;
          if (0x1f < *(int *)(param_1 + 0x508)) {
            DevWarning(1,"Max Active Snow Volume Count!\n");
            return;
          }
          *(undefined1 *)(param_1 + 0x58c) = 1;
        }
      }
      else {
        *(int *)(param_1 + 0x50c + *(int *)(param_1 + 0x508) * 4) = iVar5;
        *(int *)(param_1 + 0x508) = *(int *)(param_1 + 0x508) + 1;
        if (0x1f < *(int *)(param_1 + 0x508)) {
          DevWarning(1,"Max Active Snow Volume Count!\n");
          return;
        }
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x24;
  } while (iVar5 < iVar1);
  return;
}



void __fastcall FUN_10185a40(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  if ((short)param_1[5] != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar2 = *param_1 + (uint)uVar3 * 0x30;
      uVar1 = *(ushort *)(iVar2 + 0x2e);
      *(ushort *)(iVar2 + 0x2c) = uVar3;
      if (uVar1 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar1;
      }
      *(ushort *)(iVar2 + 0x2e) = uVar3;
      uVar3 = uVar1;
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



void __thiscall FUN_10185ab0(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort local_2;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    iVar4 = param_1[1];
    puVar1 = (ushort *)(param_1 + 5);
    if ((int)(uint)*(ushort *)(param_1 + 5) < iVar4) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
        uVar3 = *puVar1 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    else {
      uVar3 = (0 < iVar4) - 1;
    }
    if (iVar4 <= (int)(uint)uVar3) {
      FUN_10185390(1);
      iVar4 = param_1[1];
      if ((int)(uint)*puVar1 < iVar4) {
        puVar2 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar2 = &local_2;
      }
      uVar3 = *puVar2;
      if (iVar4 <= (int)(uint)uVar3) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *puVar1 = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar3 * 0x30 + 0x2e + *param_1);
  }
  iVar4 = (uint)uVar3 * 0x30;
  if (param_2 == '\0') {
    *(ushort *)(iVar4 + 0x2e + *param_1) = uVar3;
    *(ushort *)(iVar4 + 0x2c + *param_1) = uVar3;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar4 + 0x2e + *param_1) = 0xffff;
  *(undefined2 *)(iVar4 + 0x2c + *param_1) = 0xffff;
  param_1[6] = *param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10185bd0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_54 [4];
  float local_50;
  undefined1 *local_4c;
  undefined4 *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  puVar1 = param_2;
  iVar3 = *(int *)(param_1 + 0x4f0);
  if (((iVar3 != 4) && (iVar3 != 2)) && (iVar3 != 3)) {
    param_2 = (undefined4 *)
              ((float)param_2[9] - (*(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_2[6]));
    fVar4 = (float10)FUN_10184120();
    if ((float10)(float)param_2 < fVar4) {
      fVar4 = (float10)(float)param_2 * (float10)(float)puVar1[8];
    }
    else {
      fVar4 = (float10)FUN_10184120();
      fVar4 = fVar4 * (float10)(float)puVar1[8];
    }
    local_50 = (float)fVar4;
    uVar2 = FUN_101736b0(*puVar1,puVar1[1],puVar1[2],&local_34);
    FUN_10078080(uVar2);
    if (local_2c <= -1.0) {
      uVar2 = FUN_101736b0(puVar1 + 3,&local_40);
      FUN_102c02d0(uVar2);
      if (*(int *)(param_1 + 0x4f0) == 1) {
        if ((float)puVar1[7] <= 1.0) {
          puVar1[8] = 0x3e99999a;
        }
        else {
          local_48 = &param_2;
          local_4c = local_54;
          local_44 = (float)puVar1[7] * 5.0 +
                     ((float)puVar1[7] * 0.1 + 1.0) * *(float *)(PTR_DAT_104aa844 + 0xc) * 3.1415927
          ;
          fVar4 = (float10)fcos((float10)local_44);
          fVar5 = (float10)fsin((float10)local_44);
          param_2 = (undefined4 *)(float)fVar4;
          local_28 = (float)param_2 * 28.0;
          local_24 = (float)fVar5 * 28.0;
          local_20 = 0;
          uVar2 = FUN_101736b0(&local_28,&local_1c);
          FUN_102c02d0(uVar2);
          local_34 = local_34 + local_1c;
          local_30 = local_30 + local_18;
          local_2c = local_2c + local_14;
          local_40 = local_40 + local_1c;
          local_3c = local_18 + local_3c;
          local_38 = local_14 + local_38;
          puVar1[8] = 0x3e99999a;
        }
      }
      if (local_2c <= -1.0) {
        iVar3 = 0;
        local_40 = local_40 * local_50;
        local_3c = local_3c * local_50;
        local_38 = local_50 * local_38;
        if ((_DAT_105253c4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        param_2 = *(undefined4 **)(iVar3 * 0x10 + 0x2c + DAT_105253cc);
        fVar6 = (float10)FUN_101840f0();
        fVar4 = -(((float10)*(float *)(param_1 + 0x4f4) / (float10)local_2c) * fVar6);
        fVar5 = (float10)_DAT_104b7eb0;
        if (fVar4 < fVar5) {
          param_2 = (undefined4 *)(float)((fVar4 / fVar5) * (float10)(float)param_2);
          fVar6 = -((fVar5 / (float10)*(float *)(param_1 + 0x4f4)) * (float10)local_2c);
        }
        local_50 = (float)fVar6;
        if ((_DAT_1052543c & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uStack_10 = 0x3f800000;
        uStack_c = 0x3f800000;
        uStack_8 = 0x3f800000;
        fVar4 = (float10)FUN_10324df0();
        fStack_4 = (float)fVar4;
        FUN_101ab480(param_3,&local_34,&local_40,local_50,&uStack_10,0x3f800000,0x3f800000);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10185ec0(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x52c)) {
    iVar4 = 0;
    do {
      local_18 = *(float *)(*(int *)(param_1 + 0x520) + iVar4);
      iVar1 = *(int *)(param_1 + 0x520) + iVar4;
      local_14 = *(float *)(iVar1 + 4);
      local_10 = *(float *)(iVar1 + 8);
      pfVar2 = (float *)FUN_10173660();
      local_c = local_18 - *pfVar2;
      local_8 = local_14 - pfVar2[1];
      local_4 = local_10 - pfVar2[2];
      pfVar2 = (float *)FUN_10173680();
      if (1.0 < *pfVar2 * local_c + pfVar2[1] * local_8 + pfVar2[2] * local_4) {
        FUN_100d59c0(&local_18,_DAT_104b7e94,&DAT_104b7ec8,_DAT_104b7e98,_DAT_104b7e9c);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x52c));
  }
  *(undefined4 *)(param_1 + 0x52c) = 0;
  if (*(int *)(param_1 + 0x528) < 0) {
    *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)(param_1 + 0x520);
    return;
  }
  if (*(int *)(param_1 + 0x520) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x520));
    *(undefined4 *)(param_1 + 0x520) = 0;
  }
  *(undefined4 *)(param_1 + 0x524) = 0;
  *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)(param_1 + 0x520);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// WARNING: Restarted to delay deadcode elimination for space: stack

void __fastcall FUN_10186000(int param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uStack_25c;
  undefined1 *puStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 *puStack_248;
  undefined1 auStack_232 [10];
  undefined1 auStack_228 [20];
  undefined1 auStack_214 [532];
  
  iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar5 = 0;
  if ((_DAT_1052461c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((((*(int *)((iVar5 + 3) * 0x10 + DAT_10524624) != 0) && (iVar5 = FUN_101736e0(), iVar5 != 2))
      && (uVar6 = (**(code **)(*DAT_1051dfc0 + 0x1c))(), (uVar6 & 3) == 0)) &&
     (((iVar5 = *(int *)(param_1 + 0x4f0), iVar5 != 2 && (iVar5 != 3)) && (iVar5 != 4)))) {
    puStack_248 = (undefined1 *)0x1018609b;
    FUN_10185ec0();
    uVar2 = rdtsc();
    iVar5 = (int)uVar2;
    puStack_248 = (undefined1 *)DAT_10562cc8;
    uStack_24c = 0x101860c6;
    FUN_1001e8b0();
    puStack_248 = auStack_228;
    uStack_24c = 0;
    uStack_250 = 0x101860d9;
    (**(code **)(iVar5 + 0x78))();
    uStack_250 = 0;
    uStack_254 = 0x101860e3;
    (**(code **)(iVar5 + 0x50))();
    uStack_254 = 0x101860ec;
    (**(code **)(iVar5 + 0x7c))();
    uStack_254 = 1;
    puStack_258 = (undefined1 *)0x101860fa;
    (**(code **)(iVar5 + 0x15c))();
    puStack_258 = auStack_232 + -6;
    uStack_25c = 0x1018610b;
    (**(code **)(iVar5 + 0x160))();
    uStack_25c = 0;
    (**(code **)(iVar5 + 0x24))(*(undefined4 *)(param_1 + 0x4c8));
    iVar7 = (**(code **)(iVar5 + 0xe0))(1,0,0,0);
    if (iVar7 != 0) {
      FUN_1001e2e0();
      FUN_1001e790(iVar7,7,*(undefined2 *)(param_1 + 0x516));
      uVar1 = *(ushort *)(param_1 + 0x510);
      while (uVar1 != 0xffff) {
        iVar9 = (uint)uVar1 * 0x30;
        iVar7 = *(int *)(param_1 + 0x504) + iVar9;
        if (*(int *)(iVar7 + 0x28) == iVar4) {
          FUN_10185bd0(iVar7,auStack_214);
        }
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x504) + 0x2e + iVar9);
      }
      FUN_1001e4d0(0,1);
      FUN_1001e280();
    }
    (**(code **)(iVar5 + 0x15c))(0);
    (**(code **)(iVar5 + 0x50))(0);
    (**(code **)(iVar5 + 0x60))(&uStack_25c);
    iVar4 = 0;
    if ((_DAT_10524694 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_1052469c) != 0) {
      FUN_10082780();
      piVar3 = DAT_104f319c;
      iVar4 = *DAT_104f319c;
      uVar8 = FUN_10183620();
      (**(code **)(iVar4 + 0x74))(piVar3,0x10,"Rain render    : %du",uVar8);
    }
    FUN_1001e770();
  }
  return;
}



void __fastcall FUN_10186240(int *param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  float10 fVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 uVar15;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  int *local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  int iStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 auStack_104 [10];
  undefined1 auStack_dc [16];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  char cStack_71;
  int *piStack_5c;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [32];
  float fStack_28;
  
  local_1b0 = param_1;
  iVar3 = (**(code **)(*DAT_104f319c + 0x208))();
  do {
    if (iVar3 == -1) {
      return;
    }
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_effects.cpp",0x3e6,iVar3);
    piVar11 = param_1;
    if (param_1[iVar3 * 10 + 0x14d] == 0) {
      puVar4 = (undefined4 *)FUN_10001310(0x108);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_101206b0("ashtray");
        *puVar4 = AshDebrisEffect::vftable;
      }
      if (puVar4 != (undefined4 *)param_1[iVar3 * 10 + 0x14d]) {
        if (puVar4 != (undefined4 *)0x0) {
          FUN_10120400();
        }
        if (param_1[iVar3 * 10 + 0x14d] != 0) {
          FUN_101209a0();
        }
        param_1[iVar3 * 10 + 0x14d] = (int)puVar4;
      }
      if (puVar4 != (undefined4 *)0x0) {
        param_1[iVar3 * 10 + 0x14e] = 0x3baaaaab;
        param_1[iVar3 * 10 + 0x14f] = 0;
        param_1[iVar3 * 10 + 0x150] = 0x3d888889;
        param_1[iVar3 * 10 + 0x151] = 0;
        *(undefined1 *)(param_1 + iVar3 * 10 + 0x152) = 0;
        param_1[iVar3 * 10 + 0x156] = 0;
        FUN_10120540(iVar3);
        goto LAB_1018634a;
      }
      FUN_100992b0();
    }
    else {
LAB_1018634a:
      piVar5 = (int *)FUN_100579a0();
      if (piVar5 != (int *)0x0) {
        FUN_10046000(&fStack_1bc,0,0);
        fStack_1b4 = 0.0;
        fStack_1cc = *(float *)(PTR_DAT_104aa844 + 0x10);
        pfVar6 = (float *)(**(code **)(*param_1 + 0x104))();
        fStack_160 = pfVar6[1];
        fStack_164 = *pfVar6;
        fStack_15c = pfVar6[2];
        pfVar6 = (float *)(**(code **)(*param_1 + 0x108))();
        fStack_17c = *pfVar6;
        fStack_178 = pfVar6[1];
        fStack_174 = pfVar6[2];
        while ((float)param_1[iVar3 * 10 + 0x151] <= fStack_1cc) {
          fStack_1cc = fStack_1cc - (float)param_1[iVar3 * 10 + 0x151];
          param_1[iVar3 * 10 + 0x151] = param_1[iVar3 * 10 + 0x150];
          (**(code **)(*piVar5 + 0x230))(&iStack_170);
          fStack_198 = fStack_1c0 * 56755.84;
          fStack_194 = fStack_1bc * 56755.84;
          fStack_190 = fStack_1b8 * 56755.84;
          pfVar6 = (float *)(**(code **)(*piVar5 + 0x230))(auStack_dc);
          fStack_158 = fStack_194 + *pfVar6;
          fStack_154 = pfVar6[1] + fStack_190;
          fStack_150 = pfVar6[2] + fStack_18c;
          FUN_100114f0(&iStack_170,&fStack_158,0x6004003,piVar5,0,auStack_54);
          if (fStack_28 != 1.0) {
            uStack_110 = 0x3f800000;
            uStack_10c = 0x3f800000;
            uStack_108 = 0x3f800000;
            uStack_134 = 0xbf800000;
            uStack_130 = 0xbf800000;
            uStack_12c = 0xbf800000;
            FUN_1015b3e0(&iStack_170,auStack_48,&uStack_134,&uStack_110,param_1,0,auStack_a8);
            if (piStack_5c == param_1) {
              *(undefined1 *)(param_1 + iVar3 * 10 + 0x152) = 1;
              if (cStack_71 == '\0') {
                param_1[iVar3 * 10 + 0x153] = (int)(fStack_9c + fStack_1bc * 256.0);
                param_1[iVar3 * 10 + 0x154] = (int)(fStack_1b8 * 256.0 + fStack_98);
                param_1[iVar3 * 10 + 0x155] = (int)(fStack_94 + fStack_1b4 * 256.0);
              }
              else {
                param_1[iVar3 * 10 + 0x153] = iStack_170;
                param_1[iVar3 * 10 + 0x154] = iStack_16c;
                param_1[iVar3 * 10 + 0x155] = iStack_168;
              }
            }
            else {
              *(undefined1 *)(param_1 + iVar3 * 10 + 0x152) = 0;
            }
          }
        }
        param_1[iVar3 * 10 + 0x151] = (int)((float)param_1[iVar3 * 10 + 0x151] - fStack_1cc);
        if ((char)param_1[iVar3 * 10 + 0x152] != '\0') {
          FUN_100446a0();
          fStack_188 = (float)piVar5[0x45];
          fStack_184 = (float)piVar5[0x46];
          iStack_180 = piVar5[0x47];
          fVar12 = (float10)(*(code *)PTR_FUN_104d4da8)();
          fVar1 = (float)fVar12;
          fStack_1c8 = (float)param_1[iVar3 * 10 + 0x153];
          fStack_1c0 = (float)param_1[iVar3 * 10 + 0x155];
          fStack_1c4 = (float)param_1[iVar3 * 10 + 0x154];
          FUN_10120a10(&fStack_1c8);
          pcVar14 = "effects/fleck_ash1";
          FUN_1011e290("effects/fleck_ash1");
          auStack_104[0] = FUN_1011e2c0(pcVar14);
          pcVar14 = "effects/fleck_ash2";
          FUN_1011e290("effects/fleck_ash2");
          auStack_104[1] = FUN_1011e2c0(pcVar14);
          pcVar14 = "effects/fleck_ash3";
          FUN_1011e290("effects/fleck_ash3");
          auStack_104[2] = FUN_1011e2c0(pcVar14);
          pcVar14 = "effects/ember_swirling001";
          FUN_1011e290("effects/ember_swirling001");
          auStack_104[3] = FUN_1011e2c0(pcVar14);
          fStack_1ac = DAT_1056cff0;
          fStack_1a8 = DAT_1056cff4;
          fStack_1a4 = DAT_1056cff8;
          if (0.0 < fVar1) {
            fStack_1ac = fStack_1bc * 256.0 + fStack_188 * (fVar1 + fVar1);
            fStack_1a8 = fStack_1b8 * 256.0 + fStack_184 * (fVar1 + fVar1);
          }
          while ((float)param_1[iVar3 * 10 + 0x14f] <= fStack_1cc) {
            fStack_1cc = fStack_1cc - (float)param_1[iVar3 * 10 + 0x14f];
            param_1[iVar3 * 10 + 0x14f] = param_1[iVar3 * 10 + 0x14e];
            iVar7 = RandomInt(0,0x80);
            iVar8 = FUN_10144ec0();
            fStack_11c = (float)iVar8 * 3.051851e-05 * 512.0 - 256.0;
            iVar8 = FUN_10144ec0();
            fStack_118 = (float)iVar8 * 3.051851e-05 * 512.0 - 256.0;
            FUN_10144ec0();
            fStack_1c8 = (float)param_1[iVar3 * 10 + 0x153] + fStack_1ac + fStack_11c;
            fStack_1c4 = (float)param_1[iVar3 * 10 + 0x154] + fStack_1a8 + fStack_118;
            fStack_1c0 = (float)iVar7 + (float)param_1[iVar3 * 10 + 0x155];
            if ((((fStack_1c8 <= fStack_17c) && (fStack_1c4 <= fStack_178)) &&
                (fStack_1c0 <= fStack_174)) &&
               (((fStack_164 <= fStack_1c8 && (fStack_160 <= fStack_1c4)) &&
                (fStack_15c <= fStack_1c0)))) {
              param_1[iVar3 * 10 + 0x156] = param_1[iVar3 * 10 + 0x156] + 1;
              bVar2 = param_1[iVar3 * 10 + 0x156] < 0xfa;
              if (!bVar2) {
                param_1[iVar3 * 10 + 0x156] = 0;
              }
              iVar8 = (**(code **)(*DAT_104f31d8 + 8))(0,2);
              if (!bVar2) {
                FUN_10057700(0xc3000000,0x43000000);
                fStack_1c8 = fStack_1bc * 256.0 + (float)param_1[iVar3 * 10 + 0x153] + fStack_14c;
                fStack_1c4 = fStack_148 + (float)param_1[iVar3 * 10 + 0x154] + fStack_1b8 * 256.0;
                fStack_1c0 = fStack_144 + (float)param_1[iVar3 * 10 + 0x155] + fStack_1b4 * 256.0;
                iVar9 = (**(code **)(*piVar5 + 0x230))(auStack_b4);
                fVar12 = (float10)RandomFloat(0xc1800000,0x42800000);
                iVar8 = 3;
                fStack_1c0 = (float)(fVar12 + (float10)*(float *)(iVar9 + 8));
              }
              iVar8 = FUN_10120670(0x3c,auStack_104[iVar8],&fStack_1c8);
              if (iVar8 != 0) {
                *(undefined4 *)(iVar8 + 0x2c) = 0;
                fVar12 = (float10)FUN_1002f740((float)iVar7,0,0x43000000,0x40800000,0x41000000);
                *(float *)(iVar8 + 0x28) = (float)fVar12;
                if (bVar2) {
                  fVar12 = (float10)RandomFloat(0xc1a00000,0x41a00000);
                  fStack_128 = (float)fVar12;
                  fVar12 = (float10)RandomFloat(0xc1a00000,0x41a00000);
                  fStack_124 = (float)fVar12;
                  fVar12 = (float10)RandomFloat(0xc1200000,0xc1700000);
                  *(undefined4 *)(iVar8 + 0x18) = uStack_12c;
                  *(float *)(iVar8 + 0x1c) = fStack_128;
                  *(float *)(iVar8 + 0x20) = (float)fVar12;
                }
                else {
                  uVar10 = FUN_10057770(auStack_cc,0xc2800000,0x42800000);
                  pfVar6 = &fStack_140;
                  puVar13 = auStack_c0;
                  (**(code **)(*piVar5 + 0x230))(puVar13,pfVar6,uVar10);
                  FUN_1000cbd0(puVar13,pfVar6);
                  fStack_1a4 = fStack_144 - fStack_1cc;
                  fStack_1a0 = fStack_140 - fStack_1c8;
                  fStack_19c = fStack_13c - fStack_1c4;
                  (*(code *)PTR_FUN_104d4da8)();
                  *(float *)(iVar8 + 0x18) = fStack_1a4 * 75.0;
                  *(float *)(iVar8 + 0x1c) = fStack_1a0 * 75.0;
                  *(float *)(iVar8 + 0x20) = fStack_19c * 75.0;
                  *(undefined4 *)(iVar8 + 0x28) = 0x40200000;
                }
                iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0x7d,0xe1);
                *(undefined1 *)(iVar8 + 0x35) = 1;
                *(undefined1 *)(iVar8 + 0x36) = 1;
                *(undefined1 *)(iVar8 + 0x33) = 0xff;
                uVar15 = (undefined1)(int)ROUND((float10)iVar7);
                *(undefined1 *)(iVar8 + 0x30) = uVar15;
                *(undefined1 *)(iVar8 + 0x31) = uVar15;
                *(undefined1 *)(iVar8 + 0x32) = uVar15;
                iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
                *(float *)(iVar8 + 0x24) = (float)iVar7;
                fVar12 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbe19999a,0x3e19999a);
                *(float *)(iVar8 + 0x38) = (float)fVar12;
                *(undefined1 *)(iVar8 + 0x37) = 1;
                iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,10);
                if (iVar7 < 2) {
                  *(byte *)(iVar8 + 0x37) = *(byte *)(iVar8 + 0x37) | 4;
                }
              }
              piVar11 = local_1b0;
            }
          }
          param_1[iVar3 * 10 + 0x14f] = (int)((float)param_1[iVar3 * 10 + 0x14f] - fStack_1cc);
        }
      }
      FUN_100992b0();
    }
    iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3);
    param_1 = piVar11;
  } while( true );
}



undefined4 __thiscall FUN_10186bc0(undefined4 param_1,byte param_2)

{
  FUN_100fc5e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10186be0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_10049070();
  *param_1 = C_Embers::vftable;
  param_1[1] = C_Embers::vftable;
  param_1[2] = C_Embers::vftable;
  param_1[3] = C_Embers::vftable;
  param_1[0x137] = 0xbf800000;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  puVar1 = (undefined4 *)FUN_10001310(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_101206b0("C_Embers");
    *puVar1 = CEmberEmitter::vftable;
  }
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10120400();
    puVar2 = puVar1;
  }
  if (puVar2 != (undefined4 *)param_1[0x139]) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_10120400();
    }
    if (param_1[0x139] != 0) {
      FUN_101209a0();
    }
    param_1[0x139] = puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_101209a0();
  }
  return param_1;
}



undefined4 * __thiscall FUN_10186ca0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_Embers::vftable;
  param_1[1] = C_Embers::vftable;
  param_1[2] = C_Embers::vftable;
  param_1[3] = C_Embers::vftable;
  if (param_1[0x139] != 0) {
    FUN_101209a0();
  }
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10186cf0(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_28;
  byte bStack_12;
  
  if (param_4 != (int *)0x0) {
    param_3 = param_3 * 0x24;
    piVar1 = *(int **)(param_3 + 4 + *(int *)(param_1 + 0x590));
    if (piVar1 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*param_4 + 0x10c))();
      fStack_60 = (float)*puVar4;
      fStack_5c = (float)puVar4[1];
      uStack_58 = puVar4[2];
      uStack_80 = *param_2;
      uStack_7c = param_2[1];
      uStack_78 = param_2[2];
      uStack_74 = uStack_80;
      uStack_70 = uStack_7c;
      uStack_6c = uStack_78;
      iVar5 = (**(code **)(*piVar1 + 0x108))();
      uStack_78 = *(undefined4 *)(iVar5 + 8);
      uStack_6c = uStack_58;
      cVar3 = FUN_10185450(&uStack_74,&uStack_80);
      if (cVar3 == '\0') {
        FUN_100114f0(&uStack_74,&uStack_80,0x400b,0,0,auStack_54);
        if (fStack_28 < 1.0) {
          iVar5 = 0;
          if ((bStack_12 & 4) == 0) {
            if ((_DAT_1052470c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if (*(int *)((iVar5 + 3) * 0x10 + DAT_10524714) == 0) {
              return;
            }
            iVar5 = 0;
            if ((_DAT_1052470c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            (**(code **)(*DAT_104f31ac + 0xc))
                      (&uStack_74,&uStack_48,0xff,0,0,0,
                       *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10524714));
            return;
          }
          uStack_80 = uStack_48;
          uStack_7c = uStack_44;
          uStack_78 = uStack_40;
          if ((_DAT_1052470c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar5 + 3) * 0x10 + DAT_10524714) != 0) {
            iVar5 = 0;
            if ((_DAT_1052470c & 0x200) != 0) {
              iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            (**(code **)(*DAT_104f31ac + 0xc))
                      (&uStack_74,&uStack_48,0,0,0xff,0,
                       *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10524714));
          }
        }
        iVar5 = FUN_10120670(0x44,*(undefined4 *)(*(int *)(param_1 + 0x590) + param_3),param_2);
        if (iVar5 != 0) {
          if (((_DAT_10524adc & 0x200) != 0) &&
             ((**(code **)(*DAT_10580c6c + 0x48))(), (_DAT_10524adc & 0x200) != 0)) {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar2 = -(float)piVar1[0x13f];
          fStack_64 = -(float)piVar1[0x140];
          fStack_68 = fVar2;
          if (fStack_64 < fVar2) {
            fStack_68 = fStack_64;
            fStack_64 = fVar2;
          }
          *(float *)(iVar5 + 0x3c) = fStack_68;
          *(float *)(iVar5 + 0x40) = fStack_64;
          *(undefined4 *)(iVar5 + 0x2c) = 0;
          fVar8 = (float10)RandomFloat(0xc0a00000,0x40a00000);
          fStack_60 = (float)fVar8;
          fVar8 = (float10)RandomFloat(0xc0a00000,0x40a00000);
          fStack_5c = (float)fVar8;
          fVar8 = (float10)RandomFloat(fStack_68,fStack_64);
          iVar7 = *(int *)(param_1 + 0x590);
          *(float *)(iVar5 + 0x18) = fStack_60;
          *(float *)(iVar5 + 0x1c) = fStack_5c;
          iVar6 = 0;
          *(float *)(iVar5 + 0x20) = (float)fVar8;
          *(float *)(iVar5 + 0x28) =
               ABS(((float)param_2[2] - *(float *)(param_3 + 0x14 + iVar7)) /
                   (*(float *)(iVar5 + 0x20) - 0.1));
          if ((_DAT_10524e24 & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(undefined1 *)(iVar5 + 0x30) = *(undefined1 *)((iVar6 + 3) * 0x10 + DAT_10524e2c);
          iVar7 = 0;
          if ((_DAT_10524e9c & 0x200) != 0) {
            iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(undefined1 *)(iVar5 + 0x31) = *(undefined1 *)((iVar7 + 3) * 0x10 + DAT_10524ea4);
          iVar7 = 0;
          if ((_DAT_10524f14 & 0x200) != 0) {
            iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(undefined1 *)(iVar5 + 0x32) = *(undefined1 *)((iVar7 + 3) * 0x10 + DAT_10524f1c);
          iVar7 = piVar1[0x16];
          *(char *)(iVar5 + 0x30) = (char)iVar7;
          *(char *)(iVar5 + 0x32) = (char)((uint)iVar7 >> 0x10);
          *(char *)(iVar5 + 0x31) = (char)((uint)iVar7 >> 8);
          iVar7 = 0;
          if ((_DAT_10524f8c & 0x200) != 0) {
            iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(undefined1 *)(iVar5 + 0x35) = *(undefined1 *)((iVar7 + 3) * 0x10 + DAT_10524f94);
          iVar7 = 0;
          if ((_DAT_10525004 & 0x200) != 0) {
            iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(undefined1 *)(iVar5 + 0x36) = *(undefined1 *)((iVar7 + 3) * 0x10 + DAT_1052500c);
          iVar7 = 0;
          if ((_DAT_10524d34 & 0x200) != 0) {
            iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(undefined1 *)(iVar5 + 0x33) = *(undefined1 *)((iVar7 + 3) * 0x10 + DAT_10524d3c);
          iVar7 = 0;
          if ((_DAT_10524dac & 0x200) != 0) {
            iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          *(undefined1 *)(iVar5 + 0x34) = *(undefined1 *)((iVar7 + 3) * 0x10 + DAT_10524db4);
          iVar7 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar5 + 0x24) = (float)iVar7;
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbe19999a,0x3e19999a);
          *(float *)(iVar5 + 0x38) = (float)fVar8;
          *(undefined1 *)(iVar5 + 0x37) = 1;
        }
      }
      else {
        iVar5 = 0;
        if ((_DAT_1052470c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar5 + 3) * 0x10 + DAT_10524714) != 0) {
          iVar5 = 0;
          if ((_DAT_1052470c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          (**(code **)(*DAT_104f31ac + 0xc))
                    (&uStack_74,&uStack_80,0xff,0,0,0,
                     *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10524714));
          return;
        }
      }
    }
  }
  return;
}



void __thiscall FUN_10187230(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) {
    iVar3 = (uint)param_2 * 0x30 + *param_1;
    if (*(ushort *)(iVar3 + 0x2c) != param_2) {
      uVar1 = *(ushort *)(iVar3 + 0x2e);
      uVar2 = *(ushort *)(iVar3 + 0x2c);
      if (uVar2 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar1;
      }
      else {
        *(ushort *)((uint)uVar2 * 0x30 + 0x2e + *param_1) = uVar1;
      }
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 0x30 + 0x2c + *param_1) = uVar2;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar3 + 0x2e) = param_2;
        *(ushort *)(iVar3 + 0x2c) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar2;
      *(ushort *)(iVar3 + 0x2e) = param_2;
      *(ushort *)(iVar3 + 0x2c) = param_2;
    }
  }
  return;
}



void FUN_101872d0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_1052478c) {
    do {
      FUN_10186000();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1052478c);
  }
  return;
}



void __fastcall FUN_10187300(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  *param_1 = CClient_Precipitation::vftable;
  param_1[1] = CClient_Precipitation::vftable;
  param_1[2] = CClient_Precipitation::vftable;
  param_1[3] = CClient_Precipitation::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_10183e70();
  puVar3 = param_1 + 0x161;
  iVar2 = 1;
  do {
    piVar1 = puVar3 + -10;
    puVar3 = puVar3 + -10;
    if (*piVar1 != 0) {
      FUN_101209a0();
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_101499e0();
  FUN_10185a40();
  if (-1 < (int)param_1[0x143]) {
    iVar2 = param_1[0x141];
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x141] = 0;
    }
    param_1[0x142] = 0;
  }
  FUN_10049ab0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101873f0(int param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = 0;
  while (*(float *)(param_1 + 0x4cc) <= param_2) {
    param_2 = param_2 - *(float *)(param_1 + 0x4cc);
    *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(param_1 + 0x4c8);
    iVar1 = FUN_10118b70();
    iVar2 = 0;
    if ((_DAT_10524884 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (iVar1 < *(int *)((iVar2 + 3) * 0x10 + DAT_1052488c)) {
      iVar1 = *(int *)(param_1 + 0x50c + iVar3 * 4);
      fVar4 = (float10)RandomFloat(*(undefined4 *)(*(int *)(param_1 + 0x590) + iVar1 * 0x24 + 0xc),
                                   *(undefined4 *)(*(int *)(param_1 + 0x590) + 0x18 + iVar1 * 0x24))
      ;
      iVar1 = *(int *)(param_1 + 0x50c + iVar3 * 4);
      fStack_c = (float)fVar4;
      fVar4 = (float10)RandomFloat(*(undefined4 *)(*(int *)(param_1 + 0x590) + iVar1 * 0x24 + 0x10),
                                   *(undefined4 *)(*(int *)(param_1 + 0x590) + 0x1c + iVar1 * 0x24))
      ;
      iVar1 = *(int *)(param_1 + 0x50c + iVar3 * 4);
      fStack_8 = (float)fVar4;
      fVar4 = (float10)RandomFloat(*(undefined4 *)(*(int *)(param_1 + 0x590) + iVar1 * 0x24 + 0x14),
                                   *(undefined4 *)(*(int *)(param_1 + 0x590) + 0x20 + iVar1 * 0x24))
      ;
      fStack_4 = (float)fVar4;
      fVar5 = (float10)*(float *)(param_1 + 0x4e0) - (float10)fStack_c;
      fVar6 = (float10)*(float *)(param_1 + 0x4e4) - (float10)fStack_8;
      fVar4 = (float10)*(float *)(param_1 + 0x4e8) - fVar4;
      if (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4 <
          (float10)(param_3 * param_4 * param_3 * param_4)) {
        FUN_10186cf0(&fStack_c,*(undefined4 *)(param_1 + 0x50c + iVar3 * 4),param_5);
      }
      iVar3 = (iVar3 + 1) % *(int *)(param_1 + 0x508);
    }
  }
  *(float *)(param_1 + 0x4cc) = *(float *)(param_1 + 0x4cc) - param_2;
  return;
}



void __thiscall FUN_10187580(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar4 = -param_2;
  fVar7 = (float10)RandomFloat(fVar4,param_2);
  fStack_c = (float)(fVar7 + (float10)*(float *)(param_1 + 0x4e0));
  fVar7 = (float10)RandomFloat(fVar4,param_2);
  fStack_8 = (float)(fVar7 + (float10)*(float *)(param_1 + 0x4e4));
  fVar7 = (float10)RandomFloat(fVar4,param_2);
  fVar7 = fVar7 + (float10)*(float *)(param_1 + 0x4e8);
  iVar2 = *(int *)(param_1 + 0x508);
  iVar6 = 0;
  fStack_4 = (float)fVar7;
  if (3 < iVar2) {
    iVar3 = *(int *)(param_1 + 0x590);
    piVar5 = (int *)(param_1 + 0x510);
    do {
      iVar1 = iVar3 + piVar5[-1] * 0x24;
      if ((((*(float *)(iVar3 + 0xc + piVar5[-1] * 0x24) <= fStack_c) &&
           (fStack_c <= *(float *)(iVar1 + 0x18))) && (*(float *)(iVar1 + 0x10) <= fStack_8)) &&
         (((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7)) &&
          (fVar7 <= (float10)*(float *)(iVar1 + 0x20))))) goto LAB_101877e6;
      iVar1 = iVar3 + *piVar5 * 0x24;
      if (((*(float *)(iVar3 + 0xc + *piVar5 * 0x24) <= fStack_c) &&
          (fStack_c <= *(float *)(iVar1 + 0x18))) &&
         ((*(float *)(iVar1 + 0x10) <= fStack_8 &&
          (((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7))
           && (fVar7 <= (float10)*(float *)(iVar1 + 0x20))))))) {
        iVar6 = iVar6 + 1;
        goto LAB_101877e6;
      }
      iVar1 = iVar3 + piVar5[1] * 0x24;
      if ((((*(float *)(iVar3 + 0xc + piVar5[1] * 0x24) <= fStack_c) &&
           (fStack_c <= *(float *)(iVar1 + 0x18))) &&
          ((*(float *)(iVar1 + 0x10) <= fStack_8 &&
           ((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7))))
          )) && (fVar7 <= (float10)*(float *)(iVar1 + 0x20))) {
        iVar6 = iVar6 + 2;
        goto LAB_101877e6;
      }
      iVar1 = iVar3 + piVar5[2] * 0x24;
      if (((((*(float *)(iVar3 + 0xc + piVar5[2] * 0x24) <= fStack_c) &&
            (fStack_c <= *(float *)(iVar1 + 0x18))) && (*(float *)(iVar1 + 0x10) <= fStack_8)) &&
          ((fStack_8 <= *(float *)(iVar1 + 0x1c) && ((float10)*(float *)(iVar1 + 0x14) <= fVar7))))
         && (fVar7 <= (float10)*(float *)(iVar1 + 0x20))) {
        iVar6 = iVar6 + 3;
        goto LAB_101877e6;
      }
      iVar6 = iVar6 + 4;
      piVar5 = piVar5 + 4;
    } while (iVar6 < iVar2 + -3);
  }
  if (iVar6 < iVar2) {
    piVar5 = (int *)(param_1 + 0x50c + iVar6 * 4);
    do {
      iVar3 = *(int *)(param_1 + 0x590) + *piVar5 * 0x24;
      if (((*(float *)(*(int *)(param_1 + 0x590) + 0xc + *piVar5 * 0x24) <= fStack_c) &&
          (fStack_c <= *(float *)(iVar3 + 0x18))) &&
         ((*(float *)(iVar3 + 0x10) <= fStack_8 &&
          (((fStack_8 <= *(float *)(iVar3 + 0x1c) && ((float10)*(float *)(iVar3 + 0x14) <= fVar7))
           && (fVar7 <= (float10)*(float *)(iVar3 + 0x20))))))) break;
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < iVar2);
  }
LAB_101877e6:
  if (iVar6 != iVar2) {
    FUN_10186cf0(&fStack_c,*(undefined4 *)(param_1 + 0x50c + iVar6 * 4),param_3);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10187820(int param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 0x58c) == '\0') {
    iVar4 = 0;
    if ((_DAT_1052516c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_10525174) != 0) {
      return;
    }
  }
  iVar4 = 0;
  if ((_DAT_105250f4 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_105250fc);
  iVar4 = 0;
  if ((_DAT_1052507c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar7 = (float10)RandomFloat(param_2,*(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10525084));
  fStack_c = (float)((float10)*param_4 * fVar7 + (float10)*param_3);
  fStack_8 = (float)((float10)param_4[1] * fVar7 + (float10)param_3[1]);
  fVar7 = (float10)RandomFloat(0x42900000,fVar2);
  fStack_4 = (float)(fVar7 + (float10)param_3[2]);
  fVar7 = (float10)RandomFloat(-fVar2,fVar2);
  fStack_c = (float)(fVar7 + (float10)fStack_c);
  fVar7 = (float10)RandomFloat(-fVar2,fVar2);
  fVar7 = fVar7 + (float10)fStack_8;
  iVar4 = *(int *)(param_1 + 0x508);
  iVar6 = 0;
  fStack_8 = (float)fVar7;
  if (3 < iVar4) {
    iVar3 = *(int *)(param_1 + 0x590);
    piVar5 = (int *)(param_1 + 0x510);
    do {
      iVar1 = iVar3 + piVar5[-1] * 0x24;
      if ((((*(float *)(iVar3 + 0xc + piVar5[-1] * 0x24) <= fStack_c) &&
           (fStack_c <= *(float *)(iVar1 + 0x18))) && ((float10)*(float *)(iVar1 + 0x10) <= fVar7))
         && (((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) && (*(float *)(iVar1 + 0x14) <= fStack_4))
             && (fStack_4 <= *(float *)(iVar1 + 0x20))))) goto LAB_10187b37;
      iVar1 = iVar3 + *piVar5 * 0x24;
      if (((*(float *)(iVar3 + 0xc + *piVar5 * 0x24) <= fStack_c) &&
          (fStack_c <= *(float *)(iVar1 + 0x18))) &&
         (((float10)*(float *)(iVar1 + 0x10) <= fVar7 &&
          (((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) && (*(float *)(iVar1 + 0x14) <= fStack_4))
           && (fStack_4 <= *(float *)(iVar1 + 0x20))))))) {
        iVar6 = iVar6 + 1;
        goto LAB_10187b37;
      }
      iVar1 = iVar3 + piVar5[1] * 0x24;
      if ((((*(float *)(iVar3 + 0xc + piVar5[1] * 0x24) <= fStack_c) &&
           (fStack_c <= *(float *)(iVar1 + 0x18))) &&
          (((float10)*(float *)(iVar1 + 0x10) <= fVar7 &&
           ((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) && (*(float *)(iVar1 + 0x14) <= fStack_4))))
          )) && (fStack_4 <= *(float *)(iVar1 + 0x20))) {
        iVar6 = iVar6 + 2;
        goto LAB_10187b37;
      }
      iVar1 = iVar3 + piVar5[2] * 0x24;
      if (((((*(float *)(iVar3 + 0xc + piVar5[2] * 0x24) <= fStack_c) &&
            (fStack_c <= *(float *)(iVar1 + 0x18))) && ((float10)*(float *)(iVar1 + 0x10) <= fVar7))
          && ((fVar7 <= (float10)*(float *)(iVar1 + 0x1c) && (*(float *)(iVar1 + 0x14) <= fStack_4))
             )) && (fStack_4 <= *(float *)(iVar1 + 0x20))) {
        iVar6 = iVar6 + 3;
        goto LAB_10187b37;
      }
      iVar6 = iVar6 + 4;
      piVar5 = piVar5 + 4;
    } while (iVar6 < iVar4 + -3);
  }
  if (iVar6 < iVar4) {
    piVar5 = (int *)(param_1 + 0x50c + iVar6 * 4);
    do {
      iVar3 = *(int *)(param_1 + 0x590) + *piVar5 * 0x24;
      if (((*(float *)(*(int *)(param_1 + 0x590) + 0xc + *piVar5 * 0x24) <= fStack_c) &&
          (fStack_c <= *(float *)(iVar3 + 0x18))) &&
         (((float10)*(float *)(iVar3 + 0x10) <= fVar7 &&
          (((fVar7 <= (float10)*(float *)(iVar3 + 0x1c) && (*(float *)(iVar3 + 0x14) <= fStack_4))
           && (fStack_4 <= *(float *)(iVar3 + 0x20))))))) break;
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < iVar4);
  }
LAB_10187b37:
  if (iVar6 != iVar4) {
    FUN_10186cf0(&fStack_c,*(undefined4 *)(param_1 + 0x50c + iVar6 * 4),param_5);
  }
  return;
}



undefined4 * __thiscall FUN_10187b70(undefined4 *param_1,byte param_2)

{
  undefined4 *local_4;
  
  *param_1 = C_PrecipitationBlocker::vftable;
  param_1[1] = C_PrecipitationBlocker::vftable;
  param_1[2] = C_PrecipitationBlocker::vftable;
  param_1[3] = C_PrecipitationBlocker::vftable;
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_10187bc0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  undefined1 auStack_5e [2];
  float local_5c;
  float local_58;
  undefined1 auStack_50 [32];
  float fStack_30;
  
  fVar1 = param_2[9] - (*(float *)(PTR_DAT_104aa844 + 0xc) - param_2[6]);
  if (fVar1 < 0.0) {
    return CONCAT22((short)((uint)PTR_DAT_104aa844 >> 0x10),
                    (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                    (ushort)(fVar1 == 0.0) << 0xe);
  }
  local_58 = param_2[2];
  local_5c = param_2[1];
  iVar4 = 0;
  *param_2 = param_2[3] * param_3 + *param_2;
  param_2[1] = param_2[4] * param_3 + param_2[1];
  param_2[2] = param_3 * param_2[5] + param_2[2];
  if ((_DAT_1052425c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10524264) <= 0.0) goto LAB_10187ced;
  fVar2 = 5.0 / param_2[7];
  fVar1 = param_2[3];
  if (_DAT_105247ec <= fVar1) {
    if ((fVar1 <= _DAT_105247ec) ||
       (fVar3 = fVar1 - fVar2, fVar1 = _DAT_105247ec, fVar3 <= _DAT_105247ec)) goto LAB_10187ca4;
  }
  else {
    fVar3 = fVar1 + fVar2;
    fVar1 = _DAT_105247ec;
    if (_DAT_105247ec <= fVar3) {
LAB_10187ca4:
      fVar3 = fVar1;
    }
  }
  param_2[3] = fVar3;
  fVar1 = param_2[4];
  if (_DAT_105247f0 <= fVar1) {
    if ((fVar1 <= _DAT_105247f0) ||
       (fVar2 = fVar1 - fVar2, fVar1 = _DAT_105247f0, fVar2 <= _DAT_105247f0)) goto LAB_10187ce8;
  }
  else {
    fVar2 = fVar1 + fVar2;
    fVar1 = _DAT_105247f0;
    if (_DAT_105247f0 <= fVar2) {
LAB_10187ce8:
      fVar2 = fVar1;
    }
  }
  param_2[4] = fVar2;
LAB_10187ced:
  iVar4 = 0;
  if ((_DAT_1052452c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar5 = (iVar4 + 3) * 0x10;
  if (*(int *)(uVar5 + DAT_10524534) != 0) {
    uVar6 = (**(code **)*DAT_104f31e0)(param_2,0);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),~(byte)uVar6);
    if ((~(byte)uVar6 & 1) == 0) {
      if (*(int *)(param_1 + 0x52c) < 0x14) {
        iVar4 = 0;
        if ((_DAT_105242d4 & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar4 = *(int *)((iVar4 + 3) * 0x10 + DAT_105242dc);
        uVar5 = RandomInt(0,100);
        if ((int)uVar5 < iVar4) {
          FUN_100114f0(auStack_5e + -10,param_2,0x4030,0,0,&local_5c);
          uVar5 = CONCAT22(extraout_var,
                           (ushort)(1.0 < fStack_30) << 8 | (ushort)NAN(fStack_30) << 10 |
                           (ushort)(fStack_30 == 1.0) << 0xe);
          if (1.0 >= fStack_30 && (fStack_30 == 1.0) == 0) {
            uVar5 = FUN_10088e50(*(undefined4 *)(param_1 + 0x52c),auStack_50);
          }
        }
      }
      return uVar5 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}



undefined4 * __fastcall FUN_10187dd0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  param_1[0x13b] = 0;
  *param_1 = CClient_Precipitation::vftable;
  param_1[1] = CClient_Precipitation::vftable;
  param_1[2] = CClient_Precipitation::vftable;
  param_1[3] = CClient_Precipitation::vftable;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  *(undefined2 *)(param_1 + 0x146) = 0xffff;
  *(undefined2 *)(param_1 + 0x144) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x512) = 0xffff;
  *(undefined2 *)(param_1 + 0x145) = 0xffff;
  param_1[0x147] = param_1[0x141];
  *(undefined2 *)((int)param_1 + 0x516) = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14e] = 0xbf800000;
  param_1[0x14d] = 0;
  param_1[0x14f] = 0;
  param_1[0x157] = 0;
  param_1[0x150] = 0xbf800000;
  param_1[0x151] = 0;
  param_1[0x158] = 0xbf800000;
  param_1[0x159] = 0;
  param_1[0x15a] = 0xbf800000;
  param_1[0x15b] = 0;
  param_1[0x169] = 0xbf800000;
  param_1[0x16b] = 0xbf800000;
  param_1[0x16a] = 0;
  param_1[0x16c] = 0;
  param_1[0x13c] = 0;
  param_1[0x132] = 0;
  param_1[0x13d] = 0x3f800000;
  local_4 = param_1;
  FUN_100608e0(DAT_1052478c,&local_4);
  return param_1;
}



undefined4 __thiscall FUN_10187f00(undefined4 param_1,byte param_2)

{
  FUN_10187300();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10187f20(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = 0;
  if ((_DAT_105243c4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_105243cc) != 0) {
    iVar1 = FUN_10040bd0(0x5b8);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_10187dd0();
    }
    (**(code **)(*piVar2 + 0x154))(0,1);
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    DAT_104b7f04 = *puVar3;
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}



undefined4 * __fastcall FUN_10187fa0(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = CSnowFallManager::vftable;
  param_1[1] = CSnowFallManager::vftable;
  param_1[2] = CSnowFallManager::vftable;
  param_1[3] = CSnowFallManager::vftable;
  param_1[0x132] = 0xbf800000;
  param_1[0x133] = 0;
  param_1[0x137] = 0;
  param_1[0x135] = 0;
  param_1[0x134] = 0xbf800000;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0;
  param_1[0x136] = 0;
  if (param_1[0x137] != 0) {
    FUN_101209a0();
    param_1[0x137] = 0;
  }
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0x7f7fffff;
  param_1[0x13d] = 0x7f7fffff;
  param_1[0x13e] = 0x7f7fffff;
  param_1[0x13f] = 0x800000;
  param_1[0x140] = 0x800000;
  param_1[0x141] = 0x800000;
  param_1[0x142] = 0;
  param_1[0x167] = 0;
  if (-1 < (int)param_1[0x166]) {
    if (param_1[0x164] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x164]);
      param_1[0x164] = 0;
    }
    param_1[0x165] = 0;
  }
  param_1[0x168] = param_1[0x164];
  param_1[0x169] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_101880d0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 0x164;
  *param_1 = CSnowFallManager::vftable;
  param_1[1] = CSnowFallManager::vftable;
  param_1[2] = CSnowFallManager::vftable;
  param_1[3] = CSnowFallManager::vftable;
  param_1[0x167] = 0;
  if (-1 < (int)param_1[0x166]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[0x165] = 0;
  }
  param_1[0x168] = *piVar1;
  FUN_101499e0();
  if (param_1[0x137] != 0) {
    FUN_101209a0();
  }
  FUN_10049ab0();
  return;
}



void __thiscall FUN_10188150(int param_1,int *param_2)

{
  void *_Src;
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x59c);
    iVar3 = 0;
    if (0 < iVar1) {
      piVar7 = (int *)(*(int *)(param_1 + 0x590) + 4);
      do {
        if ((int *)*piVar7 == param_2) break;
        iVar3 = iVar3 + 1;
        piVar7 = piVar7 + 9;
      } while (iVar3 < iVar1);
    }
    if (iVar3 == iVar1) {
      iVar1 = *(int *)(param_1 + 0x59c);
      piVar7 = (int *)(param_1 + 0x590);
      if (*(int *)(param_1 + 0x594) < iVar1 + 1) {
        FUN_100f4ed0((iVar1 - *(int *)(param_1 + 0x594)) + 1);
      }
      *(int *)(param_1 + 0x59c) = *(int *)(param_1 + 0x59c) + 1;
      iVar3 = (*(int *)(param_1 + 0x59c) - iVar1) + -1;
      *(int *)(param_1 + 0x5a0) = *piVar7;
      if (0 < iVar3) {
        _Src = (void *)(*piVar7 + iVar1 * 0x24);
        _memmove((void *)((int)_Src + 0x24),_Src,iVar3 * 0x24);
      }
      iVar1 = iVar1 * 0x24;
      *(int **)(iVar1 + 4 + *piVar7) = param_2;
      puVar4 = (undefined4 *)FUN_10001310(0x108);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_101206b0("snowfall");
        *puVar4 = SnowFallEffect::vftable;
      }
      *(undefined4 **)(iVar1 + 8 + *piVar7) = puVar4;
      iVar3 = *piVar7;
      pcVar8 = "particle/snow";
      FUN_1011e290("particle/snow");
      uVar5 = FUN_1011e2c0(pcVar8);
      *(undefined4 *)(iVar3 + iVar1) = uVar5;
      puVar4 = (undefined4 *)(iVar1 + 0xc + *piVar7);
      puVar6 = (undefined4 *)(**(code **)(*param_2 + 0x104))();
      iVar3 = *param_2;
      *puVar4 = *puVar6;
      puVar4[1] = puVar6[1];
      pcVar2 = *(code **)(iVar3 + 0x108);
      puVar4[2] = puVar6[2];
      puVar4 = (undefined4 *)(iVar1 + 0x18 + *piVar7);
      puVar6 = (undefined4 *)(*pcVar2)();
      *puVar4 = *puVar6;
      puVar4[1] = puVar6[1];
      puVar4[2] = puVar6[2];
      FUN_101852d0(iVar1 + *piVar7 + 0xc,iVar1 + *piVar7 + 0x18);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101882a0(int param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
            float param_6,undefined4 param_7)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_4;
  
  bVar1 = 1.0 < param_6;
  local_4 = 0.0;
  if (bVar1) {
    if ((_DAT_10524c44 & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    local_4 = param_3 * param_6;
  }
  param_6 = 0.0;
  while (*(float *)(param_1 + 0x4cc) <= param_2) {
    param_2 = param_2 - *(float *)(param_1 + 0x4cc);
    *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(param_1 + 0x4c8);
    iVar3 = FUN_10118b70();
    iVar4 = 0;
    if ((_DAT_10524884 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (iVar3 < *(int *)((iVar4 + 3) * 0x10 + DAT_1052488c)) {
      if ((int)param_6 < 1) {
        FUN_10187580(param_3,param_7);
        fVar2 = param_3;
      }
      else {
        FUN_10187580(local_4,param_7);
        fVar2 = local_4;
      }
      FUN_10187820(fVar2,param_4,param_5,param_7);
      if (bVar1) {
        param_6 = (float)(((int)param_6 + 1) % 3);
      }
    }
  }
  *(float *)(param_1 + 0x4cc) = *(float *)(param_1 + 0x4cc) - param_2;
  return;
}



undefined1 FUN_101883f0(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  uVar2 = 1;
  iVar3 = 0;
  do {
    if ((&DAT_105241c8)[iVar3] == 0) {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_effects.cpp",0xb17,iVar3);
      iVar1 = FUN_10040bd0(0x5a8);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_10187fa0();
      }
      (&DAT_105241c8)[iVar3] = iVar1;
      *(int *)(iVar1 + 0x5a4) = iVar3;
      FUN_101857a0();
      (**(code **)(*(int *)(&DAT_105241c8)[iVar3] + 0x154))(0,5);
      if ((&DAT_105241c8)[iVar3] == 0) {
        uVar2 = 0;
      }
      FUN_100992b0();
    }
    FUN_10188150(param_1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return uVar2;
}



void __thiscall FUN_101884a0(int *param_1,uint param_2)

{
  FUN_10187230(param_2);
  *(short *)((param_2 & 0xffff) * 0x30 + 0x2e + *param_1) = (short)param_1[4];
  *(short *)(param_1 + 4) = (short)param_2;
  return;
}



undefined4 * __fastcall FUN_101884d0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_10183ea0();
  uVar1 = 0x3ff;
  uVar2 = 0x400;
  param_1[0x1b] = 0x3ff;
  do {
    uVar2 = (int)uVar2 >> 1;
    uVar1 = uVar1 & 0x7ffffff ^ (uVar1 & 0xf8000000) + 0x8000000;
  } while (1 < uVar2);
  param_1[0x1b] = uVar1;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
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
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = 0;
  return param_1;
}



void __thiscall FUN_101886d0(int param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
    if (*(int *)(param_1 + 0x4e8) == 3) {
      FUN_101883f0(param_1 + -8);
    }
  }
  *(float *)(param_1 + 0x4f0) = (float)*(byte *)(param_1 + 0x53) * 3.921569e-06;
  FUN_100497e0(param_2);
  return;
}



undefined4 __thiscall FUN_10188730(undefined4 param_1,byte param_2)

{
  FUN_101880d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10188750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  uint uVar2;
  
  if (0 < *(int *)(param_1 + 0x508)) {
    uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x590) + 4 + *(int *)(param_1 + 0x50c) * 0x24) +
                     0x58) >> 0x18;
    if (100 < uVar2) {
      fVar1 = 0.002;
      goto LAB_101887b4;
    }
    if (uVar2 != 0) {
      fVar1 = 1.0 / ((float)uVar2 * 5.0);
      goto LAB_101887b4;
    }
  }
  fVar1 = 0.002;
LAB_101887b4:
  *(float *)(param_1 + 0x4c8) = fVar1;
  if (*(int *)(param_1 + 0x4d8) == 2) {
    FUN_101873f0(param_2,param_3,param_6,param_7);
    return;
  }
  FUN_101882a0(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



undefined4 __fastcall FUN_10188820(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = FUN_10185ab0(0);
  FUN_10187230((uint)uVar2);
  iVar3 = (uint)uVar2 * 0x30 + *param_1;
  *(undefined2 *)(iVar3 + 0x2e) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0x2c) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar2;
    return CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  }
  *(ushort *)((uint)uVar1 * 0x30 + 0x2e + *param_1) = uVar2;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return CONCAT22((short)((uint)uVar1 * 0x30 >> 0x10),uVar2);
}



int __fastcall FUN_10188890(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_10188820();
  iVar3 = (uVar1 & 0xffff) * 0x30 + *(int *)(param_1 + 0x504);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1 + 0x4e0);
  uVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  return iVar3;
}



void FUN_101888e0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  int unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_10188890();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = *param_3;
    puVar1[4] = param_3[1];
    puVar1[5] = param_3[2];
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    fVar2 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3fc00000);
    puVar1[7] = (float)fVar2;
    puVar1[9] = ABS(((float)param_1[2] - *(float *)(unaff_retaddr + 8)) / (float)param_3[2]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10188960(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  int local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [4];
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_94 [12];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined1 auStack_54 [12];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_28;
  byte bStack_12;
  
  local_b8 = param_1;
  iVar4 = (**(code **)(*DAT_104f319c + 0x208))();
  do {
    if (iVar4 == -1) {
      return;
    }
    iStack_c8 = iVar4;
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_effects.cpp",0x5e6,iVar4);
    piVar5 = (int *)FUN_100579a0();
    if (piVar5 != (int *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x10c))();
      uStack_7c = *puVar6;
      uStack_78 = puVar6[1];
      fStack_74 = (float)puVar6[2];
      cVar3 = FUN_10184150(auStack_94,auStack_a8,piVar5);
      if (cVar3 != '\0') {
        if (0.075 < param_2) {
          param_2 = 0.075;
        }
        iVar7 = FUN_10323720();
        iVar8 = 0;
        *(float *)(param_1 + 0x4ec) = (float)(extraout_ST0 - (float10)iVar7);
        fStack_b4 = _DAT_105247ec;
        fStack_b0 = _DAT_105247f0;
        fStack_ac = _DAT_105247f4;
        fStack_cc = (float)iVar7;
        if ((_DAT_1052534c & 0x200) != 0) {
          iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_ac = fStack_ac - *(float *)(iVar8 * 0x10 + 0x2c + DAT_10525354);
        if (0 < iVar7) {
          fStack_cc = (float)iVar7;
          do {
            fVar2 = fStack_ac;
            fStack_c0 = fStack_b0;
            iVar4 = 0;
            fStack_c4 = fStack_b4;
            fStack_bc = fStack_ac;
            if ((_DAT_105244b4 & 0x200) != 0) {
              iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            iVar4 = *(int *)((iVar4 + 3) * 0x10 + DAT_105244bc);
            iVar7 = 0;
            if ((_DAT_105244b4 & 0x200) != 0) {
              iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                       ((float)-*(int *)((iVar7 + 3) * 0x10 + DAT_105244bc),
                                        (float)iVar4);
            iVar4 = 0;
            fStack_cc = (float)(fVar9 + (float10)fStack_bc);
            if ((_DAT_105244b4 & 0x200) != 0) {
              iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            iVar4 = *(int *)((iVar4 + 3) * 0x10 + DAT_105244bc);
            iVar7 = 0;
            if ((_DAT_105244b4 & 0x200) != 0) {
              iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                       ((float)-*(int *)((iVar7 + 3) * 0x10 + DAT_105244bc),
                                        (float)iVar4);
            fStack_d0 = (float)(fVar9 + (float10)fStack_d0);
            (**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
            fVar9 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
            iVar4 = 0;
            fStack_d8 = fStack_e4;
            fStack_e0 = (float)(fVar9 * (float10)fStack_a4 + (float10)fStack_e0);
            fStack_d0 = fStack_74;
            fStack_d4 = fStack_e0;
            if (0 < DAT_105247cc) {
              do {
                cVar3 = FUN_100b8430(&fStack_d8);
                if (cVar3 != '\0') {
                  iVar4 = 0;
                  if ((_DAT_1052470c & 0x200) != 0) {
                    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10524714) != 0) {
                    iVar4 = 0;
                    if ((_DAT_1052470c & 0x200) != 0) {
                      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                    }
                    (**(code **)(*DAT_104f31ac + 0xc))
                              (&fStack_d8,&fStack_e4,0xff,0,0,0,
                               *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10524714));
                  }
                  goto LAB_10188e54;
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < DAT_105247cc);
            }
            fVar1 = fStack_dc - fStack_d0;
            fStack_84 = fStack_c0;
            fStack_88 = fStack_c4;
            fStack_80 = fVar2;
            fStack_d8 = fStack_c4 * (1.0 / fVar1) * fVar1 + fStack_d8;
            fStack_d4 = (1.0 / fVar1) * fStack_c0 * fVar1 + fStack_d4;
            FUN_100114f0(&fStack_d8,&fStack_e4,0x400b,0,0,auStack_54);
            if (1.0 <= fStack_28) {
LAB_10188db1:
              fStack_a0 = fStack_d8;
              iVar4 = 0;
              fStack_9c = fStack_d4;
              fStack_98 = fStack_d0;
              if ((_DAT_1052470c & 0x200) != 0) {
                iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (*(int *)((iVar4 + 3) * 0x10 + DAT_10524714) != 0) {
                iVar4 = 0;
                if ((_DAT_1052470c & 0x200) != 0) {
                  iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                (**(code **)(*DAT_104f31ac + 0xc))
                          (&fStack_e4,&fStack_a0,0,0xff,0,1,
                           *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10524714));
              }
              FUN_101888e0(&fStack_e4,&fStack_a0,&fStack_c4);
            }
            else {
              iVar4 = 0;
              if ((bStack_12 & 4) != 0) {
                fStack_e4 = fStack_48;
                fStack_e0 = fStack_44;
                fStack_dc = fStack_40;
                if ((_DAT_1052470c & 0x200) != 0) {
                  iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                if (*(int *)((iVar4 + 3) * 0x10 + DAT_10524714) != 0) {
                  iVar4 = 0;
                  if ((_DAT_1052470c & 0x200) != 0) {
                    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  (**(code **)(*DAT_104f31ac + 0xc))
                            (&fStack_d8,&fStack_48,0,0,0xff,0,
                             *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10524714));
                }
                goto LAB_10188db1;
              }
              if ((_DAT_1052470c & 0x200) != 0) {
                iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (*(int *)((iVar4 + 3) * 0x10 + DAT_10524714) != 0) {
                iVar4 = 0;
                if ((_DAT_1052470c & 0x200) != 0) {
                  iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                (**(code **)(*DAT_104f31ac + 0xc))
                          (&fStack_d8,&fStack_48,0xff,0,0,0,
                           *(undefined4 *)(iVar4 * 0x10 + 0x2c + DAT_10524714));
              }
            }
LAB_10188e54:
            fStack_cc = (float)((int)fStack_cc + -1);
          } while (fStack_cc != 0.0);
          fStack_cc = 0.0;
          iVar4 = iStack_c8;
          param_1 = local_b8;
        }
      }
    }
    FUN_100992b0();
    iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4);
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10188fa0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float unaff_ESI;
  float10 fVar10;
  float10 fVar11;
  float *pfVar12;
  float fVar13;
  float fStack_3c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"SnowFall",0,"Particle/Effect_Rendering",false
             ,4);
  piVar5 = (int *)FUN_100579a0();
  if (piVar5 == (int *)0x0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  pfVar12 = (float *)(param_1 + 0x4e0);
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x230))(&local_18);
  *pfVar12 = *pfVar6;
  *(float *)(param_1 + 0x4e4) = pfVar6[1];
  *(float *)(param_1 + 0x4e8) = pfVar6[2];
  FUN_10046000(&fStack_28,0,0);
  fStack_20 = 0.0;
  FUN_100446a0();
  fVar13 = (float)piVar5[0x45];
  fVar2 = (float)piVar5[0x46];
  fVar3 = (float)piVar5[0x47];
  fVar10 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar1 = (float)fVar10;
  iVar7 = 0;
  if ((_DAT_10524a64 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar8 = 0;
  fVar4 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_10524a6c) * fVar1 * 0.4 + 64.0;
  *pfVar12 = *pfVar12 + fStack_28 * fVar4;
  *(float *)(param_1 + 0x4e4) = *(float *)(param_1 + 0x4e4) + fStack_24 * fVar4;
  *(float *)(param_1 + 0x4e8) = fVar4 * fStack_20 + *(float *)(param_1 + 0x4e8);
  if ((_DAT_105249ec & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar4 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_105249f4) * fVar1 * 1.25;
  *pfVar12 = *pfVar12 + fVar13 * fVar4;
  *(float *)(param_1 + 0x4e4) = fVar2 * fVar4 + *(float *)(param_1 + 0x4e4);
  *(float *)(param_1 + 0x4e8) = fVar3 * fVar4 + *(float *)(param_1 + 0x4e8);
  fVar10 = (float10)(**(code **)(*piVar5 + 0x44c))();
  iVar7 = FUN_10019700();
  fVar13 = 1.0;
  if ((float)fVar10 != (float)iVar7) {
    iVar8 = FUN_10019700();
    fVar11 = (float10)(**(code **)(*piVar5 + 0x44c))();
    fVar13 = (float)(((float10)iVar8 / fVar11) * (float10)0.5);
  }
  if (fStack_3c < *(float *)(param_1 + 0x4d4)) {
    *(float *)(param_1 + 0x4d4) = *(float *)(param_1 + 0x4d4) - fStack_3c;
  }
  else {
    fStack_3c = fStack_3c - *(float *)(param_1 + 0x4d4);
    *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(param_1 + 0x4d0);
    *(undefined4 *)(param_1 + 0x4d8) = 0;
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x230))(auStack_10);
    fStack_20 = *pfVar6;
    fStack_1c = pfVar6[1];
    local_18 = pfVar6[2];
    iVar8 = FUN_10185820(&fStack_20);
    if (iVar8 == -1) {
      iVar8 = 0;
      if ((_DAT_10524974 & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar13 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1052497c);
    }
    else {
      iVar8 = 0;
      if ((_DAT_105248fc & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar13 = fVar13 * 0.5 + *(float *)(iVar8 * 0x10 + 0x2c + DAT_10524904);
      *(undefined4 *)(param_1 + 0x4d8) = 1;
    }
    *(float *)(param_1 + 0x4ec) = fVar13;
    fVar13 = *(float *)(param_1 + 0x4ec);
    if ((float)fVar10 != (float)iVar7) {
      if (*(int *)(param_1 + 0x4d8) == 1) {
        iVar7 = 0;
        if ((_DAT_10524974 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar13 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_1052497c);
      }
      fVar13 = fVar13 * unaff_ESI;
    }
    uVar9 = (**(code **)(*piVar5 + 0x230))(auStack_14);
    FUN_101858a0(pfVar12,fVar1,uVar9,&fStack_28);
    if ((*(int *)(param_1 + 0x508) != 0) && (*(int *)(param_1 + 0x4d8) != 1)) {
      *(undefined4 *)(param_1 + 0x4d8) = 2;
    }
  }
  if (*(int *)(param_1 + 0x4d8) != 0) {
    FUN_10120a10(pfVar12);
    pfVar12 = &fStack_28;
    uVar9 = (**(code **)(*piVar5 + 0x230))(auStack_10,pfVar12,fVar13,piVar5);
    FUN_10188750(fStack_3c,*(undefined4 *)(param_1 + 0x4ec),uVar9,pfVar12,fVar13,piVar5);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_10189360(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_101499e0();
        FUN_101499e0();
        FUN_101499e0();
        FUN_101499e0();
        *(undefined4 *)(iVar1 + 0x70) = 0;
        FUN_10183ea0();
        *(undefined4 *)(iVar1 + 0x74) = 0;
        FUN_10183ea0();
        FUN_101499e0();
        FUN_100012f0(iVar1);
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



void FUN_10189420(void)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *local_20;
  int iStack_1c;
  uint *local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;
  
  FUN_10189360();
  iVar1 = FUN_10001310(0xd0);
  if (iVar1 == 0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = (uint *)FUN_101884d0();
  }
  local_20 = puVar2;
  FUN_100608e0(DAT_105247a0,&local_20);
  iVar1 = FUN_10001310(0xd0);
  if (iVar1 == 0) {
    local_20 = (uint *)0x0;
  }
  else {
    local_20 = (uint *)FUN_101884d0();
  }
  FUN_100608e0(DAT_105247a0,&local_20);
  *puVar2 = *puVar2 | 2;
  *local_20 = *local_20 | 2;
  iVar1 = 1;
  local_18 = (uint *)0x0;
  if (0 < DAT_1052478c) {
    do {
      puVar2 = local_18;
      iVar5 = *DAT_104f31b8;
      uVar3 = FUN_100408f0();
      puVar4 = (ushort *)(**(code **)(iVar5 + 0x10))(uVar3);
      if ((puVar4 != (ushort *)0x0) && ((*puVar4 & 0x7fff) != 0)) {
        iStack_1c = (**(code **)(*DAT_105831d8 + 0xa0))(**(undefined4 **)(puVar4 + 2),&iStack_1c);
        if (0 < iStack_1c) {
          iVar5 = 0;
          iVar6 = (iStack_1c - 1U) / 3 + 1;
          do {
            uStack_14 = 0x3f800000;
            local_10 = 0x3f800000;
            uStack_c = 0x3f800000;
            FUN_102c4a00(iVar1,iVar5 + unaff_EBX,iVar5 + unaff_EBX + 0xc,iVar5 + 0x18 + unaff_EBX,
                         &uStack_14);
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 0x24;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          puVar2 = local_20;
        }
        (**(code **)(*DAT_10519490 + 0xa4))(iStack_1c,unaff_EBX);
      }
      local_18 = (uint *)((int)puVar2 + 1);
    } while ((int)local_18 < DAT_1052478c);
  }
  FUN_102c4910();
  iVar1 = 1;
  iStack_1c = 0;
  if (0 < DAT_105247cc) {
    do {
      iVar6 = iStack_1c;
      iVar5 = *DAT_104f31b8;
      uVar3 = FUN_100408f0();
      puVar4 = (ushort *)(**(code **)(iVar5 + 0x10))(uVar3);
      if ((puVar4 != (ushort *)0x0) && ((*puVar4 & 0x7fff) != 0)) {
        iVar5 = (**(code **)(*DAT_105831d8 + 0xa0))(**(undefined4 **)(puVar4 + 2),&local_18);
        if (0 < iVar5) {
          iVar6 = 0;
          iVar7 = (iVar5 - 1U) / 3 + 1;
          do {
            uStack_14 = 0x3f800000;
            local_10 = 0x3f800000;
            uStack_c = 0x3f800000;
            FUN_102c4a00(iVar1,iVar6 + (int)local_20,iVar6 + (int)local_20 + 0xc,
                         iVar6 + 0x18 + (int)local_20,&uStack_14);
            iVar1 = iVar1 + 1;
            iVar6 = iVar6 + 0x24;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar6 = unaff_EBX;
        }
        (**(code **)(*DAT_10519490 + 0xa4))(iVar5,local_20);
      }
      iStack_1c = iVar6 + 1;
    } while (iStack_1c < DAT_105247cc);
  }
  FUN_102c4910();
  *(undefined1 *)(local_10 + 0x5b6) = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101896d0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x204))(*(undefined4 *)(param_1 + 0x598));
  if (cVar1 == '\0') {
    return;
  }
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_effects.cpp",0x8e0,
               *(undefined4 *)(param_1 + 0x598));
  iVar2 = 0;
  if ((_DAT_1052480c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_10524814) != 0) &&
     ((*(int *)(param_1 + 0x4d0) != 0 || (cVar1 = FUN_101857a0(), cVar1 != '\0')))) {
    FUN_10188fa0();
  }
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10189770(int *param_1)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar12;
  undefined4 uVar11;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  int iStack_1bc;
  int *piStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_e4;
  undefined1 auStack_c0 [12];
  float fStack_b4;
  float fStack_a4;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [16];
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
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (*(char *)((int)param_1 + 0x5b6) == '\0') {
    FUN_10189420();
  }
  iVar9 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar9 != -1) {
    while( true ) {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_effects.cpp",0x4a0,iVar9);
      piStack_1b8 = (int *)FUN_100579a0();
      if (piStack_1b8 == (int *)0x0) break;
      if (*(char *)(iVar9 + 0x5b4 + (int)param_1) == '\0') {
        param_1[iVar9 * 2 + 0x169] = 0x3e000000;
        param_1[iVar9 * 2 + 0x16a] = 0;
        FUN_101844c0();
        FUN_10184520();
        *(undefined1 *)(iVar9 + 0x5b4 + (int)param_1) = 1;
      }
      FUN_10046000(&fStack_1cc,&fStack_14c,0);
      fStack_1c4 = 0.0;
      (*(code *)PTR_FUN_104d4da8)();
      fStack_140 = fStack_14c + fStack_1cc;
      fStack_13c = fStack_148 + fStack_1c8;
      fStack_138 = fStack_144 + fStack_1c4;
      fStack_130 = fStack_1cc - fStack_14c;
      fStack_12c = fStack_1c8 - fStack_148;
      fStack_128 = fStack_1c4 - fStack_144;
      (*(code *)PTR_FUN_104d4da8)();
      (*(code *)PTR_FUN_104d4da8)();
      uStack_100 = 0x43a00000;
      uStack_f4 = 0x7f7fffff;
      fStack_1b4 = *(float *)(PTR_DAT_104aa844 + 0x10);
      uStack_fc = uStack_100;
      uStack_f8 = uStack_100;
      while (piVar7 = piStack_1b8, (float)param_1[iVar9 * 2 + 0x16a] <= fStack_1b4) {
        fStack_1b4 = fStack_1b4 - (float)param_1[iVar9 * 2 + 0x16a];
        param_1[iVar9 * 2 + 0x16a] = param_1[iVar9 * 2 + 0x169];
        (**(code **)(*piStack_1b8 + 0x230))(&fStack_1a4);
        fStack_198 = fStack_1a4;
        iVar10 = 0;
        fStack_194 = fStack_1a0;
        fStack_190 = fStack_19c + 180.0;
        fStack_e4 = fStack_1c8 * 32.0;
        fStack_18c = fStack_1a4;
        fStack_188 = fStack_1a0;
        fStack_164 = fStack_1a4 + fStack_1cc * 32.0;
        fStack_160 = fStack_1a0 + fStack_e4;
        fStack_15c = fStack_1c4 * 32.0 + fStack_190;
        fStack_158 = fStack_1a4 + fStack_1cc * 100.0;
        fStack_154 = fStack_1a0 + fStack_1c8 * 100.0;
        fStack_150 = fStack_1c4 * 100.0 + fStack_190;
        fStack_184 = fStack_190;
        if ((_DAT_1052434c & 0x200) != 0) {
          iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uStack_1b0 = *(undefined4 *)(iVar10 * 0x10 + 0x2c + DAT_10524354);
        uStack_1ac = 0;
        uStack_1a8 = 0;
        uStack_110 = 0;
        uStack_10c = 0;
        uStack_108 = 0x3f800000;
        fStack_30 = fStack_1c8;
        fStack_2c = fStack_12c;
        fStack_28 = fStack_13c;
        uStack_24 = 0;
        fStack_20 = fStack_1c4;
        fStack_1c = fStack_128;
        fStack_18 = fStack_138;
        uStack_14 = 0x3f800000;
        fStack_70 = fStack_1a4;
        fStack_6c = fStack_1a4;
        fStack_68 = fStack_1a4;
        fStack_64 = fStack_1a4;
        fStack_60 = fStack_1a0;
        fStack_5c = fStack_1a0;
        fStack_58 = fStack_1a0;
        fStack_54 = fStack_1a0;
        fStack_50 = fStack_19c;
        fStack_4c = fStack_19c;
        fStack_48 = fStack_19c;
        fStack_44 = fStack_19c;
        fStack_40 = fStack_1cc;
        fStack_3c = fStack_130;
        fStack_38 = fStack_140;
        uStack_34 = 0;
        uVar14 = FUN_102c40c0(&fStack_70,auStack_c0,0xffffffff,0);
        uVar11 = (undefined4)uVar14;
        fStack_180 = fStack_90;
        fStack_17c = fStack_8c;
        fStack_178 = fStack_88;
        fStack_174 = fStack_84;
        fStack_120 = (float)(int)fStack_90;
        fStack_11c = (float)(int)fStack_8c;
        fStack_118 = (float)(int)fStack_88;
        fStack_114 = (float)(int)fStack_84;
        if (fStack_84 == -NAN) {
LAB_10189b8f:
          bVar5 = false;
        }
        else {
          uVar12 = (undefined2)((ulonglong)uVar14 >> 0x10);
          uVar11 = CONCAT22(uVar12,(ushort)(0.0 < fStack_b4) << 8 | (ushort)NAN(fStack_b4) << 10 |
                                   (ushort)(fStack_b4 == 0.0) << 0xe);
          if (((fStack_b4 != 0.0) ||
              (uVar11 = CONCAT22(uVar12,(ushort)(fStack_a4 < 0.0) << 8 |
                                        (ushort)NAN(fStack_a4) << 10 |
                                        (ushort)(fStack_a4 == 0.0) << 0xe), fStack_a4 != 0.0)) ||
             (uVar11 = CONCAT22(uVar12,(ushort)(fStack_94 < -1.0) << 8 |
                                       (ushort)NAN(fStack_94) << 10 |
                                       (ushort)(fStack_94 == -1.0) << 0xe), fStack_94 != -1.0))
          goto LAB_10189b8f;
          bVar5 = true;
        }
        fVar1 = auStack_80._0_4_;
        auVar13._4_4_ = -(uint)(0.0 <= fStack_11c);
        auVar13._0_4_ = -(uint)(0.0 <= fStack_120);
        auVar13._8_4_ = -(uint)(0.0 <= fStack_118);
        auVar13._12_4_ = -(uint)(0.0 <= fStack_114);
        iVar10 = movmskps(uVar11,auVar13);
        if ((iVar10 == 0) ||
           (auVar3._4_4_ = -(uint)(auStack_80._4_4_ <= 300.0),
           auVar3._0_4_ = -(uint)(fVar1 <= 300.0), auVar3._8_4_ = -(uint)(auStack_80._8_4_ <= 300.0)
           , auVar3._12_4_ = -(uint)(auStack_80._12_4_ <= 300.0),
           iVar10 = movmskps((int)((ulonglong)uVar14 >> 0x20),auVar3), iVar10 == 0)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        if (bVar5) {
LAB_10189d62:
          if (param_1[iVar9 + 0x161] == 0) {
            FUN_101846d0(piVar7,fStack_1cc,fStack_1c8,fStack_1c4);
          }
          else {
            FUN_1011f7d0(1,&fStack_198);
            FUN_1011f7d0(1,&fStack_198);
            FUN_1011f7d0(1,&fStack_164);
            FUN_1011f7d0(1,&fStack_158);
            FUN_1011fad0(1,&fStack_1cc);
            FUN_1011fad0(1,&fStack_1cc);
            FUN_1011fad0(1,&fStack_1cc);
            FUN_1011fad0(1,&fStack_1cc);
            FUN_1011f7d0(3,&uStack_1b0);
            FUN_1011f7d0(3,&uStack_1b0);
            FUN_1011f7d0(3,&uStack_1b0);
            FUN_1011f7d0(3,&uStack_1b0);
          }
        }
        else if (bVar6) {
          auVar4._12_4_ = fVar1;
          auVar4._0_12_ = auStack_80._4_12_;
          auVar13 = minps(auStack_80,auVar4);
          auVar2._8_4_ = fVar1;
          auVar2._0_8_ = auStack_80._8_8_;
          auVar2._12_4_ = auStack_80._4_4_;
          auVar13 = minps(auVar13,auVar2);
          fStack_180 = auVar13._0_4_;
          fStack_17c = fStack_180;
          fStack_178 = fStack_180;
          fStack_174 = fStack_180;
          if (NAN(fStack_180) || 180.0 < fStack_180 == (fStack_180 == 180.0)) goto LAB_10189d62;
          iVar10 = *(int *)PTR_DAT_104aadd8;
          uVar11 = (**(code **)(*param_1 + 0x14))();
          cVar8 = (**(code **)(iVar10 + 0x14))(uVar11);
          if (cVar8 == '\0') {
            if (param_1[iVar9 + 0x165] != 0) {
              FUN_101844c0();
              FUN_10184520();
            }
          }
          else {
            if (param_1[iVar9 + 0x161] != 0) {
              FUN_101844c0();
            }
            if (param_1[iVar9 + 0x165] == 0) {
              FUN_10184580(piStack_1b8,fStack_1cc,fStack_1c8,fStack_1c4);
            }
            else {
              FUN_1011f7d0(1,&fStack_198);
              FUN_1011fad0(1,&fStack_1cc);
            }
          }
        }
        else {
          iVar10 = (**(code **)(*DAT_104f319c + 0x1f0))();
          FUN_10117ed0(param_1[iVar10 + 0x163],0,0);
          FUN_10117ed0(param_1[iVar10 + 0x161],0,0);
          param_1[iVar10 + 0x163] = 0;
          param_1[iVar10 + 0x161] = 0;
          iStack_1bc = (**(code **)(*DAT_104f319c + 0x1f0))();
          FUN_10117ed0(param_1[iStack_1bc + 0x167],0,0);
          FUN_10117ed0(param_1[iStack_1bc + 0x165],0,0);
          param_1[iStack_1bc + 0x167] = 0;
          param_1[iStack_1bc + 0x165] = 0;
        }
      }
      param_1[iVar9 * 2 + 0x16a] = (int)((float)param_1[iVar9 * 2 + 0x16a] - fStack_1b4);
      FUN_100992b0();
      iVar9 = (**(code **)(*DAT_104f319c + 0x20c))(iVar9);
      if (iVar9 == -1) {
        return;
      }
    }
    FUN_100992b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10189ed0(int *param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (param_1[0x13c] == 4) {
    FUN_10189770();
    return;
  }
  (**(code **)(*param_1 + 0x7c))();
  iVar4 = FUN_1009e590();
  param_1[0x13d] = (int)((float)iVar4 * 0.5);
  if (param_2 != 0.0) {
    FUN_10184ac0();
  }
  if (param_1[0x13c] == 2) {
    FUN_10186240();
    return;
  }
  if (param_1[0x13c] != 3) {
    iVar4 = 0;
    if ((_DAT_105243c4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_105243cc) == 0) {
      iVar4 = (**(code **)(*param_1 + 0x108))();
      fVar1 = *(float *)(iVar4 + 8);
      iVar4 = (**(code **)(*param_1 + 0x104))();
    }
    else {
      iVar5 = FUN_10097a10();
      iVar4 = FUN_10097a10();
      fVar1 = *(float *)(iVar5 + 0x4e0);
      iVar4 = iVar4 + 0x4cc;
    }
    iVar5 = 0;
    param_1[0x137] = (int)((fVar1 - *(float *)(iVar4 + 8)) / (float)param_1[0x139]);
    if ((_DAT_105245a4 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar5 + 3) * 0x10 + DAT_105245ac) != 0) {
      uVar9 = rdtsc();
      FUN_10188960(param_2);
      if (param_1[0x13c] == 0) {
        if (*(ushort *)(param_1 + 0x144) != 0xffff) {
          uVar7 = (uint)*(ushort *)(param_1 + 0x144);
          do {
            uVar8 = (uint)*(ushort *)(uVar7 * 0x30 + 0x2e + param_1[0x141]);
            cVar3 = FUN_10187bc0(uVar7 * 0x30 + param_1[0x141],param_2);
            if (cVar3 == '\0') {
              FUN_101884a0(uVar7);
            }
            uVar7 = uVar8;
          } while (uVar8 != 0xffff);
        }
      }
      else if ((param_1[0x13c] == 1) && (*(ushort *)(param_1 + 0x144) != 0xffff)) {
        uVar7 = (uint)*(ushort *)(param_1 + 0x144);
        do {
          uVar8 = (uint)*(ushort *)(param_1[0x141] + 0x2e + uVar7 * 0x30);
          cVar3 = FUN_10183fb0(param_1[0x141] + uVar7 * 0x30,param_2);
          if (cVar3 == '\0') {
            FUN_101884a0(uVar7);
          }
          uVar7 = uVar8;
        } while (uVar8 != 0xffff);
      }
      iVar4 = 0;
      if ((_DAT_10524694 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_1052469c) != 0) {
        FUN_10082780();
        piVar2 = DAT_104f319c;
        uVar7 = (uint)*(ushort *)((int)param_1 + 0x516);
        iVar4 = *DAT_104f319c;
        uVar9 = __allmul((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),1000000,0);
        uVar6 = __alldiv(uVar9,*(undefined4 *)g_ClockSpeed_exref,
                         *(undefined4 *)(g_ClockSpeed_exref + 4));
        (**(code **)(iVar4 + 0x74))(piVar2,0xf,"Rain simulation: %du (%d tracers)",uVar6,uVar7);
      }
    }
  }
  return;
}



void FUN_1018a160(void)

{
  FUN_10189ed0(*(undefined4 *)(PTR_DAT_104aa844 + 0x10));
  return;
}



float10 FUN_1018a180(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)1 - (float10)*(float *)(param_1 + 0x2c) / (float10)*(float *)(param_1 + 0x28);
  if (fVar1 < (float10)0.75) {
    fVar1 = fVar1 * fVar1;
  }
  return fVar1;
}



void FUN_1018a1b0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"effects/fleck_cement1",param_1,param_2,0);
  FUN_10135910(1,"effects/fleck_cement2",param_1,param_2,0);
  FUN_10135910(1,"effects/fleck_wood1",param_1,param_2,0);
  FUN_10135910(1,"effects/fleck_wood2",param_1,param_2,0);
  FUN_10135910(1,"effects/blood",param_1,param_2,0);
  FUN_10135910(1,"effects/blood2",param_1,param_2,0);
  FUN_10135910(1,"sprites/bloodspray",param_1,param_2,0);
  FUN_10135910(1,"particle/particle_noisesphere",param_1,param_2,0);
  return;
}



void FUN_1018a260(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(7,"effects/fleck_wood1",param_1,param_2,&DAT_10525510);
  FUN_10135910(7,"effects/fleck_wood2",param_1,param_2,&DAT_10525514);
  FUN_10135910(7,"effects/fleck_cement1",param_1,param_2,&DAT_10525518);
  FUN_10135910(7,"effects/fleck_cement2",param_1,param_2,&DAT_1052551c);
  FUN_10135910(7,"effects/fleck_glass1",param_1,param_2,&DAT_10525520);
  FUN_10135910(7,"effects/fleck_glass2",param_1,param_2,&DAT_10525524);
  FUN_10135910(7,"effects/fleck_tile1",param_1,param_2,&DAT_10525528);
  FUN_10135910(7,"effects/fleck_tile2",param_1,param_2,&DAT_1052552c);
  FUN_10135910(7,"particle/particle_smokegrenade",param_1,param_2,&DAT_10525530);
  FUN_10135910(7,"particle/particle_noisesphere",param_1,param_2,&DAT_10525534);
  FUN_10135910(7,"effects/blood",param_1,param_2,&DAT_10525538);
  FUN_10135910(7,"effects/blood2",param_1,param_2,&DAT_1052553c);
  FUN_10135910(7,"effects/muzzleflash1",param_1,param_2,&DAT_10525540);
  FUN_10135910(7,"effects/muzzleflash2",param_1,param_2,&DAT_10525544);
  FUN_10135910(7,"effects/muzzleflash3",param_1,param_2,&DAT_10525548);
  FUN_10135910(7,"effects/muzzleflash4",param_1,param_2,&DAT_1052554c);
  return;
}



undefined * FUN_1018a3d0(void)

{
  return &DAT_104b80c8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1018a3f0(void)

{
  if ((_DAT_105257c0 & 1) == 0) {
    _DAT_105257c0 = _DAT_105257c0 | 1;
    FUN_100c78d0(&DAT_105256d0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052570c,"baseclass",0,0,PTR_DAT_104b93bc,&LAB_100c7870);
    FUN_100c78d0(&DAT_10525748,"m_nType",0x1c,4,0,0);
    FUN_100c7690(&DAT_10525784,"m_vecDirection",0x20,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_1052570c,3,"DT_TEGaussExplosion");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1018a490(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  if ((float10)param_2 == (float10)_DAT_105257c8) {
    fVar4 = (float10)_DAT_105257c4;
  }
  else {
    _DAT_105257c8 = param_2;
    fVar4 = (float10)log2((float10)9.999999747378752e-05);
    fVar4 = (float10)0.6931471805599453 * fVar4 * (float10)param_2;
    fVar5 = (float10)1.4426950408889634 * (fVar4 + fVar4);
    fVar4 = ROUND(fVar5);
    fVar5 = (float10)f2xm1(fVar5 - fVar4);
    fVar4 = (float10)fscale((float10)1 + fVar5,fVar4);
    _DAT_105257c4 = (float)fVar4;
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



void FUN_1018a570(float *param_1,undefined4 *param_2)

{
  int iVar1;
  float *pfVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
  float *unaff_EBP;
  float unaff_EDI;
  float10 fVar7;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  float local_4;
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_24 = param_1[3];
  local_20 = param_1[4];
  local_1c = param_1[5];
  local_c = *param_1 + (local_24 - local_18) * 1.1;
  local_8 = (float *)((local_20 - local_14) * 1.1 + param_1[1]);
  local_4 = (local_1c - local_10) * 1.1 + param_1[2];
  cVar3 = FUN_100dd650();
  if (cVar3 == '\0') {
    if ((int *)param_1[0x13] == (int *)0x0) {
      Msg("Couldn\'t find surface in GetColorForSurface()\n");
      *param_2 = 0x437f0000;
      param_2[1] = 0x437f0000;
      param_2[2] = 0x437f0000;
      return;
    }
    piVar4 = (int *)(**(code **)(*(int *)param_1[0x13] + 0xc))();
    uVar5 = (**(code **)(*piVar4 + 0x18))();
    uVar5 = (**(code **)(*DAT_104f31b8 + 4))(uVar5);
    iVar1 = *DAT_104f31b8;
    uVar6 = (**(code **)(*piVar4 + 0x24))(param_1,&local_1c,(int)register0x00000010 + -0x28);
    uVar6 = (**(code **)(*piVar4 + 0x20))(uVar6);
    (**(code **)(iVar1 + 100))(uVar5,uVar6);
  }
  else if (param_1[0x14] == 0.0) {
    unaff_EBX = &local_24;
    unaff_EBP = &local_18;
    (**(code **)(*DAT_104f319c + 8))(param_1,&local_c);
  }
  else {
    unaff_EBX = &local_24;
    unaff_EBP = &local_18;
    (**(code **)(*DAT_104f31d0 + 0x24))(param_1,(int)param_1[0x14] + -1);
  }
  fVar7 = (float10)FUN_10324df0();
  pfVar2 = local_8;
  *local_8 = (float)(fVar7 * (float10)(float)unaff_EBP);
  fVar7 = (float10)FUN_10324df0();
  pfVar2[1] = (float)(fVar7 * (float10)(float)unaff_EBX);
  fVar7 = (float10)FUN_10324df0();
  pfVar2[2] = (float)(fVar7 * (float10)unaff_EDI);
  return;
}



undefined4 * __thiscall FUN_1018a710(undefined4 *param_1,byte param_2)

{
  *param_1 = C_TEGaussExplosion::vftable;
  param_1[1] = C_TEGaussExplosion::vftable;
  FUN_10183550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1018a740(float *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 *puVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined2 uVar16;
  float *pfVar15;
  float fVar17;
  int iVar18;
  undefined1 auStack_36 [6];
  int local_30 [3];
  float local_24;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  fVar1 = (float)(unaff_EDI + 0x18);
  local_18 = *(float *)(unaff_EDI + 0xc) + *(float *)(unaff_EDI + 0x18);
  local_14 = *(float *)(unaff_EDI + 0x1c) + *(float *)(unaff_EDI + 0x10);
  local_10 = *(float *)(unaff_EDI + 0x20) + *(float *)(unaff_EDI + 0x14);
  local_c = 0x40a00000;
  local_8 = 0x40a00000;
  local_4 = 0x40a00000;
  FUN_100d2df0(local_30,"FX_DebrisFlecks",&local_18,&local_c);
  if (local_30[0] != 0) {
    local_24 = (float)param_3 * 128.0;
    fVar2 = 0.6 - (float)param_3 * 0.2;
    if (fVar2 < 0.2) {
      fVar2 = 0.2;
    }
    pfVar15 = &local_18;
    fVar17 = 64.0;
    (**(code **)(*(int *)(local_30[0] + 0x108) + 0x10))(pfVar15);
    uVar13 = 0x10;
    uVar12 = 4;
    iVar4 = (**(code **)(*DAT_104f31d8 + 8))(4,0x10);
    iVar18 = 0;
    if (0 < iVar4 * (int)local_18) {
      do {
        puVar10 = auStack_36 + -6;
        iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,1,puVar10);
        iVar4 = FUN_10120670(0x38,*(undefined4 *)((int)fVar17 + iVar4 * 4),puVar10);
        if (iVar4 == 0) break;
        *(undefined4 *)(iVar4 + 0x30) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 0x40400000;
        fVar14 = -fVar1;
        fVar11 = fVar1;
        (**(code **)(*DAT_104f31d8 + 4))(fVar14,fVar1);
        uVar16 = (undefined2)((uint)fVar14 >> 0x10);
        (**(code **)(*DAT_104f31d8 + 4))(uVar12,uVar13);
        fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(fVar11,unaff_ESI);
        fVar14 = *(float *)(unaff_EDI + 0x20);
        uVar3 = (**(code **)(*DAT_104f31d8 + 8))(1,2);
        *(undefined1 *)(iVar4 + 0x37) = uVar3;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42800000,unaff_ESI);
        fVar6 = fVar6 * (float10)(int)(3 - (uint)*(byte *)(iVar4 + 0x37));
        *(float *)(iVar4 + 0x18) = (float)((float10)fVar1 * fVar6);
        *(float *)(iVar4 + 0x1c) = (float)((float10)fVar2 * fVar6);
        *(float *)(iVar4 + 0x20) = (float)((float10)fVar17 * fVar6);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x24) = (float)fVar6;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x28) = (float)fVar6;
        fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
        fVar8 = (float10)*param_1 * fVar7;
        fVar6 = (float10)1;
        if (fVar6 < fVar8) {
          fVar8 = fVar6;
        }
        fVar9 = (float10)255.0;
        *(char *)(iVar4 + 0x34) = (char)(int)ROUND(fVar8 * fVar9);
        fVar8 = (float10)param_1[1] * fVar7;
        if (fVar6 < (float10)param_1[1] * fVar7) {
          fVar8 = fVar6;
        }
        *(char *)(iVar4 + 0x35) = (char)(int)ROUND(fVar8 * fVar9);
        fVar7 = (float10)param_1[2] * fVar7;
        if (fVar6 < fVar7) {
          fVar7 = fVar6;
        }
        pfVar15 = (float *)CONCAT22(uVar16,in_FPUControlWord);
        *(char *)(iVar4 + 0x36) = (char)(int)ROUND(fVar9 * fVar7);
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)(float)(fVar5 + (float10)fVar14));
    }
    if (fVar2 != 0.0) {
      FUN_101209a0(uVar12,uVar13,pfVar15);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1018aad0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  int iVar10;
  float in_stack_ffffff94;
  undefined2 uVar11;
  float fVar12;
  float fVar13;
  float fStack_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_5;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_DebrisFlecks",0,
             "Particle/Effect_Rendering",false,4);
  iVar4 = 0;
  if ((_DAT_1052558c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar4 + 3) * 0x10 + DAT_10525594) != 0) {
    FUN_1018a570(param_2,&local_54);
    if (param_5 == '\0') {
      FUN_1018a740(&local_54,param_3,param_4);
    }
    uStack_5 = 0;
    fVar12 = 1.4013e-45;
    iVar4 = 2;
    fVar13 = *(float *)(param_2 + 0x18) * 2.0 + *(float *)(param_2 + 0xc);
    fStack_5c = *(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x1c) * 2.0;
    fStack_58 = *(float *)(param_2 + 0x20) * 2.0 + *(float *)(param_2 + 0x14);
    do {
      uStack_28 = fStack_58;
      uStack_10 = 0;
      uStack_14 = 0x3f800000;
      uStack_30 = fVar13;
      fStack_2c = fStack_5c;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
      fStack_50 = (float)(fVar5 + (float10)*(float *)(param_2 + 0x18));
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
      local_54 = (float)(fVar5 + (float10)*(float *)(param_2 + 0x1c));
      iVar10 = -0x40b33333;
      (**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
      cVar1 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
      fVar9 = uStack_28;
      cVar1 = cVar1 * (char)param_4;
      uStack_28._3_1_ = SUB41(fVar9,3);
      uStack_28._0_3_ = CONCAT12((char)param_4 * cVar1 * '\b',CONCAT11(cVar1,(undefined1)uStack_28))
      ;
      fVar9 = 24.0;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x41c00000);
      fVar6 = (float10)iVar10;
      uStack_4c = (float)((float10)unaff_EBX * fVar5 * fVar6);
      fStack_48 = (float)((float10)in_stack_ffffff94 * fVar5 * fVar6);
      uStack_44 = (float)(fVar6 * (float10)fVar12 * fVar5);
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x42000000);
      uVar11 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
      uStack_4c = (float)((float10)uStack_4c - fVar5 * (float10)fVar9);
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(100,200);
      uStack_44 = (float)CONCAT13(uVar2,(undefined3)uStack_44);
      uStack_40 = 0;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
      fStack_58 = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
      uStack_4c = (float)fVar5;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3fa00000);
      fVar6 = (float10)local_54 * fVar7;
      fVar5 = (float10)1;
      if (fVar5 < fVar6) {
        fVar6 = fVar5;
      }
      fVar8 = (float10)255.0;
      uStack_c = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar6 = (float10)fStack_50 * fVar7;
      if (fVar5 < (float10)fStack_50 * fVar7) {
        fVar6 = fVar5;
      }
      uStack_b = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar7 = (float10)uStack_4c * fVar7;
      if (fVar5 < fVar7) {
        fVar7 = fVar5;
      }
      in_stack_ffffff94 = (float)CONCAT22(uVar11,in_FPUControlWord);
      uStack_a = (undefined1)(int)ROUND(fVar8 * fVar7);
      FUN_1011eae0(auStack_3c,DAT_10525530,0);
      fVar12 = (float)((int)fVar12 + 1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = 4;
    do {
      uVar11 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
      fStack_2c = fStack_5c;
      uStack_28 = fStack_58;
      uStack_10 = 0;
      uStack_30 = fVar13;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f000000);
      fStack_1c = (float)fVar5;
      (**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
      fStack_5c = (float)(fVar5 + (float10)*(float *)(param_2 + 0x1c));
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
      fVar13 = (float)(fVar5 + (float10)*(float *)(param_2 + 0x20));
      cVar1 = (**(code **)(*DAT_104f31d8 + 8))(1,4);
      fVar9 = uStack_30;
      uStack_30._0_2_ = CONCAT11(cVar1,(undefined1)uStack_30);
      uStack_30._3_1_ = SUB41(fVar9,3);
      uStack_30._0_3_ = CONCAT12(cVar1 * '\x04',(undefined2)uStack_30);
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x42000000);
      local_54 = (float)((float10)unaff_EDI * fVar5);
      fStack_50 = (float)((float10)unaff_ESI * fVar5);
      uStack_4c = (float)((float10)unaff_EBX * fVar5);
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x42800000);
      uStack_44 = (float)CONCAT13(0xff,(undefined3)uStack_44);
      local_54 = (float)((float10)local_54 - fVar5);
      uStack_40 = 0;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
      fStack_58 = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
      uStack_4c = (float)fVar5;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3fa00000);
      fVar6 = (float10)local_54 * fVar7;
      fVar5 = (float10)1;
      if (fVar5 < fVar6) {
        fVar6 = fVar5;
      }
      fVar8 = (float10)255.0;
      uStack_c = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar6 = (float10)fStack_50 * fVar7;
      if (fVar5 < (float10)fStack_50 * fVar7) {
        fVar6 = fVar5;
      }
      uStack_b = (undefined1)(int)ROUND(fVar6 * fVar8);
      fVar7 = (float10)uStack_4c * fVar7;
      if (fVar5 < fVar7) {
        fVar7 = fVar5;
      }
      in_stack_ffffff94 = (float)CONCAT22(uVar11,in_FPUControlWord);
      uStack_a = (undefined1)(int)ROUND(fVar8 * fVar7);
      FUN_1011eae0(auStack_3c,DAT_10525538,0);
      uVar11 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uStack_10 = 0;
    uStack_30 = fVar13;
    fStack_2c = fStack_5c;
    uStack_28 = fStack_58;
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x3fc00000);
    fStack_1c = (float)fVar5;
    (**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
    (**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
    (**(code **)(*DAT_104f31d8 + 4))(0xbf4ccccd,0x3f4ccccd);
    bVar3 = (**(code **)(*DAT_104f31d8 + 8))(4,8);
    fVar13 = uStack_30;
    uStack_30._0_2_ = CONCAT11(bVar3,(undefined1)uStack_30);
    uStack_30._3_1_ = SUB41(fVar13,3);
    uStack_30._0_3_ = CONCAT12((char)(int)ROUND((float)bVar3 * 4.0),(undefined2)uStack_30);
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x41c00000);
    local_54 = (float)((float10)unaff_EDI * fVar5);
    fStack_50 = (float)((float10)unaff_ESI * fVar5);
    uStack_4c = (float)((float10)unaff_EBX * fVar5);
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
    local_54 = (float)fVar5;
    uVar2 = (**(code **)(*DAT_104f31d8 + 8))(100,200);
    uStack_4c = (float)CONCAT13(uVar2,(undefined3)uStack_4c);
    fStack_48 = (float)((uint)fStack_48 & 0xffffff00);
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x43b40000);
    fVar13 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
    local_54 = (float)fVar5;
    fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3fa00000);
    fVar6 = (float10)local_54 * fVar7;
    fVar5 = (float10)1;
    if (fVar5 < fVar6) {
      fVar6 = fVar5;
    }
    fVar8 = (float10)255.0;
    uStack_c = (undefined1)(int)ROUND(fVar6 * fVar8);
    fVar6 = (float10)fStack_50 * fVar7;
    if (fVar5 < (float10)fStack_50 * fVar7) {
      fVar6 = fVar5;
    }
    uStack_b = (undefined1)(int)ROUND(fVar6 * fVar8);
    fVar7 = (float10)uStack_4c * fVar7;
    if (fVar5 < fVar7) {
      fVar7 = fVar5;
    }
    uStack_a = (undefined1)(int)ROUND(fVar8 * fVar7);
    FUN_1011eae0(auStack_3c,DAT_10525530,0,CONCAT22(uVar11,in_FPUControlWord),fVar12,
                 (int)ROUND(fVar8 * fVar7),fVar13);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1018bec0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  float unaff_EBP;
  float unaff_ESI;
  undefined2 in_FPUControlWord;
  float10 fVar3;
  float10 fVar4;
  float *unaff_retaddr;
  undefined4 uStack_34;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_18;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Blood",0,"Particle/Effect_Rendering",false
             ,4);
  FUN_10120c30(&local_18,"FX_Blood");
  if (local_18 == 0.0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_10120a10(param_1);
  fVar5 = -1.0;
  fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
  fStack_14 = (float)(fVar3 + (float10)*unaff_retaddr);
  fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000);
  local_18 = (float)(fVar3 + (float10)unaff_retaddr[1]);
  fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000);
  fVar8 = unaff_retaddr[2];
  (*(code *)PTR_FUN_104d4da8)();
  fVar6 = 0.0;
  do {
    fVar7 = fVar6;
    iVar1 = FUN_10120670(0x3c,DAT_10525538,param_1);
    if (iVar1 == 0) {
      if (fVar5 != 0.0) {
        FUN_101209a0();
      }
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return;
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f000000);
    *(float *)(iVar1 + 0x28) = (float)fVar4;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40000000,0x41000000);
    fVar4 = fVar4 * (float10)0x3f800000;
    *(float *)(iVar1 + 0x18) = (float)((float10)1.0 * fVar4);
    *(float *)(iVar1 + 0x1c) = (float)((float10)fVar5 * fVar4);
    *(float *)(iVar1 + 0x20) = (float)((float10)fVar7 * fVar4);
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc2000000,0xc1800000);
    *(float *)(iVar1 + 0x20) = (float)(fVar4 + (float10)*(float *)(iVar1 + 0x20));
    *(char *)(iVar1 + 0x30) = (char)(int)ROUND(unaff_ESI);
    *(char *)(iVar1 + 0x31) = (char)(int)ROUND(unaff_EBP);
    *(char *)(iVar1 + 0x32) = (char)(int)ROUND((float)(fVar3 + (float10)fVar8));
    *(char *)(iVar1 + 0x33) = (char)(int)ROUND(local_18);
    *(undefined1 *)(iVar1 + 0x34) = 0;
    *(undefined1 *)(iVar1 + 0x35) = 2;
    *(undefined1 *)(iVar1 + 0x36) = 8;
    iVar2 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(float *)(iVar1 + 0x24) = (float)iVar2;
    fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
    fVar6 = (float)((int)fVar6 + 1);
    *(float *)(iVar1 + 0x38) = (float)fVar4;
  } while ((int)fVar6 < 2);
  fVar6 = 0.0;
  fVar8 = (float)(int)ROUND(fStack_4);
  uStack_34._3_1_ = (undefined1)((ushort)in_FPUControlWord >> 8);
  uStack_34 = (uint)CONCAT12(uStack_34._3_1_,CONCAT11(SUB41(fVar8,0),(char)(int)ROUND(fStack_8))) <<
              8;
  do {
    fVar7 = fVar6;
    iVar1 = FUN_10120670(0x3c,DAT_1052553c,param_1);
    if (iVar1 == 0) break;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0x3f000000;
    fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x41800000);
    fVar3 = fVar3 * (float10)uStack_34;
    *(float *)(iVar1 + 0x18) = (float)((float10)fVar7 * fVar3);
    *(float *)(iVar1 + 0x1c) = (float)(fVar3 * (float10)fVar8);
    *(float *)(iVar1 + 0x20) = (float)((float10)unaff_ESI * fVar3);
    *(undefined1 *)(iVar1 + 0x32) = 0x80;
    *(char *)(iVar1 + 0x30) = (char)(int)ROUND(fStack_c);
    *(undefined1 *)(iVar1 + 0x31) = 0;
    *(undefined1 *)(iVar1 + 0x33) = 0x80;
    *(undefined1 *)(iVar1 + 0x34) = 0;
    *(undefined1 *)(iVar1 + 0x35) = 2;
    *(undefined1 *)(iVar1 + 0x36) = 8;
    iVar2 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(float *)(iVar1 + 0x24) = (float)iVar2;
    fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0800000,0x40800000);
    fVar6 = (float)((int)fVar6 + 1);
    *(float *)(iVar1 + 0x38) = (float)fVar3;
  } while ((int)fVar6 < 2);
  if (fVar5 != 0.0) {
    FUN_101209a0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1018c310(undefined4 param_1,int param_2,char param_3)

{
  float *pfVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  int iStack_18;
  undefined4 *puStack_14;
  int aiStack_c [3];
  
  iVar5 = 0;
  if ((_DAT_10525604 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_1052560c) == 0) {
    return;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_DustImpact",0,"Particle/Effect_Rendering",
             false,4);
  puVar6 = (undefined4 *)FUN_10001310(0x108);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_101206b0(&DAT_1038f4f8);
    *puVar6 = CDustParticle::vftable;
  }
  puStack_14 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_10120400();
    puStack_14 = puVar6;
  }
  FUN_10120a10(param_1);
  FUN_1018a570(param_2,aiStack_c);
  iStack_18 = 0;
  do {
    iVar5 = FUN_10120670(0x3c,DAT_10525530,param_1);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      iVar12 = 0x3f800000;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000);
      *(float *)(iVar5 + 0x28) = (float)fVar7;
      pfVar1 = (float *)(iVar5 + 0x18);
      FUN_10057700(0xbe4ccccd,0x3e4ccccd);
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40c00000);
      fVar11 = *(float *)(param_2 + 0x1c);
      fVar14 = *(float *)(param_2 + 0x20);
      *pfVar1 = (float)((float10)*pfVar1 + (float10)*(float *)(param_2 + 0x18) * fVar7);
      *(float *)(iVar5 + 0x1c) =
           (float)((float10)fVar11 * fVar7 + (float10)*(float *)(iVar5 + 0x1c));
      *(float *)(iVar5 + 0x20) =
           (float)((float10)fVar14 * fVar7 + (float10)*(float *)(iVar5 + 0x20));
      (*(code *)PTR_FUN_104d4da8)();
      cVar3 = '\0';
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x437a0000);
      fVar7 = fVar7 * (float10)iVar12 * (float10)aiStack_c[0];
      *pfVar1 = (float)((float10)*pfVar1 * fVar7);
      *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar7);
      *(float *)(iVar5 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar5 + 0x20));
      fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
      fVar9 = (float10)unaff_ESI * fVar8;
      fVar7 = (float10)1;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
      }
      fVar10 = (float10)255.0;
      *(char *)(iVar5 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
      fVar9 = (float10)unaff_EBP * fVar8;
      if (fVar7 < (float10)unaff_EBP * fVar8) {
        fVar9 = fVar7;
      }
      *(char *)(iVar5 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
      fVar8 = (float10)unaff_EBX * fVar8;
      if (fVar7 < fVar8) {
        fVar8 = fVar7;
      }
      *(char *)(iVar5 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
      cVar2 = (**(code **)(*DAT_104f31d8 + 8))(3,4);
      cVar3 = cVar2 * (cVar3 + '\x01') * param_3;
      *(char *)(iVar5 + 0x36) = param_3 * cVar3 * '\x04';
      *(char *)(iVar5 + 0x35) = cVar3;
      uVar4 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0xff);
      *(undefined1 *)(iVar5 + 0x33) = uVar4;
      *(undefined1 *)(iVar5 + 0x34) = 0;
      iVar12 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(iVar5 + 0x24) = (float)iVar12;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
      *(float *)(iVar5 + 0x38) = (float)fVar7;
    }
    iStack_18 = iStack_18 + 1;
  } while (iStack_18 < 4);
  iVar5 = 0;
  do {
    iVar12 = FUN_10120670(0x3c,DAT_10525538,param_1);
    if (iVar12 != 0) {
      *(undefined4 *)(iVar12 + 0x2c) = 0;
      iVar13 = 0x3f400000;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000);
      *(float *)(iVar12 + 0x28) = (float)fVar7;
      pfVar1 = (float *)(iVar12 + 0x18);
      FUN_10057700(0xbe4ccccd,0x3e4ccccd);
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40c00000);
      fVar11 = *(float *)(param_2 + 0x1c);
      fVar14 = *(float *)(param_2 + 0x20);
      *pfVar1 = (float)((float10)*(float *)(param_2 + 0x18) * fVar7 + (float10)*pfVar1);
      *(float *)(iVar12 + 0x1c) =
           (float)((float10)fVar11 * fVar7 + (float10)*(float *)(iVar12 + 0x1c));
      *(float *)(iVar12 + 0x20) =
           (float)((float10)fVar14 * fVar7 + (float10)*(float *)(iVar12 + 0x20));
      (*(code *)PTR_FUN_104d4da8)();
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x437a0000,0x43fa0000);
      fVar7 = fVar7 * (float10)iVar13;
      *pfVar1 = (float)((float10)*pfVar1 * fVar7);
      *(float *)(iVar12 + 0x1c) = (float)((float10)*(float *)(iVar12 + 0x1c) * fVar7);
      *(float *)(iVar12 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar12 + 0x20));
      fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
      fVar9 = (float10)unaff_ESI * fVar8;
      fVar7 = (float10)1;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
      }
      fVar10 = (float10)255.0;
      *(char *)(iVar12 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
      fVar9 = (float10)unaff_EBP * fVar8;
      if (fVar7 < (float10)unaff_EBP * fVar8) {
        fVar9 = fVar7;
      }
      *(char *)(iVar12 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
      fVar8 = (float10)unaff_EBX * fVar8;
      if (fVar7 < fVar8) {
        fVar8 = fVar7;
      }
      *(char *)(iVar12 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
      cVar3 = (**(code **)(*DAT_104f31d8 + 8))(2,4);
      *(undefined1 *)(iVar12 + 0x33) = 0xff;
      *(undefined1 *)(iVar12 + 0x34) = 0;
      cVar3 = cVar3 * ((char)iVar5 + '\x01');
      *(char *)(iVar12 + 0x35) = cVar3;
      *(char *)(iVar12 + 0x36) = cVar3 * '\x02';
      iVar13 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(iVar12 + 0x24) = (float)iVar13;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc0000000,0x40000000);
      *(float *)(iVar12 + 0x38) = (float)fVar7;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar5 = 4;
  do {
    iVar12 = FUN_10120670(0x3c,DAT_10525530,param_1);
    if (iVar12 != 0) {
      fVar14 = 8.0;
      fVar11 = -8.0;
      (**(code **)(*DAT_104f31d8 + 4))();
      (**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
      *(undefined4 *)(iVar12 + 0x2c) = 0;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
      *(float *)(iVar12 + 0x28) = (float)fVar7;
      pfVar1 = (float *)(iVar12 + 0x18);
      iVar13 = FUN_10144ec0();
      *pfVar1 = ((float)iVar13 * 3.051851e-05 + (float)iVar13 * 3.051851e-05) - 1.0;
      iVar13 = FUN_10144ec0();
      *(float *)(iVar12 + 0x1c) =
           ((float)iVar13 * 3.051851e-05 + (float)iVar13 * 3.051851e-05) - 1.0;
      iVar13 = FUN_10144ec0();
      *(float *)(iVar12 + 0x20) =
           ((float)iVar13 * 3.051851e-05 + (float)iVar13 * 3.051851e-05) - 1.0;
      *pfVar1 = *pfVar1 + *(float *)(param_2 + 0x18);
      *(float *)(iVar12 + 0x1c) = *(float *)(param_2 + 0x1c) + *(float *)(iVar12 + 0x1c);
      *(float *)(iVar12 + 0x20) = *(float *)(param_2 + 0x20) + *(float *)(iVar12 + 0x20);
      (*(code *)PTR_FUN_104d4da8)();
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x42480000);
      *pfVar1 = (float)((float10)*pfVar1 * fVar7);
      *(float *)(iVar12 + 0x1c) = (float)((float10)*(float *)(iVar12 + 0x1c) * fVar7);
      *(float *)(iVar12 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar12 + 0x20));
      fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
      fVar9 = (float10)fVar11 * fVar8;
      fVar7 = (float10)1;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
      }
      fVar10 = (float10)255.0;
      *(char *)(iVar12 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
      fVar9 = (float10)fVar14 * fVar8;
      if (fVar7 < (float10)fVar14 * fVar8) {
        fVar9 = fVar7;
      }
      *(char *)(iVar12 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
      fVar8 = (float10)unaff_ESI * fVar8;
      if (fVar7 < fVar8) {
        fVar8 = fVar7;
      }
      *(char *)(iVar12 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
      cVar3 = (**(code **)(*DAT_104f31d8 + 8))(1,4);
      *(char *)(iVar12 + 0x35) = cVar3;
      *(char *)(iVar12 + 0x36) = cVar3 * '\x04';
      uVar4 = (**(code **)(*DAT_104f31d8 + 8))(0x20,0x40);
      *(undefined1 *)(iVar12 + 0x33) = uVar4;
      *(undefined1 *)(iVar12 + 0x34) = 0;
      iVar13 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      *(float *)(iVar12 + 0x24) = (float)iVar13;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
      *(float *)(iVar12 + 0x38) = (float)fVar7;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (puStack_14 != (undefined4 *)0x0) {
    FUN_101209a0();
  }
                    // WARNING: Could not recover jumptable at 0x1018cb72. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1018cb80(undefined4 param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int iVar3;
  float unaff_ESI;
  float fVar4;
  float10 fVar5;
  float unaff_retaddr;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  char *pcStack_3c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  float fStack_10;
  float fStack_8;
  
  local_18 = 1.0;
  local_1c = -1.0;
  uStack_20 = 0x1018cbae;
  fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
  fVar4 = (float)(fVar5 + (float10)unaff_retaddr);
  uStack_20 = 0x3f800000;
  uStack_24 = 0xbf800000;
  fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
  local_18 = (float)(fVar5 + (float10)fStack_8);
  fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
  local_1c = (float)(fVar5 + (float10)fStack_10);
  (*(code *)PTR_FUN_104d4da8)();
  iVar1 = FUN_10001310();
  if ((iVar1 != 0) && (iVar1 = FUN_101ae980(), iVar1 != 0)) {
    pcStack_3c = (char *)0x1018cc53;
    FUN_10120400();
    pcStack_3c = "effects/spark";
    fStack_40 = 3.0134156e-29;
    FUN_10120460();
    fStack_40 = 3.0134204e-29;
    pcStack_3c = (char *)fVar4;
    FUN_10120a10();
    *(undefined4 *)(iVar1 + 0x170) = 0x44480000;
    *(uint *)(iVar1 + 0x17c) = *(uint *)(iVar1 + 0x17c) | 3;
    pcStack_3c = (char *)0x3e99999a;
    fStack_40 = 800.0;
    fStack_44 = 512.0;
    fStack_48 = 128.0;
    (**(code **)(*(int *)(iVar1 + 0x108) + 0x10))(fVar4,&uStack_24,0x3f4ccccd);
    iVar1 = (**(code **)(*DAT_104f31d8 + 8))(0x10,0x20);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_10120670(0x38,unaff_EBX,fVar4);
        if (iVar2 == 0) goto LAB_1018ce2d;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        FUN_10057700(0xbf19999a,0x3f19999a);
        fStack_48 = *param_2 + fStack_48;
        fStack_44 = fStack_44 + param_2[1];
        fStack_40 = fStack_40 + param_2[2];
        (*(code *)PTR_FUN_104d4da8)();
        fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x40800000);
        *(float *)(iVar2 + 0x34) = (float)fVar5;
        fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3c23d70a,0x3dcccccd);
        *(float *)(iVar2 + 0x30) = (float)fVar5;
        fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3e800000,0x3f800000);
        *(float *)(iVar2 + 0x28) = (float)fVar5;
        fVar5 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x43000000,0x44000000);
        iVar3 = iVar3 + 1;
        *(float *)(iVar2 + 0x18) = (float)((float10)fStack_48 * fVar5);
        *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_44 * fVar5);
        *(float *)(iVar2 + 0x20) = (float)((float10)fStack_40 * fVar5);
        *(undefined1 *)(iVar2 + 0x24) = 0xff;
        *(undefined1 *)(iVar2 + 0x25) = 0xff;
        *(undefined1 *)(iVar2 + 0x26) = 0xff;
        *(undefined1 *)(iVar2 + 0x27) = 0xff;
        fVar4 = unaff_ESI;
      } while (iVar3 < iVar1);
    }
    FUN_101aef50(fVar4,1,1,&fStack_48);
LAB_1018ce2d:
    FUN_101209a0();
  }
  return;
}



void __fastcall FUN_1018ce40(int param_1)

{
  FUN_1018cb80(param_1 + 0xc,param_1 + 0x1c,*(undefined4 *)(param_1 + 0x18));
  return;
}



void FUN_1018ce60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1018cb80(param_3,param_4,param_5);
  return;
}



undefined ** FUN_1018ce80(void)

{
  return &PTR_LAB_104b81e4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1018ce90(void)

{
  if ((_DAT_10525848 & 1) == 0) {
    _DAT_10525848 = _DAT_10525848 | 1;
    FUN_100c78d0(&DAT_105257d0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1052580c,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1052580c,1,"DT_MovieExplosion");
  return 1;
}



void __fastcall FUN_1018cf00(undefined4 *param_1)

{
  *param_1 = C_MovieExplosion::vftable;
  param_1[1] = C_MovieExplosion::vftable;
  param_1[2] = C_MovieExplosion::vftable;
  param_1[3] = C_MovieExplosion::vftable;
  param_1[0x132] = C_MovieExplosion::vftable;
  param_1[0x16c] = C_MovieExplosion::vftable;
  if (param_1[0x330] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void FUN_1018cf60(void)

{
  FUN_1018cf80();
  return;
}



void FUN_1018cf70(void)

{
  FUN_1018cf80();
  return;
}



undefined4 __thiscall FUN_1018cf80(undefined4 param_1,byte param_2)

{
  FUN_1018cf00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1018cfa0(int param_1,undefined4 param_2)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_1 == 0x5b0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -0xe8;
  }
  cVar1 = FUN_1011da40(param_1 + -0xe4,iVar4);
  if (cVar1 != '\0') {
    iVar4 = 0x32;
    pfVar5 = (float *)(param_1 + 0x18);
    do {
      FUN_10057700(0xbf800000,0x3f800000);
      pfVar5[-2] = local_c * 200.0;
      pfVar5[-1] = local_8 * 200.0;
      *pfVar5 = local_4 * 200.0;
      pfVar2 = (float *)(**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
      pfVar5[-5] = *pfVar2;
      iVar4 = iVar4 + -1;
      pfVar5[-4] = pfVar2[1];
      pfVar5[-3] = pfVar2[2];
      pfVar5[1] = 0.0;
      pfVar5[2] = 0.06666667;
      pfVar5[3] = 0.0;
      pfVar5 = pfVar5 + 9;
    } while (iVar4 != 0);
    *(undefined4 *)(param_1 + 0x70c) = 0;
    uVar3 = FUN_1011e5a0("particle/particle_sphere");
    *(undefined4 *)(param_1 + 0x714) = uVar3;
    *(undefined4 *)(param_1 + 0x710) = param_2;
  }
  return;
}



void __thiscall FUN_1018d090(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  
  if (*(int *)(param_1 + 0x7f8) != 0) {
    fVar10 = (float10)param_2 + (float10)*(float *)(param_1 + 0x7f4);
    *(float *)(param_1 + 0x7f4) = (float)fVar10;
    if (fVar10 <= (float10)3.0) {
      fVar10 = (float10)fsin(fVar10 * (float10)1.0471967);
      iVar8 = 0x32;
      *(float *)(param_1 + 0x800) = (float)fVar10;
      pfVar9 = (float *)(param_1 + 0x100);
      do {
        pfVar9[-5] = pfVar9[-2] * param_2 + pfVar9[-5];
        pfVar9[-4] = pfVar9[-4] + pfVar9[-1] * param_2;
        pfVar9[-3] = pfVar9[-3] + param_2 * *pfVar9;
        pfVar9[-2] = pfVar9[-2] * 0.9;
        pfVar9[-1] = pfVar9[-1] * 0.9;
        *pfVar9 = *pfVar9 * 0.9;
        fVar3 = param_2;
        while (pfVar9[3] <= fVar3) {
          fVar3 = fVar3 - pfVar9[3];
          pfVar9[3] = pfVar9[2];
          iVar4 = FUN_1011e100(0x30,*(undefined4 *)(param_1 + 0x7fc));
          if (iVar4 != 0) {
            *(float *)(iVar4 + 0xc) = pfVar9[-5];
            *(float *)(iVar4 + 0x10) = pfVar9[-4];
            *(float *)(iVar4 + 0x14) = pfVar9[-3];
            iVar5 = FUN_10144ec0();
            iVar6 = FUN_10144ec0();
            iVar7 = FUN_10144ec0();
            fVar1 = pfVar9[-1];
            fVar2 = *pfVar9;
            *(float *)(iVar4 + 0x18) =
                 pfVar9[-2] * 0.2 + ((float)iVar5 * 3.051851e-05 * 40.0 - 20.0);
            *(float *)(iVar4 + 0x1c) = fVar1 * 0.2 + ((float)iVar6 * 3.051851e-05 * 40.0 - 20.0);
            *(float *)(iVar4 + 0x20) = fVar2 * 0.2 + ((float)iVar7 * 3.051851e-05 * 40.0 - 20.0);
          }
        }
        iVar8 = iVar8 + -1;
        pfVar9[3] = pfVar9[3] - fVar3;
        pfVar9 = pfVar9 + 9;
      } while (iVar8 != 0);
      return;
    }
  }
  return;
}



void FUN_1018d250(int param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
  while (!bVar3) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 4);
    fVar1 = *(float *)(param_1 + 8) + *(float *)(iVar2 + 0x24);
    *(float *)(iVar2 + 0x24) = fVar1;
    if (fVar1 <= 1.0) {
      fVar1 = *(float *)(param_1 + 8);
      *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) + fVar1 * *(float *)(iVar2 + 0x18);
      *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x1c) * fVar1 + *(float *)(iVar2 + 0x10);
      *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x14) + *(float *)(iVar2 + 0x20) * fVar1;
      iVar2 = *(int *)(param_1 + 0x10);
      bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
    }
    else {
      FUN_10119360(iVar2);
      iVar2 = *(int *)(param_1 + 0x10);
      bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
    }
  }
  return;
}



undefined4 * __fastcall FUN_1018d2d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_MovieExplosion::vftable;
  param_1[1] = C_MovieExplosion::vftable;
  param_1[2] = C_MovieExplosion::vftable;
  param_1[3] = C_MovieExplosion::vftable;
  param_1[0x132] = C_MovieExplosion::vftable;
  param_1[0x16c] = C_MovieExplosion::vftable;
  iVar2 = 0x31;
  puVar1 = param_1 + 0x174;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 0xbf800000;
    puVar1[1] = 0;
    puVar1 = puVar1 + 9;
  } while (-1 < iVar2);
  param_1[0x330] = 0;
  return param_1;
}



void __thiscall FUN_1018d350(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar2;
  if (iVar2 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
    iVar2 = *(int *)(param_2 + 0x2024);
    if (iVar2 != 0) {
      local_4 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x7f8);
        local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                   *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x6c);
        local_14 = *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) +
                   *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x7c);
        local_10 = *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) +
                   *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                   *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x8c);
        fVar3 = (float10)fsin((float10)*(float *)(iVar2 + 0x24) * (float10)3.14159);
        local_c = (float)fVar3;
        local_8 = (float)(fVar3 * (float10)0.5);
        FUN_10069880(*(undefined4 *)(param_2 + 8),&local_18,&local_c,
                     (float)(fVar3 * (float10)*(float *)(param_1 + 0x800)),0x41200000);
        iVar2 = FUN_10069d60(local_10);
      } while (iVar2 != 0);
    }
  }
  return;
}



undefined ** FUN_1018d4b0(void)

{
  return &PTR_LAB_104b82c8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1018d4c0(void)

{
  if ((_DAT_1052591c & 1) == 0) {
    _DAT_1052591c = _DAT_1052591c | 1;
    FUN_100c78d0(&DAT_10525868,"should_never_see_this",0,4,0,0);
    FUN_100c7690(&DAT_105258a4,"m_vOrigin",0x5bc,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_105258e0,"m_vDirection",0x5c8,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_105258a4,2,"DT_ParticleFire");
  return 1;
}



void __fastcall FUN_1018d540(undefined4 *param_1)

{
  *param_1 = C_ParticleFire::vftable;
  param_1[1] = C_ParticleFire::vftable;
  param_1[2] = C_ParticleFire::vftable;
  param_1[3] = C_ParticleFire::vftable;
  param_1[0x132] = C_ParticleFire::vftable;
  param_1[0x16c] = C_ParticleFire::vftable;
  if (param_1[0x16d] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void FUN_1018d5a0(void)

{
  FUN_1018d5c0();
  return;
}



void FUN_1018d5b0(void)

{
  FUN_1018d5c0();
  return;
}



undefined4 __thiscall FUN_1018d5c0(undefined4 param_1,byte param_2)

{
  FUN_1018d540();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1018d5e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_1 == 0x5b0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -0xe8;
  }
  FUN_1011da40(param_1 + -0xe4,iVar1);
  uVar2 = FUN_1011e5a0("particle/particle_fire");
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xe2c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x3d888889;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



void FUN_1018d640(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (iVar1 != *(int *)(param_1 + 4) + 4) {
    do {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 4);
      fVar2 = (float10)*(float *)(param_1 + 8) + (float10)*(float *)(iVar1 + 0x30);
      *(float *)(iVar1 + 0x30) = (float)fVar2;
      if (fVar2 <= (float10)2.0) {
        fVar2 = (float10)fcos(fVar2 * (float10)1.570795);
        fVar2 = (float10)1 - (fVar2 + (float10)1) * (float10)0.5;
        *(float *)(iVar1 + 0xc) =
             (float)((float10)*(float *)(iVar1 + 0x18) + (float10)*(float *)(iVar1 + 0x24) * fVar2);
        *(float *)(iVar1 + 0x10) =
             (float)((float10)*(float *)(iVar1 + 0x28) * fVar2 + (float10)*(float *)(iVar1 + 0x1c));
        *(float *)(iVar1 + 0x14) =
             (float)((float10)*(float *)(iVar1 + 0x20) + (float10)*(float *)(iVar1 + 0x2c) * fVar2);
      }
      else {
        FUN_10119360(iVar1);
      }
      iVar1 = *(int *)(param_1 + 0x10);
    } while (iVar1 != *(int *)(param_1 + 4) + 4);
  }
  return;
}



undefined4 * __fastcall FUN_1018d6d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_ParticleFire::vftable;
  param_1[1] = C_ParticleFire::vftable;
  param_1[2] = C_ParticleFire::vftable;
  param_1[3] = C_ParticleFire::vftable;
  param_1[0x132] = C_ParticleFire::vftable;
  param_1[0x16c] = C_ParticleFire::vftable;
  param_1[0x175] = 0xbf800000;
  iVar2 = 0x7f;
  param_1[0x176] = 0;
  puVar1 = param_1 + 0x17a;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 0xbf800000;
    puVar1[1] = 0;
    puVar1 = puVar1 + 7;
  } while (-1 < iVar2);
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1018d760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  int iVar4;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar4;
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar4 + 8);
    for (iVar4 = *(int *)(param_2 + 0x2024); iVar4 != 0; iVar4 = FUN_10069d60((float)iVar4)) {
      fVar3 = (float10)1;
      iVar1 = (uint)*(byte *)(iVar4 + 0x38) * 0x18;
      fVar5 = (float10)fcos((float10)*(float *)(iVar4 + 0x30) * (float10)1.570795);
      fVar5 = fVar3 - (fVar5 + fVar3) * (float10)0.5;
      local_c = (float)(((float10)*(float *)(&DAT_104b8244 + iVar1) -
                        (float10)*(float *)(&DAT_104b8238 + iVar1)) * fVar5 +
                       (float10)*(float *)(&DAT_104b8238 + iVar1));
      local_8 = (float)(((float10)*(float *)(&DAT_104b8248 + iVar1) -
                        (float10)*(float *)(&DAT_104b823c + iVar1)) * fVar5 +
                       (float10)*(float *)(&DAT_104b823c + iVar1));
      iVar2 = *(int *)(param_1 + 0xec);
      local_4 = (float)(((float10)*(float *)(&DAT_104b824c + iVar1) -
                        (float10)*(float *)(&DAT_104b8240 + iVar1)) * fVar5 +
                       (float10)*(float *)(&DAT_104b8240 + iVar1));
      local_18 = *(float *)(iVar4 + 0xc) * *(float *)(iVar2 + 0x60) +
                 *(float *)(iVar2 + 0x68) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar2 + 100) * *(float *)(iVar4 + 0x10) + *(float *)(iVar2 + 0x6c);
      local_14 = *(float *)(iVar2 + 0x78) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar2 + 0x74) * *(float *)(iVar4 + 0x10) +
                 *(float *)(iVar2 + 0x70) * *(float *)(iVar4 + 0xc) + *(float *)(iVar2 + 0x7c);
      local_10 = *(float *)(iVar2 + 0x88) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar2 + 0x84) * *(float *)(iVar4 + 0x10) +
                 *(float *)(iVar2 + 0x80) * *(float *)(iVar4 + 0xc) + *(float *)(iVar2 + 0x8c);
      fVar5 = (float10)fcos((float10)*(float *)(iVar4 + 0x30) * (float10)3.14159);
      FUN_10069880(*(undefined4 *)(param_2 + 8),&local_18,&local_c,
                   (float)(fVar3 - (fVar5 + fVar3) * (float10)0.5),_DAT_104b8228);
      iVar4 = FUN_10323720();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1018d900(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float local_88;
  float *local_84;
  int local_80;
  int local_7c;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [12];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_28;
  
  if (*(int *)(param_1 + 0xec) != 0) {
    if (*(int *)(param_1 + 0xf14) < 0x80) {
      local_88 = param_2;
LAB_1018d939:
      while (*(float *)(param_1 + 0x110) <= local_88) {
        local_88 = local_88 - *(float *)(param_1 + 0x110);
        local_84 = (float *)0x0;
        *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x10c);
        if (*(int *)(param_1 + 0xf14) != 0) goto LAB_1018da38;
        local_60 = *(float *)(param_1 + 0x100) * 1000.0 + *(float *)(param_1 + 0xf4);
        local_5c = *(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0x104) * 1000.0;
        local_58 = *(float *)(param_1 + 0x108) * 1000.0 + *(float *)(param_1 + 0xfc);
        FUN_100114f0((float *)(param_1 + 0xf4),&local_60,0x400b,0,0,local_54);
        if (local_28 < 1.0) {
          fVar2 = _DAT_104b8228 - 1.0;
          local_84 = (float *)(param_1 + 0x114 + *(int *)(param_1 + 0xf14) * 0x1c);
          *(undefined1 *)(local_84 + 6) = 0;
          *local_84 = local_48 + local_3c * fVar2;
          local_84[1] = local_38 * fVar2 + local_44;
          local_84[2] = local_40 + local_34 * fVar2;
          goto LAB_1018dba4;
        }
      }
      *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) - local_88;
    }
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0xf14)) {
      puVar11 = (undefined4 *)(param_1 + 0x120);
      do {
        fVar2 = param_2;
        while ((float)puVar11[1] <= fVar2) {
          fVar2 = fVar2 - (float)puVar11[1];
          puVar11[1] = *puVar11;
          iVar9 = FUN_1011e100(0x3c,*(undefined4 *)(param_1 + 0xf0));
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 0x18) = puVar11[-3];
            *(undefined4 *)(iVar9 + 0x1c) = puVar11[-2];
            *(undefined4 *)(iVar9 + 0x20) = puVar11[-1];
            fVar3 = _DAT_104b8300 * 0.5;
            iVar10 = FUN_10144ec0();
            local_6c = (float)iVar10 * 3.051851e-05 * fVar3;
            iVar10 = FUN_10144ec0();
            local_68 = (float)iVar10 * 3.051851e-05 * fVar3;
            iVar10 = FUN_10144ec0();
            fVar5 = _DAT_104b8230 * _DAT_104b8300;
            fVar4 = _DAT_104b8234 * _DAT_104b8300;
            *(float *)(iVar9 + 0x24) = _DAT_104b822c * _DAT_104b8300 + local_6c;
            *(float *)(iVar9 + 0x28) = fVar5 + local_68;
            *(float *)(iVar9 + 0x2c) = fVar4 + (float)iVar10 * 3.051851e-05 * fVar3;
            bVar6 = FUN_10144ec0();
            *(undefined4 *)(iVar9 + 0x30) = 0;
            *(byte *)(iVar9 + 0x38) = bVar6 & 1;
          }
        }
        iVar7 = iVar7 + 1;
        puVar11[1] = (float)puVar11[1] - fVar2;
        puVar11 = puVar11 + 7;
      } while (iVar7 < *(int *)(param_1 + 0xf14));
    }
  }
  return;
LAB_1018da38:
  local_80 = 0;
  if (0 < DAT_104b8304) {
    do {
      iVar7 = FUN_10144ec0();
      pfVar1 = (float *)(param_1 + 0x114 + (iVar7 % *(int *)(param_1 + 0xf14)) * 0x1c);
      uVar8 = FUN_10144ec0();
      uVar8 = uVar8 & 0x80000007;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffff8) + 1;
      }
      bVar6 = (byte)uVar8;
      if ((*(byte *)(pfVar1 + 6) & (byte)(1 << (bVar6 & 0x1f))) == 0) {
        local_7c = 0;
        pfVar12 = (float *)&DAT_104b8270;
        fVar2 = *pfVar1 + (float)(&DAT_104b8268)[uVar8 * 3] * _DAT_104b8224;
        fVar4 = (float)(&DAT_104b826c)[uVar8 * 3] * _DAT_104b8224 + pfVar1[1];
        fVar3 = pfVar1[2] + (float)(&DAT_104b8270)[uVar8 * 3] * _DAT_104b8224;
        do {
          local_6c = pfVar12[-2] * _DAT_104b8224 + fVar2;
          local_68 = pfVar12[-1] * _DAT_104b8224 + fVar4;
          local_64 = _DAT_104b8224 * *pfVar12 + fVar3;
          uVar8 = (**(code **)*DAT_104f31e0)(&local_6c,0);
          if ((uVar8 & 1) != 0) {
            local_7c = local_7c + 1;
          }
          pfVar12 = pfVar12 + 3;
        } while ((int)pfVar12 < 0x104b82d0);
        *(byte *)(pfVar1 + 6) = *(byte *)(pfVar1 + 6) | '\x01' << (bVar6 & 0x1f);
        if ((local_7c != 0) && (local_7c != 8)) {
          local_84 = (float *)(param_1 + 0x114 + *(int *)(param_1 + 0xf14) * 0x1c);
          *local_84 = fVar2;
          local_84[1] = fVar4;
          local_84[2] = fVar3;
          *(char *)(local_84 + 6) = '\x01' << (7 - bVar6 & 0x1f);
        }
      }
      local_80 = local_80 + 1;
    } while (local_80 < DAT_104b8304);
LAB_1018dba4:
    if (local_84 != (float *)0x0) {
      local_84[5] = 0.0;
      local_84[4] = 0.0;
      local_84[3] = 1.0;
      *(int *)(param_1 + 0xf14) = *(int *)(param_1 + 0xf14) + 1;
    }
  }
  goto LAB_1018d939;
}



undefined ** FUN_1018dd10(void)

{
  return &PTR_LAB_104b83f8;
}



void __fastcall FUN_1018dd20(byte *param_1,byte *param_2,float param_3)

{
  undefined1 *unaff_ESI;
  undefined1 local_4;
  
  local_4 = (undefined1)
            (int)ROUND((float)*param_2 + (float)(int)((uint)*param_1 - (uint)*param_2) * param_3);
  *unaff_ESI = local_4;
  local_4 = (undefined1)
            (int)ROUND((float)(int)((uint)param_1[1] - (uint)param_2[1]) * param_3 +
                       (float)param_2[1]);
  unaff_ESI[1] = local_4;
  local_4 = (undefined1)
            (int)ROUND(param_3 * (float)(int)((uint)param_1[2] - (uint)param_2[2]) +
                       (float)param_2[2]);
  unaff_ESI[2] = local_4;
  return;
}



void __fastcall FUN_1018de00(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x133;
  *param_1 = C_ParticleSmokeGrenade::vftable;
  param_1[1] = C_ParticleSmokeGrenade::vftable;
  param_1[2] = C_ParticleSmokeGrenade::vftable;
  param_1[3] = C_ParticleSmokeGrenade::vftable;
  param_1[0x132] = C_ParticleSmokeGrenade::vftable;
  param_1[0x16c] = C_ParticleSmokeGrenade::vftable;
  FUN_1011e290(puVar1);
  FUN_1011d2e0(puVar1);
  FUN_10193630();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __thiscall FUN_1018de70(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *unaff_retaddr;
  int iStack_84;
  undefined1 local_80 [128];
  
  iVar5 = (**(code **)(*DAT_104f31a4 + 0x18))(local_80);
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x954) = 0;
  if (0 < iVar5) {
    do {
      iVar3 = *(int *)(local_80 + iVar6 * 4 + -4);
      fVar4 = *(float *)(iVar3 + 4) + *(float *)(iVar3 + 0x10);
      fVar2 = *unaff_retaddr;
      if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
        fVar4 = *(float *)(iVar3 + 8) + *(float *)(iVar3 + 0x10);
        fVar2 = unaff_retaddr[1];
        if ((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) {
          fVar4 = *(float *)(iVar3 + 0xc) + *(float *)(iVar3 + 0x10);
          fVar2 = unaff_retaddr[2];
          if (((((NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2)) &&
               (*(float *)(iVar3 + 4) - *(float *)(iVar3 + 0x10) < *param_2)) &&
              (*(float *)(iVar3 + 8) - *(float *)(iVar3 + 0x10) < param_2[1])) &&
             (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 0x10) < param_2[2])) {
            pfVar1 = (float *)(param_1 + 0x5d4 + *(int *)(param_1 + 0x954) * 0x1c);
            if ((((*(char *)(iVar3 + 0x14) != '\0') || (*(char *)(iVar3 + 0x15) != '\0')) ||
                (*(char *)(iVar3 + 0x16) != '\0')) && (*(char *)(iVar3 + 0x17) != '\0')) {
              FUN_102c0a20(iVar3 + 0x14,pfVar1);
              *pfVar1 = *pfVar1 * 0.003921569;
              pfVar1[1] = pfVar1[1] * 0.003921569;
              pfVar1[2] = pfVar1[2] * 0.003921569;
              fVar2 = *(float *)(iVar3 + 0x10) + 55.0;
              pfVar1[6] = fVar2 * fVar2;
              pfVar1[3] = *(float *)(iVar3 + 4);
              pfVar1[4] = *(float *)(iVar3 + 8);
              pfVar1[5] = *(float *)(iVar3 + 0xc);
              *(int *)(param_1 + 0x954) = *(int *)(param_1 + 0x954) + 1;
            }
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}



void __thiscall FUN_1018dfe0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x5bc);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_1 + 0x5c0);
  fVar4 = *(float *)(param_2 + 0x14);
  *param_3 = *(float *)(param_1 + 0x5b8) + *(float *)(param_2 + 0xc);
  param_3[1] = fVar1 + fVar2;
  param_3[2] = fVar3 + fVar4;
  return;
}



void FUN_1018e010(void)

{
  FUN_1018e140();
  return;
}



void FUN_1018e020(void)

{
  FUN_1018e140();
  return;
}



void __fastcall FUN_1018e030(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_1011e290();
  iVar1 = *(int *)(iVar2 + 0x108);
  *(int *)(iVar2 + 0x108) = iVar1 + 1;
  *(int *)(param_1 + 0x5a4) = iVar1;
  return;
}



undefined4 * __fastcall FUN_1018e060(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_ParticleSmokeGrenade::vftable;
  param_1[1] = C_ParticleSmokeGrenade::vftable;
  param_1[2] = C_ParticleSmokeGrenade::vftable;
  param_1[3] = C_ParticleSmokeGrenade::vftable;
  param_1[0x132] = C_ParticleSmokeGrenade::vftable;
  param_1[0x16c] = C_ParticleSmokeGrenade::vftable;
  FUN_101934b0();
  param_1[599] = 0;
  param_1[0x9f4] = 0x3f000000;
  param_1[0x9f5] = 0x3f000000;
  param_1[0x9f6] = 0x3f000000;
  param_1[0x9f7] = 0x3f19999a;
  param_1[0x9f8] = 0x3f19999a;
  param_1[0x9f9] = 0x3f19999a;
  param_1[0x255] = 0;
  *(undefined1 *)((int)param_1 + 0x959) = 0;
  param_1[0x9fb] = 0;
  *(undefined1 *)(param_1 + 0x16d) = 0;
  param_1[0x9fa] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x171] = 0;
  param_1[0xb86] = 0;
  param_1[0xb87] = 0;
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined1 *)(param_1 + 0x256) = 0;
  param_1[0xb88] = uVar1;
  return param_1;
}



undefined4 __thiscall FUN_1018e140(undefined4 param_1,byte param_2)

{
  FUN_1018de00();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1018e160(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_10043de0();
  if (piVar1 != (int *)0x0) {
    if ((char)param_1[0x16d] == '\0') {
      uVar2 = (**(code **)(*param_1 + 0x28))();
      (**(code **)(*DAT_104f319c + 4))(&fStack_30,uVar2,1);
      param_1[0xb6a] = (int)(fStack_30 * 0.5);
      param_1[0xb6b] = (int)(fStack_2c * 0.5);
      param_1[0xb6c] = (int)(fStack_28 * 0.5);
      param_1[0xb6d] = param_1[0xb6a];
      param_1[0xb6e] = param_1[0xb6b];
      param_1[0xb6f] = param_1[0xb6c];
    }
    uVar2 = (**(code **)(*piVar1 + 0x2c))(&local_24,local_c,local_18);
    FUN_102bbd80(uVar2);
    FUN_100446a0();
    param_1[0xb7a] = (int)((float)param_1[0x45] + local_24 * 30.0);
    param_1[0xb7b] = (int)(fStack_20 * 30.0 + (float)param_1[0x46]);
    param_1[0xb7c] = (int)((float)param_1[0x47] + fStack_1c * 30.0);
    uVar2 = (**(code **)(*param_1 + 0x28))();
    FUN_10040ce0(uVar2);
    (**(code **)(param_1[0xb2e] + 4))(param_2);
  }
  return;
}



void __thiscall FUN_1018e2a0(int param_1,int param_2,float param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float10 fVar15;
  float10 fVar16;
  
  piVar1 = (int *)(param_1 + 0x960 + param_2 * 0x24);
  piVar2 = (int *)(param_1 + 0x960 + piVar1[1] * 0x24);
  if (piVar1 < piVar2) {
    fVar15 = (float10)(float)piVar2[2] + (float10)param_3;
    piVar2[2] = (int)(float)fVar15;
    piVar1[2] = (int)(float)fVar15;
    pfVar3 = (float *)(param_1 + 0x974 + param_2 * 0x24);
    fVar9 = (*(float *)(param_1 + 0x5b8) + *pfVar3) - *(float *)(param_1 + 0x5b8);
    fVar10 = (*(float *)(param_1 + 0x5bc) + pfVar3[1]) - *(float *)(param_1 + 0x5bc);
    fVar11 = (*(float *)(param_1 + 0x5c0) + pfVar3[2]) - *(float *)(param_1 + 0x5c0);
    pfVar3 = (float *)(param_1 + 0x974 + piVar1[1] * 0x24);
    fVar12 = (*(float *)(param_1 + 0x5b8) + *pfVar3) - *(float *)(param_1 + 0x5b8);
    fVar13 = (*(float *)(param_1 + 0x5bc) + pfVar3[1]) - *(float *)(param_1 + 0x5bc);
    fVar14 = (*(float *)(param_1 + 0x5c0) + pfVar3[2]) - *(float *)(param_1 + 0x5c0);
    fVar16 = (float10)(float)piVar1[3];
    if ((!NAN(fVar16) && !NAN(fVar15)) && fVar16 < fVar15 != (fVar16 == fVar15)) {
      piVar2[1] = -1;
      piVar1[1] = -1;
      iVar6 = *piVar1;
      *(float *)(iVar6 + 0xc) = fVar12;
      *(float *)(iVar6 + 0x10) = fVar13;
      *(float *)(iVar6 + 0x14) = fVar14;
      iVar6 = *piVar2;
      *(float *)(iVar6 + 0xc) = fVar9;
      *(float *)(iVar6 + 0x10) = fVar10;
      *(float *)(iVar6 + 0x14) = fVar11;
      iVar6 = *piVar1;
      *piVar1 = *piVar2;
      *piVar2 = iVar6;
      iVar6 = piVar1[5];
      iVar7 = piVar1[6];
      iVar8 = piVar1[7];
      piVar1[5] = piVar2[5];
      piVar1[6] = piVar2[6];
      piVar1[7] = piVar2[7];
      piVar2[5] = iVar6;
      piVar2[6] = iVar7;
      piVar2[7] = iVar8;
      return;
    }
    fVar15 = (float10)fcos((fVar15 / (float10)(float)piVar1[3]) * (float10)3.1415927);
    fVar15 = (fVar15 + (float10)1) * (float10)0.5;
    fVar4 = (float)fVar15;
    fVar16 = (float10)1 - fVar15;
    fVar5 = (float)fVar16;
    *(float *)(*piVar1 + 0x20) =
         (float)(((float10)(float)piVar2[4] - (float10)(float)piVar1[4]) * fVar16 +
                (float10)(float)piVar1[4]);
    *(float *)(*piVar2 + 0x20) =
         (float)(((float10)(float)piVar2[4] - (float10)(float)piVar1[4]) * fVar15 +
                (float10)(float)piVar1[4]);
    FUN_1018dd20((float)fVar16);
    FUN_1018dd20(fVar4);
    iVar6 = *piVar1;
    fVar12 = fVar12 - fVar9;
    fVar13 = fVar13 - fVar10;
    fVar14 = fVar14 - fVar11;
    *(float *)(iVar6 + 0xc) = fVar12 * fVar5 + fVar9;
    *(float *)(iVar6 + 0x10) = fVar13 * fVar5 + fVar10;
    *(float *)(iVar6 + 0x14) = fVar14 * fVar5 + fVar11;
    iVar6 = *piVar2;
    *(float *)(iVar6 + 0xc) = fVar12 * fVar4 + fVar9;
    *(float *)(iVar6 + 0x10) = fVar13 * fVar4 + fVar10;
    *(float *)(iVar6 + 0x14) = fVar4 * fVar14 + fVar11;
  }
  return;
}



void __thiscall FUN_1018e540(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_24;
  int local_20;
  int local_18;
  
  piVar1 = (int *)(param_1 + 0x960 + param_2 * 0x24);
  *(undefined4 *)(*(int *)(param_1 + 0x960 + param_2 * 0x24) + 0x20) =
       *(undefined4 *)(param_1 + 0x970 + param_2 * 0x24);
  *(char *)(*piVar1 + 0x25) = (char)piVar1[8];
  *(undefined1 *)(*piVar1 + 0x26) = *(undefined1 *)((int)piVar1 + 0x21);
  *(undefined1 *)(*piVar1 + 0x27) = *(undefined1 *)((int)piVar1 + 0x22);
  iVar6 = *(int *)(param_1 + 0x27c4);
  iVar10 = *(int *)(param_1 + 0x27c0) * iVar6;
  iVar4 = param_2 / iVar10;
  iVar10 = iVar10 * iVar4;
  iVar5 = (param_2 - iVar10) / iVar6;
  iVar10 = (param_2 - iVar6 * iVar5) - iVar10;
  iVar6 = FUN_10144ec0();
  iVar7 = FUN_10144ec0();
  iVar8 = FUN_10144ec0();
  bVar3 = false;
  local_18 = 0;
  do {
    if (bVar3) {
      return;
    }
    local_20 = 0;
    do {
      if (bVar3) break;
      local_24 = 0;
      iVar12 = *(int *)(&DAT_104b83a0 + ((iVar6 + local_18) % 3) * 4) + iVar10;
      iVar13 = *(int *)(&DAT_104b83a0 + ((local_20 + iVar7) % 3) * 4) + iVar5;
      do {
        iVar11 = *(int *)(&DAT_104b83a0 + ((iVar8 + local_24) % 3) * 4) + iVar4;
        if ((((((iVar12 != iVar10) || (iVar13 != iVar5)) || (iVar11 != iVar4)) &&
             ((-1 < iVar12 && (-1 < iVar13)))) &&
            ((-1 < iVar11 &&
             ((iVar12 < *(int *)(param_1 + 0x27c0) && (iVar13 < *(int *)(param_1 + 0x27c4))))))) &&
           ((iVar11 < *(int *)(param_1 + 0x27c8) &&
            ((iVar9 = (*(int *)(param_1 + 0x27c0) * iVar11 + iVar13) * *(int *)(param_1 + 0x27c4) +
                      iVar12, iVar2 = param_1 + 0x960 + iVar9 * 0x24,
             *(int *)(param_1 + 0x960 + iVar9 * 0x24) != 0 && (*(int *)(iVar2 + 4) == -1)))))) {
          piVar1[1] = (*(int *)(param_1 + 0x27c0) * iVar11 + iVar13) * *(int *)(param_1 + 0x27c4) +
                      iVar12;
          *(int *)(iVar2 + 4) = param_2;
          *(undefined4 *)(iVar2 + 8) = 0;
          piVar1[2] = 0;
          iVar12 = FUN_10144ec0();
          bVar3 = true;
          piVar1[3] = (int)(((float)iVar12 * 3.051851e-05 + 1.0) * 5.0);
          break;
        }
        local_24 = local_24 + 1;
      } while (local_24 < 3);
      local_20 = local_20 + 1;
    } while (local_20 < 3);
    local_18 = local_18 + 1;
    if (2 < local_18) {
      return;
    }
  } while( true );
}



void __thiscall FUN_1018e750(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0xfc);
  FUN_1018e160(param_2);
  fVar6 = (float10)fVar1;
  if ((float10)*(float *)(param_1 + 0x100) <= fVar6) {
    if ((float10)*(float *)(param_1 + 0x104) <= fVar6) {
      fVar6 = (float10)0;
    }
    else {
      fVar6 = (float10)fcos(((fVar6 - (float10)*(float *)(param_1 + 0x100)) /
                            ((float10)*(float *)(param_1 + 0x104) -
                            (float10)*(float *)(param_1 + 0x100))) * (float10)3.14159);
      fVar6 = (fVar6 + (float10)1.0) * (float10)0.5;
    }
  }
  else {
    fVar6 = (float10)1;
  }
  *(float *)(param_1 + 0x108) = (float)fVar6;
  *(float *)(param_1 + 0x108) =
       (*(float *)(param_1 + 0x2324) / (*(float *)(param_1 + 0x2304) + *(float *)(param_1 + 0x2304))
       ) * *(float *)(param_1 + 0x108);
  local_c = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0x2304);
  local_8 = *(float *)(param_1 + 0xf4) - *(float *)(param_1 + 0x2304);
  local_4 = *(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0x2304);
  local_18 = *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0x2304);
  local_14 = *(float *)(param_1 + 0x2304) + *(float *)(param_1 + 0xf4);
  local_10 = *(float *)(param_1 + 0x2304) + *(float *)(param_1 + 0xf8);
  FUN_10119e70(&local_c,&local_18,1);
  FUN_1018de70(&local_c,&local_18);
  if (*(char *)(param_1 + 0xec) == '\x01') {
    *(float *)(param_1 + 0x2320) = fVar1;
    if (5.5 < fVar1) {
      *(undefined4 *)(param_1 + 0x2320) = 0x40b00000;
    }
    fVar6 = (float10)fsin((float10)*(float *)(param_1 + 0x2320) * (float10)0.28559933214452665);
    iVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x2300) * *(int *)(param_1 + 0x22fc) * *(int *)(param_1 + 0x22f8);
    *(float *)(param_1 + 0x2324) =
         (float)(((float10)*(float *)(param_1 + 0x2304) + (float10)*(float *)(param_1 + 0x2304)) *
                fVar6);
    if (0 < iVar3) {
      piVar4 = (int *)(param_1 + 0x498);
      do {
        if (*piVar4 != 0) {
          if (piVar4[1] == -1) {
            FUN_1018e540(iVar5,param_2);
          }
          else {
            FUN_1018e2a0(iVar5,param_2);
          }
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 9;
      } while (iVar5 < iVar3);
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
  *(undefined4 *)(param_1 + 0xf0) = *puVar2;
  *(undefined4 *)(param_1 + 0xf4) = puVar2[1];
  *(undefined4 *)(param_1 + 0xf8) = puVar2[2];
  return;
}



void __thiscall FUN_1018e960(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x954) != 0) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x954)) {
      pfVar4 = (float *)(param_1 + 0x5e8);
      do {
        fVar1 = (param_2[1] - pfVar4[-1]) * (param_2[1] - pfVar4[-1]) +
                (param_2[2] - *pfVar4) * (param_2[2] - *pfVar4) +
                (*param_2 - pfVar4[-2]) * (*param_2 - pfVar4[-2]);
        if (fVar1 < pfVar4[1]) {
          fVar3 = 1.0 - fVar1 / pfVar4[1];
          fVar1 = pfVar4[-4];
          fVar2 = pfVar4[-3];
          *param_3 = *param_3 + pfVar4[-5] * fVar3 * 0.1;
          param_3[1] = param_3[1] + fVar1 * fVar3 * 0.1;
          param_3[2] = fVar2 * fVar3 * 0.1 + param_3[2];
        }
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 7;
      } while (iVar5 < *(int *)(param_1 + 0x954));
    }
    if (param_3[1] <= param_3[2]) {
      fVar1 = param_3[2];
    }
    else {
      fVar1 = param_3[1];
    }
    if (*param_3 <= fVar1) {
      if (param_3[1] <= param_3[2]) {
        fVar1 = param_3[2];
      }
      else {
        fVar1 = param_3[1];
      }
    }
    else {
      fVar1 = *param_3;
    }
    if (1.0 < fVar1) {
      fVar1 = 1.0 / fVar1;
      *param_3 = *param_3 * fVar1;
      param_3[1] = param_3[1] * fVar1;
      param_3[2] = fVar1 * param_3[2];
      return;
    }
  }
  return;
}



void FUN_1018ea70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 8);
  while (iVar1 != iVar2 + 4) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 4);
    *(float *)(iVar1 + 0x1c) =
         *(float *)(iVar1 + 0x18) * *(float *)(param_1 + 8) + *(float *)(iVar1 + 0x1c);
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 0x10);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1018eae0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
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
  
  iVar8 = 0;
  if ((_DAT_10525b34 & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10525b3c);
  iVar8 = 0;
  if ((_DAT_10525bac & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10525bb4);
  iVar8 = 0;
  if ((_DAT_10525c24 & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar3 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10525c2c);
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar8 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar8;
  if (iVar8 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar8 + 8);
    iVar8 = *(int *)(param_2 + 0x2024);
    if (iVar8 != 0) {
      do {
        fStack_24 = *(float *)(param_1 + 0xf0) + *(float *)(iVar8 + 0xc);
        fStack_20 = *(float *)(iVar8 + 0x10) + *(float *)(param_1 + 0xf4);
        fStack_1c = *(float *)(iVar8 + 0x14) + *(float *)(param_1 + 0xf8);
        fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    (*(float *)(iVar8 + 0xc) * *(float *)(iVar8 + 0xc) +
                                     *(float *)(iVar8 + 0x10) * *(float *)(iVar8 + 0x10) +
                                     *(float *)(iVar8 + 0x14) * *(float *)(iVar8 + 0x14));
        if (fVar10 <= (float10)*(float *)(param_1 + 0x2324)) {
          fVar11 = (float10)*(float *)(param_1 + 0x2324) * (float10)0.5;
          if (fVar10 <= fVar11) {
            fStack_30 = fStack_24;
            fStack_2c = fStack_20;
            fStack_28 = fStack_1c;
          }
          else {
            fVar12 = (float10)1 / fVar10;
            fStack_30 = (float)((float10)*(float *)(param_1 + 0xf0) +
                               fVar12 * (float10)*(float *)(iVar8 + 0xc) * fVar11);
            fStack_2c = (float)((float10)*(float *)(param_1 + 0xf4) +
                               (float10)*(float *)(iVar8 + 0x10) * fVar11 * fVar12);
            fStack_28 = (float)((float10)*(float *)(param_1 + 0xf8) +
                               fVar12 * (float10)*(float *)(iVar8 + 0x14) * fVar11);
          }
          fVar11 = (float10)1;
          fVar10 = fVar11 - fVar10 / (float10)*(float *)(param_1 + 0x2324);
          if (fVar10 <= (float10)_DAT_104b8438) {
            fVar11 = fVar10 / (float10)_DAT_104b8438;
          }
          fVar4 = *(float *)(param_1 + 0x108);
          fVar5 = *(float *)(iVar8 + 0x20);
          fVar6 = (float)*(byte *)(iVar8 + 0x24) * 0.0039200312;
          fStack_18 = ((*(float *)(param_1 + 0x2314) - *(float *)(param_1 + 0x2308)) * fVar6 +
                      *(float *)(param_1 + 0x2308)) * (float)*(byte *)(iVar8 + 0x25) * 0.003921569;
          fStack_14 = (float)*(byte *)(iVar8 + 0x26) *
                      (*(float *)(param_1 + 0x230c) +
                      (*(float *)(param_1 + 0x2318) - *(float *)(param_1 + 0x230c)) * fVar6) *
                      0.003921569;
          fStack_10 = (float)*(byte *)(iVar8 + 0x27) *
                      (*(float *)(param_1 + 0x2310) +
                      fVar6 * (*(float *)(param_1 + 0x231c) - *(float *)(param_1 + 0x2310))) *
                      0.003921569;
          FUN_1018e960(&fStack_30,&fStack_18);
          iVar9 = FUN_1011e290();
          fStack_c = *(float *)(iVar9 + 0x68) * fStack_28 + *(float *)(iVar9 + 100) * fStack_2c +
                     *(float *)(iVar9 + 0x60) * fStack_30 + *(float *)(iVar9 + 0x6c);
          fStack_8 = *(float *)(iVar9 + 0x70) * fStack_30 +
                     *(float *)(iVar9 + 0x74) * fStack_2c + *(float *)(iVar9 + 0x78) * fStack_28 +
                     *(float *)(iVar9 + 0x7c);
          fVar6 = fStack_30 * *(float *)(iVar9 + 0x80) +
                  *(float *)(iVar9 + 0x88) * fStack_28 + *(float *)(iVar9 + 0x84) * fStack_2c +
                  *(float *)(iVar9 + 0x8c);
          fVar7 = -fVar6;
          if (fVar7 <= fVar2) {
            if (fVar7 <= fVar1) {
              fVar7 = 0.0;
            }
            else {
              fVar7 = (fVar7 - fVar1) / (fVar2 - fVar1);
            }
          }
          else {
            fVar7 = 1.0;
          }
          fStack_4 = fVar6;
          FUN_100748e0(*(undefined4 *)(param_2 + 8),&fStack_c,&fStack_18,
                       fVar7 * (float)(fVar11 * (float10)fVar4 * (float10)fVar3 * (float10)fVar5),
                       0x425c0000,*(undefined4 *)(iVar8 + 0x1c));
        }
        else {
          iVar8 = FUN_1011e290();
          fVar6 = *(float *)(iVar8 + 0x80) * fStack_24 +
                  *(float *)(iVar8 + 0x84) * fStack_20 + *(float *)(iVar8 + 0x88) * fStack_1c +
                  *(float *)(iVar8 + 0x8c);
        }
        iVar8 = FUN_10069d60(fVar6);
      } while (iVar8 != 0);
    }
  }
  return;
}



void __thiscall FUN_1018ee70(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined3 uVar10;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  cVar5 = FUN_10248c10();
  if (cVar5 != '\0') {
    FUN_102d0a60(param_2);
    (**(code **)(*(int *)(param_1 + 0x27f0) + 0x170))(param_2);
    cVar5 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (((cVar5 != '\0') && (*(char *)(param_1 + 0x959) != '\0')) &&
       (*(int *)(param_1 + 0x5a4) == -1)) {
      *(undefined1 *)(param_1 + 0x959) = 0;
      uVar6 = FUN_1018e030();
      iVar7 = FUN_102c7000(0x20);
      if (iVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_102c7020("OldParticleSystem_Create");
      }
      FUN_102c7ea0(&DAT_103862b0,"C_ParticleSmokeGrenade");
      FUN_102c7fa0(&DAT_10372600,uVar6);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_102c7970("DmeSpriteEmitter",1);
      FUN_102c7fa0("count",0xd8);
      FUN_102c8010("duration",0);
      FUN_102c7ea0("material","particle/particle_smoker");
      FUN_102c7fa0("active",1);
      FUN_102c7970("initializers",1);
      FUN_102c7970("DmeVoxelPositionInitializer",1);
      FUN_102c8010("centerx",*(undefined4 *)(param_1 + 0x5b8));
      FUN_102c8010("centery",*(undefined4 *)(param_1 + 0x5bc));
      FUN_102c8010("centerz",*(undefined4 *)(param_1 + 0x5c0));
      FUN_102c8010("particlesPerDimension",(float)*(int *)(param_1 + 0x27c0));
      FUN_102c8010("particleSpacing",*(undefined4 *)(param_1 + 0x27cc));
      FUN_102c7970("DmeRandomLifetimeInitializer",1);
      FUN_102c8010("minLifetime",*(undefined4 *)(param_1 + 0x5cc));
      FUN_102c8010("maxLifetime",*(undefined4 *)(param_1 + 0x5cc));
      FUN_102c7970("DmeAttachmentVelocityInitializer",1);
      uVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
      FUN_102c8030("entindex",uVar6);
      FUN_102c8010("minRandomSpeed",0x41200000);
      FUN_102c8010("maxRandomSpeed",0x41a00000);
      FUN_102c7970("DmeRandomRollInitializer",1);
      FUN_102c8010("minRoll",0xc0c00000);
      FUN_102c8010("maxRoll",0x40c00000);
      FUN_102c7970("DmeRandomRollSpeedInitializer",1);
      FUN_102c8010("minRollSpeed",0xbf19999a);
      FUN_102c8010("maxRollSpeed",0x3f19999a);
      FUN_102c7970("DmeRandomInterpolatedColorInitializer",1);
      fVar1 = *(float *)(param_1 + 0x27d8) * 255.0;
      if (fVar1 <= 255.0) {
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = 255.0;
      }
      fVar2 = *(float *)(param_1 + 0x27d4) * 255.0;
      if (fVar2 <= 255.0) {
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
      }
      else {
        fVar2 = 255.0;
      }
      fVar3 = *(float *)(param_1 + 0x27d0) * 255.0;
      if (fVar3 <= 255.0) {
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
      }
      else {
        fVar3 = 255.0;
      }
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar3);
      uVar4 = (undefined1)uStack_10;
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar2);
      uVar9 = CONCAT11((undefined1)uStack_10,uVar4);
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar1);
      uVar10 = CONCAT12((undefined1)uStack_10,uVar9);
      fVar1 = *(float *)(param_1 + 0x27e4) * 255.0;
      if (fVar1 <= 255.0) {
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = 255.0;
      }
      fVar2 = *(float *)(param_1 + 0x27e0) * 255.0;
      if (fVar2 <= 255.0) {
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
      }
      else {
        fVar2 = 255.0;
      }
      fVar3 = *(float *)(param_1 + 0x27dc) * 255.0;
      if (fVar3 <= 255.0) {
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
      }
      else {
        fVar3 = 255.0;
      }
      uStack_c = (undefined1)(int)ROUND(fVar2);
      uStack_10._0_1_ = (undefined1)(int)ROUND(fVar3);
      uStack_10._0_2_ = CONCAT11(uStack_c,(undefined1)uStack_10);
      uStack_c = (undefined1)(int)ROUND(fVar1);
      uStack_10 = CONCAT13(0xff,CONCAT12(uStack_c,(undefined2)uStack_10));
      FUN_102c7e70("color1",CONCAT13(0xff,uVar10));
      FUN_102c7e70("color2",uStack_10);
      FUN_102c7970("DmeRandomAlphaInitializer",1);
      FUN_102c7fa0("minStartAlpha",0xff);
      FUN_102c7fa0("maxStartAlpha",0xff);
      FUN_102c7fa0("minEndAlpha",0);
      FUN_102c7fa0("maxEndAlpha",0);
      FUN_102c7970("DmeRandomSizeInitializer",1);
      FUN_102c8010("minStartSize",0x425c0000);
      FUN_102c8010("maxStartSize",0x425c0000);
      FUN_102c8010("minEndSize",0x425c0000);
      FUN_102c8010("maxEndSize",0x425c0000);
      FUN_102c7970("DmeSolidKillInitializer",1);
      FUN_102c7970("updaters",1);
      FUN_102c7970("DmeRollUpdater",1);
      FUN_102c7970("DmeColorUpdater",1);
      FUN_102c7970("DmeAlphaCosineUpdater",1);
      FUN_102c8010("duration",*(float *)(param_1 + 0x5cc) - *(float *)(param_1 + 0x5c8));
      FUN_102c7970("DmeColorDynamicLightUpdater",1);
      FUN_102c7970("DmeSmokeGrenadeUpdater",1);
      FUN_102c8010("centerx",*(undefined4 *)(param_1 + 0x5b8));
      FUN_102c8010("centery",*(undefined4 *)(param_1 + 0x5bc));
      FUN_102c8010("centerz",*(undefined4 *)(param_1 + 0x5c0));
      FUN_102c8010("particlesPerDimension",(float)*(int *)(param_1 + 0x27c0));
      FUN_102c8010("particleSpacing",*(undefined4 *)(param_1 + 0x27cc));
      FUN_102c8010("radiusExpandTime",0x40b00000);
      FUN_102c8010("cutoffFraction",0x3f333333);
      FUN_10248d50(0,uVar8);
      FUN_102c8290();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1018f570(int param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 local_54 [44];
  float fStack_28;
  
  if ((*(char *)(param_1 + 0x5a8) != '\x01') || (*(float *)(param_1 + 0x5c4) <= 0.0)) {
    return;
  }
  uVar6 = FUN_101645f0(1,0,0,local_54);
  FUN_100114f0((float *)(param_1 + 0x5ac),uVar6);
  pfVar7 = (float *)FUN_101645f0();
  fVar1 = *pfVar7 - *(float *)(param_1 + 0x5ac);
  fVar3 = pfVar7[1] - *(float *)(param_1 + 0x5b0);
  fVar4 = pfVar7[2] - *(float *)(param_1 + 0x5b4);
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1);
  if ((float10)1 <= (float10)fStack_28) {
    fVar10 = (float10)*(float *)(param_1 + 0x27e0);
    fVar11 = (float10)0.25 * fVar10;
    if (fVar10 <= fVar9) {
      fVar9 = (float10)0;
    }
    else if (fVar11 <= fVar9) {
      fVar9 = ((float10)1 - (fVar9 - fVar11) / (fVar10 - fVar11)) *
              (float10)*(float *)(param_1 + 0x5c4);
    }
    else {
      fVar9 = (float10)*(float *)(param_1 + 0x5c4);
    }
    *(float *)(param_1 + 0x2e0c) = (float)fVar9;
    iVar8 = 0;
    if ((_DAT_10525abc & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(float *)(param_1 + 0x2e0c) =
         *(float *)(iVar8 * 0x10 + 0x2c + DAT_10525ac4) * *(float *)(param_1 + 0x2e0c);
  }
  else {
    *(undefined4 *)(param_1 + 0x2e0c) = 0;
  }
  fVar1 = 0.0;
  if (*(float *)(PTR_DAT_104aa844 + 0xc) <= *(float *)(param_1 + 0x2e14)) {
    return;
  }
  fVar3 = *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x2e14);
  fVar3 = fVar3 + fVar3;
  fVar4 = *(float *)(param_1 + 0x2e0c) - *(float *)(param_1 + 0x2e10);
  if (fVar4 <= 0.0) {
    fVar5 = -fVar3;
    if (fVar5 < fVar4) goto LAB_1018f6d2;
  }
  else {
    bVar2 = fVar3 <= fVar4;
    fVar5 = fVar4;
    fVar4 = fVar3;
    if (bVar2) goto LAB_1018f6d2;
  }
  fVar4 = fVar5;
LAB_1018f6d2:
  *(float *)(param_1 + 0x2e10) = fVar4 + *(float *)(param_1 + 0x2e10);
  if (*(float *)(param_1 + 0x2e10) <= *(float *)(param_1 + 0x2e0c)) {
    if (0.0 <= *(float *)(param_1 + 0x2e10)) {
      fVar1 = *(float *)(param_1 + 0x2e10);
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x2e0c);
  }
  *(float *)(param_1 + 0x2e10) = fVar1;
  _DAT_1052ceb8 = fVar1 + _DAT_1052ceb8;
  *(undefined4 *)(param_1 + 0x2e14) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1018f750(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  pcVar4 = *(code **)(*param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x16d) = 1;
  piVar5 = (int *)(*pcVar4)();
  param_1[0x16e] = *piVar5;
  pfVar1 = (float *)(param_1 + 0x16e);
  param_1[0x16f] = piVar5[1];
  param_1[0x170] = piVar5[2];
  FUN_10191440(0);
  param_1[0x9fb] = 0;
  param_1[0x9f2] = 6;
  param_1[0x9fa] = 0;
  param_1[0x9f1] = 6;
  param_1[0x9f0] = 6;
  param_1[0x9f3] = 0x43250000;
  *(undefined1 *)((int)param_1 + 0x959) = 1;
  fStack_94 = *pfVar1;
  fStack_90 = (float)param_1[0x16f];
  fStack_8c = (float)param_1[0x170] - 165.0;
  FUN_100114f0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_64 = -(fStack_28 * (float)param_1[0x9f3]);
  fStack_94 = *pfVar1;
  fStack_90 = (float)param_1[0x16f];
  fStack_8c = (float)param_1[0x9f3] + (float)param_1[0x170];
  FUN_100114f0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_5c = fStack_28 * (float)param_1[0x9f3];
  fStack_94 = -(float)param_1[0x9f3] + *pfVar1;
  fStack_90 = (float)param_1[0x16f];
  fStack_8c = (float)param_1[0x170];
  FUN_100114f0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_60 = -(fStack_28 * (float)param_1[0x9f3]);
  fStack_94 = (float)param_1[0x9f3] + *pfVar1;
  fStack_90 = (float)param_1[0x16f];
  fStack_8c = (float)param_1[0x170];
  FUN_100114f0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_68 = fStack_28 * (float)param_1[0x9f3];
  fStack_94 = *pfVar1;
  fStack_90 = -(float)param_1[0x9f3] + (float)param_1[0x16f];
  fStack_8c = (float)param_1[0x170];
  FUN_100114f0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_6c = -(fStack_28 * (float)param_1[0x9f3]);
  fStack_94 = *pfVar1;
  fStack_90 = (float)param_1[0x9f3] + (float)param_1[0x16f];
  fStack_8c = (float)param_1[0x170];
  FUN_100114f0(pfVar1,&fStack_94,1,0,0,auStack_54);
  fStack_28 = fStack_28 * (float)param_1[0x9f3];
  iStack_84 = 0;
  if (0 < param_1[0x9f0]) {
    fVar2 = fStack_6c;
    fStack_58 = fStack_28;
    do {
      fStack_78 = (float)iStack_84 * 0.2 * (float)param_1[0x9f3] * 2.0 - (float)param_1[0x9f3];
      if (fStack_60 <= fStack_78) {
        if (fStack_68 < fStack_78) {
          fStack_78 = fStack_68 - 15.0;
        }
      }
      else {
        fStack_78 = fStack_60 + 15.0;
      }
      fStack_78 = fStack_78 + *pfVar1;
      iStack_80 = 0;
      if (0 < param_1[0x9f1]) {
        do {
          fStack_74 = (float)iStack_80 * 0.2 * (float)param_1[0x9f3] * 2.0 - (float)param_1[0x9f3];
          if (fVar2 <= fStack_74) {
            if (fStack_28 < fStack_74) {
              fStack_74 = fStack_28 - 15.0;
            }
          }
          else {
            fStack_74 = fVar2 + 15.0;
          }
          fStack_74 = fStack_74 + (float)param_1[0x16f];
          iStack_7c = 0;
          if (0 < param_1[0x9f2]) {
            do {
              iVar7 = iStack_7c;
              fStack_70 = (float)iStack_7c * 0.2 * (float)param_1[0x9f3] * 2.0 -
                          (float)param_1[0x9f3];
              if (fStack_64 <= fStack_70) {
                if (fStack_5c < fStack_70) {
                  fStack_70 = fStack_5c - 15.0;
                }
              }
              else {
                fStack_70 = fStack_64 + 15.0;
              }
              fStack_70 = fStack_70 + (float)param_1[0x170];
              uVar6 = (**(code **)*DAT_104f31e0)(&fStack_78,0);
              if ((uVar6 & 1) == 0) {
                piVar5 = param_1 + ((param_1[0x9f0] * iVar7 + iStack_80) * param_1[0x9f1] +
                                   iStack_84) * 9 + 600;
                if (piVar5 != (int *)0x0) {
                  FUN_10144ec0();
                  iVar7 = FUN_1011e100(0x2c,param_1[599]);
                  if (iVar7 != 0) {
                    fVar2 = (float)param_1[0x16f];
                    fVar3 = (float)param_1[0x170];
                    *(float *)(iVar7 + 0xc) = fStack_78 - *pfVar1;
                    *(float *)(iVar7 + 0x10) = fStack_74 - fVar2;
                    *(float *)(iVar7 + 0x14) = fStack_70 - fVar3;
                    iVar8 = FUN_10144ec0();
                    *(char *)(iVar7 + 0x24) = (char)((iVar8 * 0xff) / 0x7fff);
                    iVar8 = FUN_10144ec0();
                    *(float *)(iVar7 + 0x18) = (float)iVar8 * 3.051851e-05 * 1.2 - 0.6;
                    iVar8 = FUN_10144ec0();
                    *(float *)(iVar7 + 0x1c) = (float)iVar8 * 3.051851e-05 * 12.0 - 6.0;
                  }
                  (**(code **)(*DAT_104f319c + 4))(&fStack_94,&fStack_78,1);
                  iVar8 = 0;
                  fVar2 = fStack_8c + fStack_90 + fStack_94;
                  if ((_DAT_10525c9c & 0x200) != 0) {
                    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  fVar3 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_10525ca4);
                  fVar2 = (1.0 - fVar3) * fVar2 * 0.33333334;
                  fStack_94 = fVar3 * fStack_94 + fVar2;
                  fStack_90 = fVar3 * fStack_90 + fVar2;
                  fStack_8c = fVar3 * fStack_8c + fVar2;
                  if (fStack_94 <= 1.0) {
                    if (fStack_94 < 0.0) {
                      fStack_94 = 0.0;
                    }
                  }
                  else {
                    fStack_94 = 1.0;
                  }
                  if (fStack_90 <= 1.0) {
                    if (fStack_90 < 0.0) {
                      fStack_90 = 0.0;
                    }
                  }
                  else {
                    fStack_90 = 1.0;
                  }
                  if (fStack_8c <= 1.0) {
                    if (fStack_8c < 0.0) {
                      fStack_8c = 0.0;
                    }
                  }
                  else {
                    fStack_8c = 1.0;
                  }
                  *piVar5 = iVar7;
                  piVar5[1] = -1;
                  iStack_88._0_1_ = (undefined1)(int)ROUND(fStack_94 * 255.9);
                  *(undefined1 *)(piVar5 + 8) = (undefined1)iStack_88;
                  iStack_88._0_1_ = (undefined1)(int)ROUND(fStack_90 * 255.9);
                  *(undefined1 *)((int)piVar5 + 0x21) = (undefined1)iStack_88;
                  iStack_88 = (int)ROUND(fStack_8c * 255.9);
                  *(undefined1 *)((int)piVar5 + 0x22) = (undefined1)iStack_88;
                  piVar5[4] = 0x3f800000;
                  fVar2 = (float)param_1[0x16f];
                  fVar3 = (float)param_1[0x170];
                  piVar5[5] = (int)(fStack_78 - *pfVar1);
                  piVar5[6] = (int)(fStack_74 - fVar2);
                  piVar5[7] = (int)(fStack_70 - fVar3);
                  iVar7 = iStack_7c;
                }
              }
              iStack_7c = iVar7 + 1;
            } while (iStack_7c < param_1[0x9f2]);
            fVar2 = fStack_6c;
            fStack_28 = fStack_58;
          }
          iStack_80 = iStack_80 + 1;
        } while (iStack_80 < param_1[0x9f1]);
      }
      iStack_84 = iStack_84 + 1;
    } while (iStack_84 < param_1[0x9f0]);
  }
  return;
}



void __fastcall FUN_1018fdc0(int param_1)

{
  int iVar1;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x2300) = 0;
  *(undefined4 *)(param_1 + 0x22fc) = 0;
  *(undefined4 *)(param_1 + 0x22f8) = 0;
  local_4 = param_1;
  iVar1 = thunk_FUN_100579a0();
  if (iVar1 != 0) {
    local_4 = param_1 + -0x4c8;
    FUN_101dafa0(&local_4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1018fe50(void)

{
  if ((_DAT_10525aa0 & 1) == 0) {
    _DAT_10525aa0 = _DAT_10525aa0 | 1;
    FUN_100c78d0(&DAT_10525938,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10525974,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_10144f80(&DAT_105259b0,"m_flSpawnTime",0x5c4,4);
    FUN_100c7640(&DAT_105259ec,"m_FadeStartTime",0x5c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10525a28,"m_FadeEndTime",0x5cc,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10525a64,"m_CurrentStage",0x5b4,1,0,&LAB_1018fe10);
  }
  FUN_100c7610(&DAT_10525974,5,"DT_ParticleSmokeGrenade");
  return 1;
}



void __thiscall FUN_1018ff30(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_retaddr;
  undefined1 auStack_102 [258];
  
  if (param_1 == 0x5b0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -0xe8;
  }
  cVar2 = FUN_1011da40(param_1 + -0xe4,iVar4);
  if (cVar2 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x27f0) + 4))(param_2,param_3);
    *(undefined4 *)(param_1 + 0x2814) = 0x3f000000;
    FUN_10191ef0(0x42200000);
    *(undefined4 *)(param_1 + 0x281c) = 0;
    pcVar1 = *(code **)(*(int *)(param_1 + -0x5b0) + 0x28);
    *(undefined4 *)(param_1 + 0x2820) = 0;
    *(undefined4 *)(param_1 + 0x282c) = 0x40400000;
    *(undefined4 *)(param_1 + 0x2830) = 0x41200000;
    *(undefined4 *)(param_1 + 0x2834) = 0;
    uVar3 = (*pcVar1)();
    FUN_10040ce0(uVar3);
    FUN_102c5470(auStack_102 + -6,0x100,"particle/particle_smoker");
    uVar3 = FUN_1011e5a0(auStack_102 + -6);
    *(undefined4 *)(param_1 + 0x3ac) = uVar3;
    if (*(char *)(param_1 + 4) == '\x02') {
      FUN_1018f750();
    }
    if (unaff_retaddr != (undefined4 *)0x0) {
      iVar4 = (**(code **)*unaff_retaddr)("-FillVolume",0);
      if (iVar4 != 0) {
        FUN_1018f750();
      }
    }
    pcVar1 = *(code **)(*(int *)(param_1 + -0x5b0) + 0x1ac);
    *(undefined1 *)(param_1 + 0x3a8) = 1;
    (*pcVar1)(0xc4a1a000);
    iVar4 = thunk_FUN_100579a0();
    if (iVar4 != 0) {
      FUN_100608e0(*(undefined4 *)(iVar4 + 0x1450),auStack_102 + -0xe);
    }
  }
  return;
}



undefined ** FUN_101900a0(void)

{
  return &PTR_LAB_104b8458;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101900b0(void)

{
  if ((_DAT_105260d8 & 1) == 0) {
    _DAT_105260d8 = _DAT_105260d8 | 1;
    FUN_100c78d0(&DAT_10525d18,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10525d54,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_10144f20(&DAT_10525d90,"m_hPlayer",0x7dc,4,FUN_10145000);
    FUN_100c78d0(&DAT_10525dcc,"m_nSpeed",0x7e0,4,0,0);
    FUN_100c78d0(&DAT_10525e08,"m_nRPM",0x7e4,4,0,0);
    FUN_100c7640(&DAT_10525e44,"m_flThrottle",0x7e8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10525e80,"m_nBoostTimeLeft",0x7ec,4,0,0);
    FUN_100c78d0(&DAT_10525ebc,"m_nHasBoost",0x7f0,4,0,0);
    FUN_100c78d0(&DAT_10525ef8,"m_nScannerDisabledWeapons",0x7f4,4,0,0);
    FUN_100c78d0(&DAT_10525f34,"m_nScannerDisabledVehicle",0x7f8,4,0,0);
    FUN_100c78d0(&DAT_10525f70,"m_bEnterAnimOn",0x818,1,0,0);
    FUN_100c78d0(&DAT_10525fac,"m_bExitAnimOn",0x819,1,0,0);
    FUN_100c78d0(&DAT_10525fe8,"m_bUnableToFire",0x865,1,0,0);
    FUN_100c7690(&DAT_10526024,"m_vecEyeExitEndpoint",0x858,0xc,0,FUN_100c77e0);
    FUN_10144f50(&DAT_10526060,"m_bHasGun",0x864,1);
    FUN_100c7690(&DAT_1052609c,"m_vecGunCrosshair",0x820,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_10525d54,0xf,"DT_PropVehicleDriveable");
  return 1;
}



undefined * FUN_101902a0(void)

{
  return &DAT_104b8440;
}



void __thiscall FUN_101902b0(int param_1,undefined4 param_2)

{
  FUN_1002feb0(param_2);
  *(undefined4 *)(param_1 + 0x860) = *(undefined4 *)(param_1 + 0x7d4);
  return;
}



void __fastcall FUN_101902d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)PTR_DAT_104ab088;
  uVar2 = (**(code **)(*(int *)(param_1 + -8) + 0x20))();
  (**(code **)(iVar1 + 0x8c))(uVar2);
  return;
}



void FUN_10190300(undefined4 *param_1)

{
  *param_1 = 0x40c00000;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10190310(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_10512e44 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return *(undefined4 *)((iVar1 + 3) * 0x10 + DAT_10512e4c);
}



int __fastcall FUN_10190340(int *param_1)

{
  int iVar1;
  
  if (param_1[0x1f1] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x28))();
    if (iVar1 != 0) {
      FUN_10030c10();
    }
  }
  if (((int *)param_1[0x1f1] == (int *)0x0) || (*(int *)param_1[0x1f1] == 0)) {
    return 0;
  }
  return (-(uint)((*(byte *)(param_1 + 0x1b) & 0x30) != 0) & 0xfffffffe) + 2;
}



void __thiscall FUN_10190390(int param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  float unaff_ESI;
  float10 fVar2;
  float *unaff_retaddr;
  undefined4 uStack_18;
  float fStack_14;
  undefined1 auStack_10 [16];
  
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x90))("vehicle_driver_eyes");
  FUN_10030f90(uVar1,auStack_10,auStack_10 + -0xc);
  if (unaff_retaddr != (float *)0x0) {
    fVar2 = (float10)FUN_102be220(param_4[1],uStack_18);
    if (fVar2 <= (float10)unaff_retaddr[1]) {
      if (fVar2 < (float10)*unaff_retaddr) {
        fVar2 = (float10)*unaff_retaddr;
      }
    }
    else {
      fVar2 = (float10)unaff_retaddr[1];
    }
    param_4[1] = (float)(fVar2 + (float10)uStack_18);
  }
  if (param_2 != (float *)0x0) {
    fVar2 = (float10)FUN_102be220(*param_4,unaff_ESI);
    if (fVar2 <= (float10)param_2[1]) {
      if (fVar2 < (float10)*param_2) {
        fVar2 = (float10)*param_2;
      }
    }
    else {
      fVar2 = (float10)param_2[1];
    }
    *param_4 = (float)(fVar2 + (float10)unaff_ESI);
  }
  if (param_3 != (float *)0x0) {
    fVar2 = (float10)FUN_102be220(param_4[2],fStack_14);
    if ((float10)param_3[1] < fVar2) {
      param_4[2] = param_3[1] + fStack_14;
      return;
    }
    if (fVar2 < (float10)*param_3) {
      fVar2 = (float10)*param_3;
    }
    param_4[2] = (float)(fVar2 + (float10)fStack_14);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101904b0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = 0;
  if ((_DAT_10526134 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1052613c) != 0) {
    local_8 = 0xc2aa0000;
    local_4 = 0x41c80000;
    (**(code **)(*(int *)(param_1 + -0x7d8) + 0x314))(0,&local_8,0,param_3 + 0xc);
  }
  return;
}



int __thiscall FUN_10190530(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return -(uint)(param_2 != 0);
  }
  return -(uint)(*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != param_2);
}



void __thiscall FUN_10190570(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  FUN_10037c70(param_2);
  uVar1 = *(uint *)(param_1 + 0x7d4);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
     (((uVar1 = *(uint *)(param_1 + 0x860), uVar1 == 0xffffffff ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)))) {
    uVar1 = *(uint *)(param_1 + 0x7d4);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    (**(code **)(*(int *)(param_1 + -8) + 0x310))(uVar3);
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x7d4);
  if ((((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) &&
     (((uVar1 = *(uint *)(param_1 + 0x860), uVar1 != 0xffffffff &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)))) {
    pcVar2 = *(code **)(*(int *)(param_1 + -8) + 0x1ac);
    *(undefined1 *)(param_1 + 0x8a2) = 0;
    (*pcVar2)(0xbf800000);
  }
  return;
}



void __thiscall
FUN_101906a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0xffffffff) {
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
      uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      goto LAB_101906cd;
    }
  }
  uVar2 = 0;
LAB_101906cd:
  FUN_1015bf10(uVar2,param_3,param_4,*(undefined1 *)(param_1 + 0x40),*(undefined1 *)(param_1 + 0x41)
               ,param_1 + 0x80,param_1 + 0x94,param_5);
  return;
}



void __fastcall FUN_10190700(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 local_1c;
  int local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  float local_8;
  
  if (*(char *)(param_1 + 0x8c) != '\0') {
    pcVar8 = "gunhair";
    FUN_100e1ba0("gunhair");
    iVar3 = FUN_100e4520(pcVar8);
    if (iVar3 != 0) {
      iVar4 = FUN_1009e590();
      local_1c._0_4_ = (float)(iVar4 / 2);
      iVar4 = FUN_1009e570();
      local_1c = (double)CONCAT44(local_1c._4_4_,(float)(iVar4 / 2));
      FUN_1016b5c0(param_1 + 0x48,local_c);
      local_14 = FUN_1009e590();
      local_1c = (double)(float)local_1c;
      iVar4 = FUN_1009e570();
      local_14 = (*(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa4)) / 2;
      local_1c = (double)CONCAT44(local_1c._4_4_,
                                  ((float)local_1c - ((float)iVar4 * local_8 + 1.0) * 0.5) -
                                  (float)local_14);
      if (*(char *)(param_1 + 0x8d) == '\0') {
        iVar3 = FUN_100e1720();
        puVar5 = (undefined4 *)(iVar3 + 0x10);
      }
      else {
        iVar3 = FUN_100e1720();
        puVar5 = (undefined4 *)(iVar3 + 0x14);
      }
      local_10 = *puVar5;
      puVar5 = &local_10;
      uVar6 = FUN_10323720(puVar5);
      uVar7 = FUN_10323720(uVar6);
      FUN_100e1d00(uVar7,uVar6,puVar5);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      pcVar8 = "dmg_bio";
      FUN_100e1ba0("dmg_bio");
      iVar3 = FUN_100e4520(pcVar8);
      if (iVar3 != 0) {
        if (*(char *)(param_1 + 0x31) == '\0') {
          puVar9 = &local_1c;
          local_1c = (double)CONCAT44(local_1c._4_4_,0xffff0000);
          local_10 = FUN_1009e570(puVar9);
          uVar6 = FUN_10323720();
          local_10 = FUN_1009e590(uVar6);
          uVar7 = FUN_10323720();
          FUN_100e1d00(uVar7,uVar6,puVar9);
          *(undefined1 *)(param_1 + 0x31) = 1;
          *(undefined4 *)(param_1 + 0x2c) = 0;
          *(undefined1 *)(param_1 + 0x30) = 1;
        }
        else {
          cVar1 = (char)*(undefined4 *)(param_1 + 0x2c);
          if (*(char *)(param_1 + 0x30) == '\0') {
            bVar2 = cVar1 * '\n' + 0x37;
          }
          else {
            bVar2 = cVar1 * -10 - 1;
          }
          puVar9 = &local_1c;
          local_1c._0_3_ = (uint3)bVar2 << 0x10;
          local_1c._0_4_ = (float)CONCAT13(0xff,(int3)local_1c);
          local_10 = FUN_1009e570(puVar9);
          uVar6 = FUN_10323720();
          local_10 = FUN_1009e590(uVar6);
          uVar7 = FUN_10323720();
          FUN_100e1d00(uVar7,uVar6,puVar9);
          iVar3 = (*(int *)(param_1 + 0x2c) + 1) % 0x14;
          *(int *)(param_1 + 0x2c) = iVar3;
          if (iVar3 == 0) {
            *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) ^ 1;
          }
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    pcVar8 = "dmg_bio";
    FUN_100e1ba0("dmg_bio");
    iVar3 = FUN_100e4520(pcVar8);
    if (iVar3 != 0) {
      if (*(char *)(param_1 + 0x39) == '\0') {
        puVar9 = &local_1c;
        local_1c = (double)CONCAT44(local_1c._4_4_,0xffff0000);
        local_10 = FUN_1009e570(puVar9);
        uVar6 = FUN_10323720();
        local_10 = FUN_1009e590(uVar6);
        uVar7 = FUN_10323720();
        FUN_100e1d00(uVar7,uVar6,puVar9);
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x39) = 1;
        *(undefined1 *)(param_1 + 0x38) = 1;
        return;
      }
      cVar1 = (char)*(undefined4 *)(param_1 + 0x34);
      if (*(char *)(param_1 + 0x38) == '\0') {
        bVar2 = cVar1 * '\n' + 0x37;
      }
      else {
        bVar2 = cVar1 * -10 - 1;
      }
      puVar9 = &local_1c;
      local_1c._0_3_ = (uint3)bVar2 << 0x10;
      local_1c._0_4_ = (float)CONCAT13(0xff,(int3)local_1c);
      local_10 = FUN_1009e570(puVar9);
      uVar6 = FUN_10323720();
      local_10 = FUN_1009e590(uVar6);
      uVar7 = FUN_10323720();
      FUN_100e1d00(uVar7,uVar6,puVar9);
      iVar3 = (*(int *)(param_1 + 0x34) + 1) % 0x14;
      *(int *)(param_1 + 0x34) = iVar3;
      if (iVar3 == 0) {
        *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) ^ 1;
      }
    }
  }
  return;
}



void __fastcall FUN_10190ac0(undefined4 *param_1)

{
  *param_1 = C_PropVehicleDriveable::vftable;
  param_1[1] = C_PropVehicleDriveable::vftable;
  param_1[2] = C_PropVehicleDriveable::vftable;
  param_1[3] = C_PropVehicleDriveable::vftable;
  param_1[0x132] = C_PropVehicleDriveable::vftable;
  param_1[0x1f6] = C_PropVehicleDriveable::vftable;
  param_1[0x20b] = CInterpolatedVarArrayBase<Vector,0>::vftable;
  *(undefined2 *)(param_1 + 0x20f) = 0;
  *(undefined2 *)((int)param_1 + 0x83a) = 0;
  FUN_100012f0(param_1[0x213]);
  FUN_100012f0(param_1[0x210]);
  if (param_1[0x20d] != 0) {
    FUN_100012f0(param_1[0x20d] + -4);
  }
  param_1[0x20d] = 0;
  param_1[0x20b] = IInterpolatedVar::vftable;
  FUN_1003bf00();
  return;
}



undefined4 __thiscall FUN_10190b60(undefined4 param_1,byte param_2)

{
  FUN_10190ac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10190b80(void)

{
  char *pcVar1;
  
  if ((_DAT_105260f8 & 1) == 0) {
    _DAT_105260f8 = _DAT_105260f8 | 1;
    _DAT_105260dc = "C_PropVehicleDriveable";
    _DAT_105260e4 = 0;
    _DAT_105260e8 = 0;
    _DAT_105260ec = 0;
    _DAT_105260f0 = 0;
    _DAT_105260f4 = 0;
    pcVar1 = "C_PropVehicleDriveable";
    do {
      _DAT_105260e0 = pcVar1;
      pcVar1 = _DAT_105260e0 + 1;
    } while (*_DAT_105260e0 != '\0');
    _DAT_105260e0 = _DAT_105260e0 + -0x103cac40;
    _atexit((_func_4879 *)&LAB_10368940);
  }
  _DAT_104b844c = &DAT_104a5e1c;
  _DAT_104b8444 = 1;
  _DAT_104b8440 = &DAT_104b84a4;
  return &DAT_104b8440;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_10190c10(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_10039c20();
  param_1[0x1f6] = IClientVehicle::vftable;
  *param_1 = C_PropVehicleDriveable::vftable;
  param_1[1] = C_PropVehicleDriveable::vftable;
  param_1[2] = C_PropVehicleDriveable::vftable;
  param_1[3] = C_PropVehicleDriveable::vftable;
  param_1[0x132] = C_PropVehicleDriveable::vftable;
  param_1[0x1f6] = C_PropVehicleDriveable::vftable;
  puVar1 = param_1 + 0x20b;
  param_1[0x1f7] = 0xffffffff;
  *puVar1 = CInterpolatedVarArrayBase<Vector,0>::vftable;
  param_1[0x20d] = 0;
  *(undefined2 *)(param_1 + 0x20e) = 0;
  *(undefined2 *)((int)param_1 + 0x83a) = 0;
  *(undefined2 *)(param_1 + 0x20f) = 0;
  *(undefined2 *)((int)param_1 + 0x83e) = 0x10;
  FUN_10045010(4);
  param_1[0x214] = 0;
  param_1[0x211] = 0;
  param_1[0x215] = "C_PropVehicleDriveable::m_iv_vecGunCrosshair";
  param_1[0x20c] = 0;
  *(undefined1 *)(param_1 + 0x212) = 1;
  *(undefined1 *)((int)param_1 + 0x849) = 0;
  param_1[0x210] = 0;
  param_1[0x213] = 0;
  *puVar1 = CInterpolatedVar<Vector>::vftable;
  FUN_10041840(1);
  param_1[0x21a] = 0xffffffff;
  _memset(param_1 + 0x21b,0,0x78);
  param_1[0x21d] = 0x41200000;
  param_1[0x21b] = param_1;
  param_1[0x21e] = 0x42340000;
  *(undefined1 *)(param_1 + 0x21c) = 1;
  *(undefined1 *)(param_1 + 0x22a) = 1;
  param_1[0x21f] = 0x41a00000;
  iVar3 = 0;
  param_1[0x220] = 0x42b40000;
  if ((_DAT_1052f584 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar2 = *(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_1052f58c);
  param_1[0x207] = uVar2;
  param_1[0x221] = uVar2;
  FUN_10048f90(param_1 + 0x208,puVar1,2,0);
  return param_1;
}



void __fastcall FUN_10190da0(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}



undefined4 __thiscall FUN_10190db0(int *param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (param_2 < iVar1) {
      return *(undefined4 *)(param_1[2] + param_2 * 4);
    }
  }
  return 0xffffffff;
}



void __fastcall FUN_10190de0(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  return;
}



void __fastcall FUN_10190df0(undefined4 *param_1)

{
  *param_1 = C_RecipientFilter::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  return;
}



void __fastcall FUN_10190e20(undefined4 *param_1)

{
  *param_1 = C_RecipientFilter::vftable;
  FUN_101499e0();
  *param_1 = IRecipientFilter::vftable;
  return;
}



undefined4 * __thiscall FUN_10190e40(undefined4 *param_1,byte param_2)

{
  *param_1 = C_RecipientFilter::vftable;
  FUN_101499e0();
  *param_1 = IRecipientFilter::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10190e70(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_20 [8];
  
  if ((((char)param_1[7] == '\0') &&
      (cVar2 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x38))(), cVar2 != '\0')) &&
     (cVar2 = FUN_100579c0(), cVar2 != '\0')) {
    pcVar1 = *(code **)(*param_1 + 0xc);
    *(undefined1 *)(param_1 + 7) = 1;
    iVar3 = (*pcVar1)();
    if ((iVar3 != 0) && ((0 < DAT_104b850c || (DAT_104b8504 != '\0')))) {
      for (iVar3 = (**(code **)(*DAT_104f319c + 0x208))(); iVar3 != -1;
          iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3)) {
        FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_recipientfilter.cpp",0xcb
                     ,iVar3);
        iVar4 = FUN_100579a0();
        if (iVar4 != 0) {
          auStack_20[0] = *(undefined4 *)(iVar4 + 0x50);
          FUN_101dafa0(auStack_20);
        }
        FUN_100992b0();
      }
    }
  }
  return;
}



void __thiscall FUN_10190f50(int param_1,int *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  uVar4 = (**(code **)(*param_2 + 4))();
  *(undefined1 *)(param_1 + 4) = uVar4;
  uVar4 = (**(code **)(*param_2 + 8))();
  *(undefined1 *)(param_1 + 5) = uVar4;
  *(char *)(param_1 + 0x1c) = (char)param_2[7];
  *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)((int)param_2 + 0x1d);
  iVar5 = (**(code **)(*param_2 + 0xc))();
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      uVar6 = (**(code **)(*param_2 + 0x10))(iVar8);
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0xc) < iVar2 + 1) {
        FUN_10227a50((iVar2 - *(int *)(param_1 + 0xc)) + 1);
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      iVar3 = *(int *)(param_1 + 8);
      iVar7 = (*(int *)(param_1 + 0x14) - iVar2) + -1;
      *(int *)(param_1 + 0x18) = iVar3;
      if (0 < iVar7) {
        _Src = (void *)(iVar3 + iVar2 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar7 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar6;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  return;
}



void __thiscall FUN_10191010(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_2;
  if ((param_2 != 0) &&
     ((param_2 = *(int *)(param_2 + 0x50), *(char *)(param_1 + 0x1c) == '\0' ||
      ((DAT_104b850c < 1 && (DAT_104b8504 == '\0')))))) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      piVar4 = *(int **)(param_1 + 8);
      do {
        if (*piVar4 == param_2) {
          if (iVar3 != -1) {
            return;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x14));
    }
    cVar2 = FUN_10058260(iVar1);
    if (cVar2 != '\0') {
      FUN_100608e0(*(undefined4 *)(param_1 + 0x14),&param_2);
    }
  }
  return;
}



undefined4 * __fastcall FUN_10191090(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *param_1 = CLocalPlayerFilter::vftable;
  iVar3 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_recipientfilter.cpp",0xe4,
                 iVar3);
    iVar1 = FUN_100579a0();
    if (iVar1 != 0) {
      uVar2 = FUN_100579a0();
      FUN_10191010(uVar2);
    }
    FUN_100992b0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return param_1;
}



void __fastcall FUN_10191110(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_100579c0();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0;
    for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
        iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_recipientfilter.cpp",0x59,
                   iVar2);
      uVar3 = FUN_100579a0();
      FUN_10191010(uVar3);
      FUN_100992b0();
    }
  }
  return;
}



void FUN_10191190(void)

{
  FUN_10191110();
  return;
}



undefined ** FUN_101911a0(void)

{
  return &PTR_LAB_104b8528;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101911b0(void)

{
  if ((_DAT_10526594 & 1) == 0) {
    _DAT_10526594 = _DAT_10526594 | 1;
    FUN_100c78d0(&DAT_10526198,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105261d4,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c7640(&DAT_10526210,"m_SpawnRate",0x5b4,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_1052624c,"m_StartColor",0x5b8,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10526288,"m_EndColor",0x5c4,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_105262c4,"m_ParticleLifetime",0x5d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526300,"m_StopEmitTime",0x5d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052633c,"m_MinSpeed",0x5dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526378,"m_MaxSpeed",0x5e0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105263b4,"m_MinDirectedSpeed",0x5e4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105263f0,"m_MaxDirectedSpeed",0x5e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052642c,"m_StartSize",0x5ec,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526468,"m_EndSize",0x5f0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105264a4,"m_SpawnRadius",0x5f4,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_105264e0,"m_bEmit",0x604,1,0,0);
    FUN_100c78d0(&DAT_1052651c,"m_nAttachment",0x608,4,0,0);
    FUN_100c7640(&DAT_10526558,"m_Opacity",0x5d0,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_105261d4,0x10,"DT_SmokeTrail");
  return 1;
}



void __thiscall FUN_101913e0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x1c))();
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x608) < 1)) {
    FUN_10042370(param_2,param_3,param_4);
    return;
  }
  (**(code **)(*(int *)(iVar1 + 4) + 0x98))(*(int *)(param_1 + 0x608),param_3,param_4);
  return;
}



void __thiscall FUN_10191440(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x604) = param_2;
  return;
}



undefined ** FUN_10191450(void)

{
  return &PTR_LAB_104b8540;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10191460(void)

{
  if ((_DAT_10526994 & 1) == 0) {
    _DAT_10526994 = _DAT_10526994 | 1;
    FUN_100c78d0(&DAT_10526598,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105265d4,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c7640(&DAT_10526610,"m_SpawnRate",0x5b4,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_1052664c,"m_StartColor",0x5b8,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_10526688,"m_EndColor",0x5c4,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_105266c4,"m_ParticleLifetime",0x5d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526700,"m_StopEmitTime",0x5d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052673c,"m_MinSpeed",0x5dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526778,"m_MaxSpeed",0x5e0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105267b4,"m_StartSize",0x5e4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105267f0,"m_EndSize",0x5e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1052682c,"m_SpawnRadius",0x5ec,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10526868,"m_bEmit",0x5fc,1,0,0);
    FUN_100c78d0(&DAT_105268a4,"m_nAttachment",0x600,4,0,0);
    FUN_100c7640(&DAT_105268e0,"m_Opacity",0x5d0,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1052691c,"m_bDamaged",0x5fd,1,0,0);
    FUN_100c7640(&DAT_10526958,"m_flFlareScale",0x610,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_105265d4,0x10,"DT_RocketTrail");
  return 1;
}



void __thiscall FUN_10191690(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x1c))();
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x600) < 1)) {
    FUN_10042370(param_2,param_3,param_4);
    return;
  }
  (**(code **)(*(int *)(iVar1 + 4) + 0x98))(*(int *)(param_1 + 0x600),param_3,param_4);
  return;
}



undefined ** FUN_101916f0(void)

{
  return &PTR_LAB_104b8558;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10191700(void)

{
  if ((_DAT_10526bb4 & 1) == 0) {
    _DAT_10526bb4 = _DAT_10526bb4 | 1;
    FUN_100c78d0(&DAT_10526998,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_105269d4,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c7640(&DAT_10526a10,"m_flSpawnRate",0x5b4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526a4c,"m_flParticleLifetime",0x5b8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526a88,"m_flStartSize",0x5bc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526ac4,"m_flEndSize",0x5c0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526b00,"m_flSpawnRadius",0x5c4,4,0,FUN_100c77d0);
    FUN_10144f50(&DAT_10526b3c,"m_bEmit",0x5cc,1);
    FUN_10144f50(&DAT_10526b78,"m_bDontRemove",0x5cd,1);
  }
  FUN_100c7610(&DAT_105269d4,8,"DT_SporeExplosion");
  return 1;
}



void __fastcall FUN_10191830(undefined4 *param_1)

{
  *param_1 = C_SporeExplosion::vftable;
  param_1[1] = C_SporeExplosion::vftable;
  param_1[2] = C_SporeExplosion::vftable;
  param_1[3] = C_SporeExplosion::vftable;
  param_1[0x132] = C_SporeExplosion::vftable;
  param_1[0x16c] = C_SporeExplosion::vftable;
  if (param_1[0x178] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __fastcall FUN_10191890(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0x5b0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1011da40(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_10001310(0x108);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("C_SporeExplosion");
      *puVar3 = SporeEffect::vftable;
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = FUN_10120460("particle/fire");
      *(undefined4 *)(param_1 + 0x20) = uVar4;
      uVar4 = (**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
      FUN_10120a10(uVar4);
      FUN_10120470(0x42800000,0x43000000);
    }
  }
  return;
}



void FUN_10191940(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(3,"Missile.ShotDown",param_1,param_2,0);
  return;
}



undefined ** FUN_10191960(void)

{
  return &PTR_LAB_104b8570;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10191970(void)

{
  if ((_DAT_10526dd4 & 1) == 0) {
    _DAT_10526dd4 = _DAT_10526dd4 | 1;
    FUN_100c78d0(&DAT_10526bb8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10526bf4,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c7640(&DAT_10526c30,"m_flSpawnRate",0x5bc,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_10526c6c,"m_vecEndColor",0x5b0,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_10526ca8,"m_flParticleLifetime",0x5c0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526ce4,"m_flStartSize",0x5c4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526d20,"m_flEndSize",0x5c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526d5c,"m_flSpawnRadius",0x5cc,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_10526d98,"m_bEmit",0x5dc,1,0,0);
  }
  FUN_100c7610(&DAT_10526bf4,8,"DT_SporeTrail");
  return 1;
}



void __thiscall FUN_10191ab0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + -8);
    uVar2 = FUN_1011e290(0);
    (**(code **)(iVar1 + 0x274))(uVar2);
  }
  return;
}



void __fastcall FUN_10191ae0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_40 [64];
  
  uVar1 = FUN_102bfb30(local_40,param_1 + 0x13c);
  FUN_102bf850(uVar1);
  return;
}



undefined ** FUN_10191b10(void)

{
  return &PTR_LAB_104b8588;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10191b20(void)

{
  if ((_DAT_10526ec8 & 1) == 0) {
    _DAT_10526ec8 = _DAT_10526ec8 | 1;
    FUN_100c78d0(&DAT_10526dd8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10526e14,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c78d0(&DAT_10526e50,"m_nAttachment",0x5b4,4,0,0);
    FUN_100c7640(&DAT_10526e8c,"m_flLifetime",0x5b8,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10526e14,3,"DT_FireTrail");
  return 1;
}



undefined ** FUN_10191bc0(void)

{
  return &PTR_LAB_104b85a0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10191bd0(void)

{
  if ((_DAT_10527254 & 1) == 0) {
    _DAT_10527254 = _DAT_10527254 | 1;
    FUN_100c78d0(&DAT_10526ed0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10526f0c,"baseclass",0,0,PTR_DAT_104a4458,&LAB_100c7870);
    FUN_100c7640(&DAT_10526f48,"m_SpawnRate",0x5b4,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_10526f84,"m_Color",0x5b8,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_10526fc0,"m_ParticleLifetime",0x5c8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10526ffc,"m_StopEmitTime",0x5d0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527038,"m_MinSpeed",0x5d4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527074,"m_MaxSpeed",0x5d8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105270b0,"m_MinDirectedSpeed",0x5dc,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105270ec,"m_MaxDirectedSpeed",0x5e0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527128,"m_StartSize",0x5e4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_10527164,"m_EndSize",0x5e8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_105271a0,"m_SpawnRadius",0x5ec,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_105271dc,"m_bEmit",0x5fc,1,0,0);
    FUN_100c7640(&DAT_10527218,"m_Opacity",0x5c4,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_10526f0c,0xe,"DT_DustTrail");
  return 1;
}



void FUN_10191dc0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"particle/smokesprites_0001",param_1,param_2,0);
  return;
}



void FUN_10191de0(void)

{
  FUN_10192620();
  return;
}



void FUN_10191df0(void)

{
  FUN_10192620();
  return;
}



void FUN_10191e00(void)

{
  FUN_10192c80();
  return;
}



void __fastcall FUN_10191e10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_1011e290();
  iVar1 = *(int *)(iVar2 + 0x108);
  *(int *)(iVar2 + 0x108) = iVar1 + 1;
  *(int *)(param_1 + 0xf4) = iVar1;
  return;
}



void FUN_10191e40(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)1.4426950408889634 * (float10)param_2 * (float10)-2.3104906;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  *(float *)(param_1 + 0x18) = (float)((float10)*(float *)(param_1 + 0x18) * fVar1);
  *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar1);
  *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar1);
  return;
}



float10 FUN_10191e90(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  *(float *)(param_1 + 0x24) =
       (float)((float10)param_2 * (float10)*(float *)(param_1 + 0x38) +
              (float10)*(float *)(param_1 + 0x24));
  fVar2 = (float10)1.4426950408889634 * (float10)param_2 * (float10)-1.3862944;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  *(float *)(param_1 + 0x38) = (float)(fVar1 * (float10)*(float *)(param_1 + 0x38));
  return (float10)*(float *)(param_1 + 0x24);
}



undefined4 __thiscall FUN_10191ed0(undefined4 param_1,byte param_2)

{
  FUN_101206f0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10191ef0(int param_1,float param_2)

{
  *(float *)(param_1 + 0x5b4) = param_2;
  *(float *)(param_1 + 0x614) = 1.0 / param_2;
  *(undefined4 *)(param_1 + 0x618) = 0;
  return;
}



void __thiscall FUN_10191f10(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  if (((*(int *)(param_1 + 0x158) != 0) && (*(char *)(param_1 + 0x13c) != '\0')) &&
     ((*(float *)(param_1 + 0x110) == 0.0 ||
      (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0x110))))) {
    local_38 = param_2;
    FUN_100446a0();
    fVar1 = -param_2;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
    fStack_24 = fVar1 * *(float *)(param_1 + -0x3b4) + *pfVar3;
    fStack_20 = *(float *)(param_1 + -0x3b0) * fVar1 + pfVar3[1];
    fStack_1c = fVar1 * *(float *)(param_1 + -0x3ac) + pfVar3[2];
    FUN_10046000(auStack_c,0,0);
    while (*(float *)(param_1 + 0x150) <= local_38) {
      local_38 = local_38 - *(float *)(param_1 + 0x150);
      *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x14c);
      fVar1 = param_2 - local_38;
      FUN_10057700(-*(float *)(param_1 + 300),*(undefined4 *)(param_1 + 300));
      fStack_30 = fStack_24 + fStack_30;
      fStack_2c = fStack_2c + fStack_20;
      fStack_28 = fStack_28 + fStack_1c;
      FUN_100446a0();
      pfVar3 = &fStack_30;
      fStack_30 = fVar1 * *(float *)(param_1 + -0x3b4) + fStack_30;
      fStack_2c = *(float *)(param_1 + -0x3b0) * fVar1 + fStack_2c;
      fStack_28 = fVar1 * *(float *)(param_1 + -0x3ac) + fStack_28;
      iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,1,pfVar3);
      iVar4 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0x144 + iVar4 * 4),pfVar3);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        pfVar3 = (float *)(iVar4 + 0x18);
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x10c);
        FUN_10057700(0xbf800000,0x3f800000);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                   (*(undefined4 *)(param_1 + 0x114),
                                    *(undefined4 *)(param_1 + 0x118));
        *pfVar3 = (float)((float10)*pfVar3 * fVar6);
        *(float *)(iVar4 + 0x1c) = (float)((float10)*(float *)(iVar4 + 0x1c) * fVar6);
        *(float *)(iVar4 + 0x20) = (float)(fVar6 * (float10)*(float *)(iVar4 + 0x20));
        FUN_100446a0();
        fVar1 = *(float *)(param_1 + -0x3b0);
        fVar2 = *(float *)(param_1 + -0x3ac);
        *pfVar3 = *(float *)(param_1 + -0x3b4) + *pfVar3;
        *(float *)(iVar4 + 0x1c) = fVar1 + *(float *)(iVar4 + 0x1c);
        *(float *)(iVar4 + 0x20) = fVar2 + *(float *)(iVar4 + 0x20);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                   (*(undefined4 *)(param_1 + 0x11c),
                                    *(undefined4 *)(param_1 + 0x120));
        *pfVar3 = (float)((float10)fStack_1c * fVar6 + (float10)*pfVar3);
        *(float *)(iVar4 + 0x1c) =
             (float)((float10)fStack_18 * fVar6 + (float10)*(float *)(iVar4 + 0x1c));
        *(float *)(iVar4 + 0x20) =
             (float)(fVar6 * (float10)fStack_14 + (float10)*(float *)(iVar4 + 0x20));
        if (*(float *)(param_1 + 0xf0) <= *(float *)(param_1 + 0xf4)) {
          fStack_20 = *(float *)(param_1 + 0xf4);
        }
        else {
          fStack_20 = *(float *)(param_1 + 0xf0);
        }
        if (fStack_20 < *(float *)(param_1 + 0xf8)) {
          fStack_20 = *(float *)(param_1 + 0xf8);
        }
        fStack_20 = 1.0 / fStack_20;
        fStack_28 = fStack_20 * *(float *)(param_1 + 0xf0);
        fStack_24 = *(float *)(param_1 + 0xf4) * fStack_20;
        fStack_20 = *(float *)(param_1 + 0xf8) * fStack_20;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbe4ccccd,0x3e4ccccd);
        fVar7 = (float10)fStack_30 * fVar6 + (float10)*(float *)(param_1 + 0xf0);
        fVar9 = (float10)*(float *)(param_1 + 0xf4) + (float10)fStack_2c * fVar6;
        fVar10 = (float10)*(float *)(param_1 + 0xf8) + (float10)fStack_28 * fVar6;
        fVar6 = (float10)1;
        if (fVar7 <= fVar6) {
          if (fVar7 < (float10)0) {
            fVar7 = (float10)0;
          }
        }
        else {
          fVar7 = fVar6;
        }
        fVar8 = (float10)0;
        if (fVar9 <= fVar6) {
          if (fVar9 < fVar8) {
            fVar9 = fVar8;
          }
        }
        else {
          fVar9 = fVar6;
        }
        if (fVar10 <= fVar6) {
          if (fVar8 <= fVar10) {
            fVar6 = fVar10;
          }
          else {
            fVar6 = fVar8;
          }
        }
        fVar10 = (float10)255.0;
        *(char *)(iVar4 + 0x30) = (char)(int)ROUND(fVar7 * fVar10);
        *(char *)(iVar4 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
        *(char *)(iVar4 + 0x32) = (char)(int)ROUND(fVar10 * fVar6);
        *(char *)(iVar4 + 0x35) = (char)(int)ROUND(*(float *)(param_1 + 0x124));
        *(char *)(iVar4 + 0x36) = (char)(int)ROUND(*(float *)(param_1 + 0x128));
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                   (*(float *)(param_1 + 0x108) * 0.75,
                                    *(float *)(param_1 + 0x108) * 1.25);
        if (fVar6 <= (float10)1) {
          if (fVar6 < (float10)0) {
            fVar6 = (float10)0;
          }
        }
        else {
          fVar6 = (float10)1;
        }
        *(undefined1 *)(iVar4 + 0x34) = 0;
        *(char *)(iVar4 + 0x33) = (char)(int)ROUND(fVar6 * (float10)255.0);
        iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar4 + 0x24) = (float)iVar5;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
        *(float *)(iVar4 + 0x38) = (float)fVar6;
      }
    }
    *(float *)(param_1 + 0x150) = *(float *)(param_1 + 0x150) - local_38;
  }
  return;
}



void FUN_10192460(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar2 = (float *)(param_1 + 0x18);
  fVar3 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar1 = (float)(fVar3 - (float10)param_2 * (float10)64.0);
  FUN_10057700(0xbf000000,0x3f000000);
  *pfVar2 = *pfVar2 + fStack_c;
  *(float *)(param_1 + 0x1c) = fStack_8 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = fStack_4 + *(float *)(param_1 + 0x20);
  (*(code *)PTR_FUN_104d4da8)();
  *pfVar2 = *pfVar2 * fVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x20) = fVar1 * *(float *)(param_1 + 0x20);
  return;
}



void FUN_101924f0(float *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)fsin(((float10)*(float *)(param_2 + 0x2c) / (float10)*(float *)(param_2 + 0x28))
                        * (float10)3.141592653589793);
  fVar4 = (float10)0.003921569;
  bVar1 = *(byte *)(param_2 + 0x31);
  bVar2 = *(byte *)(param_2 + 0x32);
  fVar3 = fVar3 * (float10)*(byte *)(param_2 + 0x33) * fVar4;
  *param_1 = (float)((float10)*(byte *)(param_2 + 0x30) * fVar3 * fVar4);
  param_1[1] = (float)((float10)bVar1 * fVar3 * fVar4);
  param_1[2] = (float)(fVar3 * (float10)bVar2 * fVar4);
  return;
}



undefined4 * __fastcall FUN_10192560(undefined4 *param_1)

{
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_SporeExplosion::vftable;
  param_1[1] = C_SporeExplosion::vftable;
  param_1[2] = C_SporeExplosion::vftable;
  param_1[3] = C_SporeExplosion::vftable;
  param_1[0x132] = C_SporeExplosion::vftable;
  param_1[0x16c] = C_SporeExplosion::vftable;
  param_1[0x175] = 0xbf800000;
  param_1[0x176] = 0;
  param_1[0x178] = 0;
  param_1[0x16d] = 0x42000000;
  param_1[0x177] = 0;
  param_1[0x16e] = 0x40a00000;
  param_1[0x16f] = 0x42000000;
  param_1[0x170] = 0x42800000;
  param_1[0x171] = 0x42000000;
  param_1[0x175] = 0x3d000000;
  param_1[0x176] = 0;
  *(undefined1 *)((int)param_1 + 0x5cd) = 0;
  *(undefined1 *)(param_1 + 0x173) = 1;
  return param_1;
}



undefined4 __thiscall FUN_10192620(undefined4 param_1,byte param_2)

{
  FUN_10191830();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10192640(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_100497e0(param_2);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x5c0) = *(undefined4 *)(param_1 + 0x5ac);
    *(float *)(param_1 + 0x5cc) = 1.0 / *(float *)(param_1 + 0x5ac);
    *(undefined4 *)(param_1 + 0x5d0) = 0;
    iVar2 = *(int *)(param_1 + 0x5a8);
    uVar3 = FUN_1011e290(0);
    (**(code **)(iVar2 + 4))(uVar3);
  }
  else if (*(char *)(param_1 + 0x5c4) != '\0') {
    *(undefined4 *)(param_1 + 0x5c0) = *(undefined4 *)(param_1 + 0x5ac);
    *(float *)(param_1 + 0x5cc) = 1.0 / *(float *)(param_1 + 0x5ac);
    *(undefined4 *)(param_1 + 0x5d0) = 0;
  }
  if (*(char *)(param_1 + 0x5c5) == '\0') {
    puVar1 = (uint *)(*(int *)(param_1 + 0x5d4) + 0xec);
    *puVar1 = *puVar1 & 0xfffffffb;
    return;
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x5d4) + 0xec);
  *puVar1 = *puVar1 | 4;
  return;
}



void __fastcall FUN_101926e0(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  undefined1 uStack_28;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar4 = (**(code **)(*param_1 + 0x2c))(&local_18);
  FUN_102bbcf0(uVar4);
  iVar9 = 0;
  do {
    fVar1 = -(float)param_1[0x171];
    fVar2 = (float)param_1[0x171] - fVar1;
    iVar5 = FUN_10144ec0();
    iVar6 = FUN_10144ec0();
    iVar7 = FUN_10144ec0();
    pfVar8 = (float *)(**(code **)(*param_1 + 0x28))();
    fStack_c = *pfVar8 + (float)iVar5 * 3.051851e-05 * fVar2 + fVar1;
    fStack_8 = pfVar8[1] + (float)iVar6 * 3.051851e-05 * fVar2 + fVar1;
    fStack_4 = pfVar8[2] + (float)iVar7 * 3.051851e-05 * fVar2 + fVar1;
    iVar5 = FUN_10120670(0x3c,param_1[0x174],&fStack_c);
    if (iVar5 == 0) {
      return;
    }
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined1 *)(iVar5 + 0x30) = 0xe1;
    *(undefined4 *)(iVar5 + 0x28) = 0x40000000;
    *(undefined1 *)(iVar5 + 0x31) = 0x8c;
    *(undefined1 *)(iVar5 + 0x32) = 0x40;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    uVar3 = FUN_10118cd0(0x80,0xff);
    *(undefined1 *)(iVar5 + 0x33) = uVar3;
    *(undefined1 *)(iVar5 + 0x34) = 0;
    uVar3 = FUN_10118cd0(1,2);
    *(undefined1 *)(iVar5 + 0x35) = uVar3;
    *(undefined1 *)(iVar5 + 0x36) = 1;
    fVar10 = (float10)FUN_10118cb0(0x43000000,0x43800000);
    iVar9 = iVar9 + 1;
    *(float *)(iVar5 + 0x18) = (float)((float10)local_18 * fVar10);
    *(float *)(iVar5 + 0x1c) = (float)((float10)fStack_14 * fVar10);
    *(float *)(iVar5 + 0x20) = (float)((float10)fStack_10 * fVar10);
  } while (iVar9 < 4);
  fVar2 = -((float)param_1[0x171] * 0.5);
  fVar1 = (float)param_1[0x171] * 0.5 - fVar2;
  iVar9 = FUN_10144ec0();
  iVar5 = FUN_10144ec0();
  iVar6 = FUN_10144ec0();
  pfVar8 = (float *)(**(code **)(*param_1 + 0x28))();
  fStack_c = *pfVar8 + (float)iVar9 * 3.051851e-05 * fVar1 + fVar2;
  fStack_8 = pfVar8[1] + (float)iVar5 * 3.051851e-05 * fVar1 + fVar2;
  fStack_4 = pfVar8[2] + (float)iVar6 * 3.051851e-05 * fVar1 + fVar2;
  iVar9 = FUN_10120670(0x3c,DAT_10525534,&fStack_c);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x2c) = 0;
    *(undefined4 *)(iVar9 + 0x28) = 0x3f800000;
    fVar10 = (float10)FUN_10118cb0(0,0x43b40000);
    *(float *)(iVar9 + 0x24) = (float)fVar10;
    fVar10 = (float10)FUN_10118cb0(0xc0000000,0x40000000);
    *(float *)(iVar9 + 0x38) = (float)fVar10;
    *(undefined1 *)(iVar9 + 0x30) = 0xe1;
    *(undefined1 *)(iVar9 + 0x31) = 0x8c;
    *(undefined1 *)(iVar9 + 0x32) = 0x40;
    uVar3 = FUN_10118cd0(0x20,0x40);
    *(undefined1 *)(iVar9 + 0x33) = uVar3;
    *(undefined1 *)(iVar9 + 0x34) = 0;
    uStack_28 = (undefined1)(int)ROUND((float)param_1[0x16f]);
    *(undefined1 *)(iVar9 + 0x35) = uStack_28;
    uStack_28 = (undefined1)(int)ROUND((float)param_1[0x170]);
    *(undefined1 *)(iVar9 + 0x36) = uStack_28;
    fVar10 = (float10)FUN_10118cb0(0x42800000,0x43000000);
    *(float *)(iVar9 + 0x18) = (float)((float10)local_18 * fVar10);
    *(float *)(iVar9 + 0x1c) = (float)((float10)fStack_14 * fVar10);
    *(float *)(iVar9 + 0x20) = (float)((float10)fStack_10 * fVar10);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10192a00(int param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  
  if (*(char *)(param_1 + 0x104) == '\0') {
    return;
  }
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
  pfVar4 = (float *)FUN_101645f0();
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
                              (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
                              (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3));
  iVar5 = 0;
  if ((_DAT_105272b4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  bVar2 = *(float *)(param_1 + 0x100) != *(float *)(param_1 + 0xec);
  if ((float)fVar6 < *(float *)(iVar5 * 0x10 + 0x2c + DAT_105272bc)) {
    if (!bVar2) goto LAB_10192ad3;
    fVar1 = *(float *)(param_1 + 0xec);
  }
  else {
    if (bVar2) goto LAB_10192ad3;
    fVar1 = *(float *)(param_1 + 0xec) * 0.5;
  }
  *(float *)(param_1 + 0x100) = fVar1;
  *(float *)(param_1 + 0x10c) = 1.0 / fVar1;
LAB_10192ad3:
  while (*(float *)(param_1 + 0x110) <= param_2) {
    param_2 = param_2 - *(float *)(param_1 + 0x110);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x10c);
    FUN_101926e0();
  }
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) - param_2;
  return;
}



void __thiscall FUN_10192b20(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
  bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
  while (!bVar3) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 4);
    fVar1 = *(float *)(param_2 + 8) + *(float *)(iVar2 + 0x24);
    *(float *)(iVar2 + 0x24) = fVar1;
    if (*(float *)(param_1 + 0xf0) < fVar1) {
      FUN_10119360(iVar2);
    }
    iVar2 = *(int *)(param_2 + 0x10);
    bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
  }
  return;
}



undefined4 __thiscall FUN_10192b70(undefined4 param_1,byte param_2)

{
  FUN_100de970();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10192b90(undefined4 *param_1)

{
  FUN_10018910();
  *param_1 = C_SporeTrail::vftable;
  param_1[1] = C_SporeTrail::vftable;
  param_1[2] = C_SporeTrail::vftable;
  param_1[3] = C_SporeTrail::vftable;
  param_1[0x132] = C_SporeTrail::vftable;
  param_1[0x179] = 0xbf800000;
  param_1[0x17a] = 0;
  param_1[0x191] = 0;
  param_1[0x16f] = 0x41200000;
  param_1[0x170] = 0x40a00000;
  param_1[0x171] = 0x420c0000;
  param_1[0x172] = 0x425c0000;
  param_1[0x173] = 0x40000000;
  param_1[0x179] = 0x3e4ccccd;
  param_1[0x17a] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  *(undefined1 *)(param_1 + 0x177) = 1;
  return param_1;
}



undefined4 * __thiscall FUN_10192c80(undefined4 *param_1,byte param_2)

{
  *param_1 = C_SporeTrail::vftable;
  param_1[1] = C_SporeTrail::vftable;
  param_1[2] = C_SporeTrail::vftable;
  param_1[3] = C_SporeTrail::vftable;
  param_1[0x132] = C_SporeTrail::vftable;
  if (param_1[0x191] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  FUN_100189c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10192ce0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x4c8;
  }
  cVar1 = FUN_1011da40(param_1 + 0x4cc,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x5e0) = DAT_10525534;
    *(undefined4 *)(param_1 + 0x644) = param_2;
    *(undefined4 *)(param_1 + 0x5e4) = 0x3c800000;
    *(undefined4 *)(param_1 + 0x5e8) = 0;
  }
  return;
}



void __fastcall FUN_10192d40(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_10057700(0xc0800000,0x40800000);
  iVar2 = FUN_1011e100(0x3c,*(undefined4 *)(param_1 + 0x5e0));
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = local_c;
    *(undefined4 *)(iVar2 + 0x10) = local_8;
    *(undefined4 *)(iVar2 + 0x14) = local_4;
    iVar3 = FUN_10118cd0(0,0x168);
    *(float *)(iVar2 + 0x24) = (float)iVar3;
    fVar4 = (float10)FUN_10118cb0(0xc0000000,0x40000000);
    *(float *)(iVar2 + 0x38) = (float)fVar4;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined1 *)(iVar2 + 0x30) = 0xe1;
    *(undefined1 *)(iVar2 + 0x31) = 0x8c;
    *(undefined4 *)(iVar2 + 0x28) = 0x3f000000;
    *(undefined1 *)(iVar2 + 0x32) = 0x40;
    uVar1 = FUN_10118cd0(0x40,0x80);
    *(undefined1 *)(iVar2 + 0x33) = uVar1;
    *(undefined1 *)(iVar2 + 0x34) = 0;
    *(undefined1 *)(iVar2 + 0x35) = 1;
    *(undefined1 *)(iVar2 + 0x36) = 1;
    FUN_10057700(0xc1000000,0x41000000);
    *(undefined4 *)(iVar2 + 0x18) = local_c;
    *(undefined4 *)(iVar2 + 0x1c) = local_8;
    *(undefined4 *)(iVar2 + 0x20) = local_4;
  }
  return;
}



void __thiscall FUN_10192e40(int param_1,float param_2)

{
  if ((*(int *)(param_1 + 0x17c) != 0) && (*(char *)(param_1 + 0x114) != '\0')) {
    while (*(float *)(param_1 + 0x120) <= param_2) {
      param_2 = param_2 - *(float *)(param_1 + 0x120);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x11c);
      FUN_10192d40();
    }
    *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) - param_2;
  }
  return;
}



void __thiscall FUN_10192ea0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  if (*(char *)(param_1 + 0x114) != '\0') {
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
    bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
    while (!bVar3) {
      fVar1 = *(float *)(param_2 + 8);
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 4);
      *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0x18) * fVar1 + *(float *)(iVar2 + 0xc);
      *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x1c) * fVar1 + *(float *)(iVar2 + 0x10);
      *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x20) * fVar1 + *(float *)(iVar2 + 0x14);
      fVar1 = *(float *)(param_2 + 8) + *(float *)(iVar2 + 0x2c);
      *(float *)(iVar2 + 0x2c) = fVar1;
      if (*(float *)(iVar2 + 0x28) <= fVar1) {
        FUN_10119360(iVar2);
      }
      iVar2 = *(int *)(param_2 + 0x10);
      bVar3 = iVar2 == *(int *)(param_2 + 4) + 4;
    }
  }
  return;
}



void __thiscall FUN_10192f20(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  if (((*(int *)(param_1 + 0x184) != 0) && (*(char *)(param_1 + 0x134) != '\0')) &&
     ((*(float *)(param_1 + 0x108) == 0.0 ||
      (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0x108))))) {
    local_38 = param_2;
    FUN_100446a0();
    fVar1 = -param_2;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
    fStack_24 = fVar1 * *(float *)(param_1 + -0x3b4) + *pfVar3;
    fStack_20 = *(float *)(param_1 + -0x3b0) * fVar1 + pfVar3[1];
    fStack_1c = fVar1 * *(float *)(param_1 + -0x3ac) + pfVar3[2];
    FUN_10046000(auStack_c,0,0);
    while (*(float *)(param_1 + 0x17c) <= local_38) {
      local_38 = local_38 - *(float *)(param_1 + 0x17c);
      *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
      fVar1 = param_2 - local_38;
      FUN_10057700(-*(float *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x124));
      fStack_30 = fStack_24 + fStack_30;
      fStack_2c = fStack_2c + fStack_20;
      fStack_28 = fStack_28 + fStack_1c;
      FUN_100446a0();
      pfVar3 = &fStack_30;
      fStack_30 = fVar1 * *(float *)(param_1 + -0x3b4) + fStack_30;
      fStack_2c = *(float *)(param_1 + -0x3b0) * fVar1 + fStack_2c;
      fStack_28 = fVar1 * *(float *)(param_1 + -0x3ac) + fStack_28;
      iVar4 = (**(code **)(*DAT_104f31d8 + 8))(0,0,pfVar3);
      iVar4 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0x138 + iVar4 * 4),pfVar3);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        pfVar3 = (float *)(iVar4 + 0x18);
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x100);
        FUN_10057700(0xbf800000,0x3f800000);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                   (*(undefined4 *)(param_1 + 0x10c),
                                    *(undefined4 *)(param_1 + 0x110));
        *pfVar3 = (float)((float10)*pfVar3 * fVar6);
        *(float *)(iVar4 + 0x1c) = (float)((float10)*(float *)(iVar4 + 0x1c) * fVar6);
        *(float *)(iVar4 + 0x20) = (float)(fVar6 * (float10)*(float *)(iVar4 + 0x20));
        FUN_100446a0();
        fVar1 = *(float *)(param_1 + -0x3b0);
        fVar2 = *(float *)(param_1 + -0x3ac);
        *pfVar3 = *(float *)(param_1 + -0x3b4) + *pfVar3;
        *(float *)(iVar4 + 0x1c) = fVar1 + *(float *)(iVar4 + 0x1c);
        *(float *)(iVar4 + 0x20) = fVar2 + *(float *)(iVar4 + 0x20);
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                   (*(undefined4 *)(param_1 + 0x114),
                                    *(undefined4 *)(param_1 + 0x118));
        *pfVar3 = (float)((float10)fStack_1c * fVar6 + (float10)*pfVar3);
        *(float *)(iVar4 + 0x1c) =
             (float)((float10)fStack_18 * fVar6 + (float10)*(float *)(iVar4 + 0x1c));
        *(float *)(iVar4 + 0x20) =
             (float)(fVar6 * (float10)fStack_14 + (float10)*(float *)(iVar4 + 0x20));
        if (*(float *)(param_1 + 0xf0) <= *(float *)(param_1 + 0xf4)) {
          fStack_20 = *(float *)(param_1 + 0xf4);
        }
        else {
          fStack_20 = *(float *)(param_1 + 0xf0);
        }
        if (fStack_20 < *(float *)(param_1 + 0xf8)) {
          fStack_20 = *(float *)(param_1 + 0xf8);
        }
        fStack_20 = 1.0 / fStack_20;
        fStack_28 = fStack_20 * *(float *)(param_1 + 0xf0);
        fStack_24 = *(float *)(param_1 + 0xf4) * fStack_20;
        fStack_20 = *(float *)(param_1 + 0xf8) * fStack_20;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbe4ccccd,0x3e4ccccd);
        fVar7 = (float10)fStack_30 * fVar6 + (float10)*(float *)(param_1 + 0xf0);
        fVar9 = (float10)*(float *)(param_1 + 0xf4) + (float10)fStack_2c * fVar6;
        fVar10 = (float10)*(float *)(param_1 + 0xf8) + (float10)fStack_28 * fVar6;
        fVar6 = (float10)1;
        if (fVar7 <= fVar6) {
          if (fVar7 < (float10)0) {
            fVar7 = (float10)0;
          }
        }
        else {
          fVar7 = fVar6;
        }
        fVar8 = (float10)0;
        if (fVar9 <= fVar6) {
          if (fVar9 < fVar8) {
            fVar9 = fVar8;
          }
        }
        else {
          fVar9 = fVar6;
        }
        if (fVar10 <= fVar6) {
          if (fVar8 <= fVar10) {
            fVar6 = fVar10;
          }
          else {
            fVar6 = fVar8;
          }
        }
        fVar10 = (float10)255.0;
        *(char *)(iVar4 + 0x30) = (char)(int)ROUND(fVar7 * fVar10);
        *(char *)(iVar4 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
        *(char *)(iVar4 + 0x32) = (char)(int)ROUND(fVar10 * fVar6);
        *(char *)(iVar4 + 0x35) = (char)(int)ROUND(*(float *)(param_1 + 0x11c));
        *(char *)(iVar4 + 0x36) = (char)(int)ROUND(*(float *)(param_1 + 0x120));
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                   (*(float *)(param_1 + 0xfc) * 0.75,
                                    *(float *)(param_1 + 0xfc) * 1.25);
        if (fVar6 <= (float10)1) {
          if (fVar6 < (float10)0) {
            fVar6 = (float10)0;
          }
        }
        else {
          fVar6 = (float10)1;
        }
        if ((*(float *)(param_1 + 0x108) != 0.0) &&
           (*(float *)(param_1 + 0x104) < *(float *)(param_1 + 0x108))) {
          fVar6 = SQRT(((float10)*(float *)(param_1 + 0x108) -
                       (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) /
                       ((float10)*(float *)(param_1 + 0x108) - (float10)*(float *)(param_1 + 0x104))
                      ) * fVar6;
        }
        *(undefined1 *)(iVar4 + 0x34) = 0;
        *(char *)(iVar4 + 0x33) = (char)(int)ROUND(fVar6 * (float10)255.0);
        iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
        *(float *)(iVar4 + 0x24) = (float)iVar5;
        fVar6 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xbf800000,0x3f800000);
        *(float *)(iVar4 + 0x38) = (float)fVar6;
      }
    }
    *(float *)(param_1 + 0x17c) = *(float *)(param_1 + 0x17c) - local_38;
  }
  return;
}



undefined4 * __fastcall FUN_101934b0(undefined4 *param_1)

{
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_SmokeTrail::vftable;
  param_1[1] = C_SmokeTrail::vftable;
  param_1[2] = C_SmokeTrail::vftable;
  param_1[3] = C_SmokeTrail::vftable;
  param_1[0x132] = C_SmokeTrail::vftable;
  param_1[0x16c] = C_SmokeTrail::vftable;
  param_1[0x185] = 0xbf800000;
  param_1[0x186] = 0;
  param_1[0x188] = 0;
  param_1[0x183] = 0;
  param_1[0x16d] = 0x41200000;
  param_1[0x184] = 0;
  param_1[0x185] = 0x3dcccccd;
  param_1[0x186] = 0;
  param_1[0x16e] = 0x3f000000;
  param_1[0x16f] = 0x3f000000;
  param_1[0x170] = 0x3f000000;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x175] = 0x40a00000;
  param_1[0x176] = 0;
  param_1[0x177] = 0x40000000;
  param_1[0x178] = 0x40800000;
  param_1[0x17a] = 0;
  param_1[0x179] = 0;
  param_1[0x17b] = 0x420c0000;
  param_1[0x17c] = 0x425c0000;
  param_1[0x17d] = 0x40000000;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  *(undefined1 *)(param_1 + 0x181) = 1;
  param_1[0x182] = 0xffffffff;
  param_1[0x174] = 0x3f000000;
  if (param_1[0x188] != 0) {
    FUN_101209a0();
    param_1[0x188] = 0;
  }
  param_1[0x187] = 0;
  return param_1;
}



void FUN_10193610(void)

{
  FUN_10196110();
  return;
}



void FUN_10193620(void)

{
  FUN_10196110();
  return;
}



void __fastcall FUN_10193630(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = C_SmokeTrail::vftable;
  param_1[1] = C_SmokeTrail::vftable;
  param_1[2] = C_SmokeTrail::vftable;
  param_1[3] = C_SmokeTrail::vftable;
  param_1[0x132] = C_SmokeTrail::vftable;
  param_1[0x16c] = C_SmokeTrail::vftable;
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (((cVar1 != '\0') && (param_1[0x188] != 0)) && (*(int *)(param_1[0x188] + 0xf4) != -1)) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("OldParticleSystem_ActivateEmitter");
      }
      FUN_102c7fa0(&DAT_10372600,*(undefined4 *)(param_1[0x188] + 0xf4));
      FUN_102c7fa0("emitter",0);
      FUN_102c7fa0("active",0);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_10248d50(0,uVar3);
      FUN_102c8290();
    }
  }
  if (param_1[0x187] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  if (param_1[0x188] != 0) {
    FUN_101209a0();
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __thiscall FUN_10193760(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0x5b0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1011da40(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x6c) = param_2;
    puVar3 = (undefined4 *)FUN_10001310(0x108);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("smokeTrail");
      *puVar3 = CSmokeParticle::vftable;
    }
    if (puVar3 != *(undefined4 **)(param_1 + 0x70)) {
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10120400();
      }
      if (*(int *)(param_1 + 0x70) != 0) {
        FUN_101209a0();
      }
      *(undefined4 **)(param_1 + 0x70) = puVar3;
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      uVar4 = (**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
      FUN_10120a10(uVar4);
      FUN_10120470(0x42800000,0x43000000);
      *(undefined4 *)(param_1 + 0x5c) = DAT_10525530;
      *(undefined4 *)(param_1 + 0x60) = DAT_10525534;
      *(float *)(param_1 + 100) = 1.0 / *(float *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
  }
  return;
}



void __thiscall FUN_10193840(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  cVar4 = FUN_10248c10();
  if (cVar4 != '\0') {
    FUN_102d0a60(param_2);
    cVar4 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (((cVar4 != '\0') && (iVar7 = *(int *)(param_1 + 0x620), iVar7 != 0)) &&
       (piVar5 = (int *)FUN_10016010(), piVar5 != (int *)0x0)) {
      if ((*(char *)(param_1 + 0x604) == '\0') ||
         ((*(float *)(param_1 + 0x5d8) != 0.0 &&
          (*(float *)(param_1 + 0x5d8) <= *(float *)(PTR_DAT_104aa844 + 0xc))))) {
        param_2 = 0;
      }
      else {
        param_2 = 1;
      }
      if (*(int *)(iVar7 + 0xf4) == -1) {
        uVar6 = FUN_10191e10();
        iVar7 = FUN_102c7000(0x20);
        if (iVar7 == 0) {
          uStack_10 = 0;
        }
        else {
          uStack_10 = FUN_102c7020("OldParticleSystem_Create");
        }
        FUN_102c7ea0(&DAT_103862b0,"C_SmokeTrail");
        FUN_102c7fa0(&DAT_10372600,uVar6);
        FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
        FUN_102c7970("DmeRandomEmitter",1);
        uVar6 = FUN_10323720();
        FUN_102c7fa0("count",uVar6);
        FUN_102c8010("duration",0xbf800000);
        FUN_102c7fa0("active",param_2);
        FUN_102c7970("emitter1",1);
        FUN_102c8010("randomamount",0x3f000000);
        FUN_102c7970("emitter2",1);
        FUN_102c8010("randomamount",0x3f000000);
        FUN_102c7970("DmeSpriteEmitter",1);
        FUN_102c7ea0("material","particle/white");
        FUN_102c7970("initializers",1);
        FUN_102c7970("DmePositionPointToEntityInitializer",1);
        uVar6 = (**(code **)(piVar5[2] + 0x24))();
        FUN_102c8030("entindex",uVar6);
        FUN_102c7fa0("attachmentIndex",*(undefined4 *)(param_1 + 0x608));
        FUN_102c8010("randomDist",*(undefined4 *)(param_1 + 0x5f4));
        puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x28))();
        FUN_102c8010("startx",*puVar8);
        iVar7 = (**(code **)(*piVar5 + 0x28))();
        FUN_102c8010("starty",*(undefined4 *)(iVar7 + 4));
        iVar7 = (**(code **)(*piVar5 + 0x28))();
        FUN_102c8010("startz",*(undefined4 *)(iVar7 + 8));
        FUN_102c7970("DmeRandomLifetimeInitializer",1);
        FUN_102c8010("minLifetime",*(undefined4 *)(param_1 + 0x5d4));
        FUN_102c8010("maxLifetime",*(undefined4 *)(param_1 + 0x5d4));
        FUN_102c7970("DmeAttachmentVelocityInitializer",1);
        uVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        FUN_102c8030("entindex",uVar6);
        FUN_102c8010("minAttachmentSpeed",*(undefined4 *)(param_1 + 0x5e4));
        FUN_102c8010("maxAttachmentSpeed",*(undefined4 *)(param_1 + 0x5e8));
        FUN_102c8010("minRandomSpeed",*(undefined4 *)(param_1 + 0x5dc));
        FUN_102c8010("maxRandomSpeed",*(undefined4 *)(param_1 + 0x5e0));
        FUN_102c7970("DmeRandomRollInitializer",1);
        FUN_102c8010("minRoll",0);
        FUN_102c8010("maxRoll",0x43b40000);
        FUN_102c7970("DmeRandomRollSpeedInitializer",1);
        FUN_102c8010("minRollSpeed",0xbf800000);
        FUN_102c8010("maxRollSpeed",0x3f800000);
        FUN_102c7970("DmeRandomValueColorInitializer",1);
        fVar1 = *(float *)(param_1 + 0x5c0) * 255.0;
        if (fVar1 <= 255.0) {
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
        }
        else {
          fVar1 = 255.0;
        }
        fVar2 = *(float *)(param_1 + 0x5bc) * 255.0;
        if (fVar2 <= 255.0) {
          if (fVar2 < 0.0) {
            fVar2 = 0.0;
          }
        }
        else {
          fVar2 = 255.0;
        }
        fVar3 = *(float *)(param_1 + 0x5b8) * 255.0;
        if (fVar3 <= 255.0) {
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
        }
        else {
          fVar3 = 255.0;
        }
        uStack_c = (undefined1)(int)ROUND(fVar2);
        uStack_14._0_2_ = CONCAT11(uStack_c,(char)(int)ROUND(fVar3));
        uStack_c = (undefined1)(int)ROUND(fVar1);
        uStack_14 = CONCAT13(0xff,CONCAT12(uStack_c,(undefined2)uStack_14));
        FUN_102c7e70("startColor",uStack_14);
        FUN_102c8010("minStartValueDelta",0xbe4ccccd);
        FUN_102c8010("maxStartValueDelta",0x3e4ccccd);
        FUN_102c7e70("endColor",0xff000000);
        FUN_102c7970("DmeRandomAlphaInitializer",1);
        uVar9 = FUN_10323720();
        uVar10 = FUN_10323720();
        FUN_102c7fa0("minStartAlpha",0);
        FUN_102c7fa0("maxStartAlpha",0);
        if ((int)uVar9 < 0x100) {
          uVar9 = ((int)uVar9 < 0) - 1 & uVar9;
        }
        else {
          uVar9 = 0xff;
        }
        FUN_102c7fa0("minEndAlpha",uVar9);
        if ((int)uVar10 < 0x100) {
          uVar10 = uVar10 & ((int)uVar10 < 0) - 1;
        }
        else {
          uVar10 = 0xff;
        }
        FUN_102c7fa0("maxEndAlpha",uVar10);
        FUN_102c7970("DmeRandomSizeInitializer",1);
        FUN_102c8010("minStartSize",*(undefined4 *)(param_1 + 0x5ec));
        FUN_102c8010("maxStartSize",*(undefined4 *)(param_1 + 0x5ec));
        FUN_102c8010("minEndSize",*(undefined4 *)(param_1 + 0x5f0));
        FUN_102c8010("maxEndSize",*(undefined4 *)(param_1 + 0x5f0));
        FUN_102c7970("updaters",1);
        FUN_102c7970("DmePositionVelocityUpdater",1);
        FUN_102c7970("DmeRollUpdater",1);
        FUN_102c7970("DmeRollSpeedAttenuateUpdater",1);
        FUN_102c8010("attenuation",0x3f3bbbbc);
        FUN_102c8010("attenuationTme",0x3d088889);
        FUN_102c8010("minRollSpeed",0x3f000000);
        FUN_102c7970("DmeAlphaSineUpdater",1);
        FUN_102c7970("DmeColorUpdater",1);
        FUN_102c7970("DmeSizeUpdater",1);
        uVar6 = FUN_102c8050();
        FUN_102c7ea0("material","particle/particle_noisesphere");
        FUN_102c7ab0(uVar6);
        FUN_10248d50(0,uStack_10);
        FUN_102c8290();
        return;
      }
      iVar7 = FUN_102c7000(0x20);
      if (iVar7 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102c7020("OldParticleSystem_ActivateEmitter");
      }
      FUN_102c7fa0(&DAT_10372600,*(undefined4 *)(*(int *)(param_1 + 0x620) + 0xf4));
      FUN_102c7fa0("emitter",0);
      FUN_102c7fa0("active",param_2);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_10248d50(0,uVar6);
      FUN_102c8290();
    }
  }
  return;
}



undefined4 * __fastcall FUN_10194000(undefined4 *param_1)

{
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_RocketTrail::vftable;
  param_1[1] = C_RocketTrail::vftable;
  param_1[2] = C_RocketTrail::vftable;
  param_1[3] = C_RocketTrail::vftable;
  param_1[0x132] = C_RocketTrail::vftable;
  param_1[0x16c] = C_RocketTrail::vftable;
  param_1[0x187] = 0xbf800000;
  param_1[0x188] = 0;
  param_1[0x18a] = 0;
  param_1[0x185] = 0;
  param_1[0x16d] = 0x41200000;
  param_1[0x186] = 0;
  param_1[0x187] = 0x3dcccccd;
  param_1[0x188] = 0;
  param_1[0x16e] = 0x3f000000;
  param_1[0x16f] = 0x3f000000;
  param_1[0x170] = 0x3f000000;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x175] = 0x40a00000;
  param_1[0x176] = 0;
  param_1[0x177] = 0x40000000;
  param_1[0x178] = 0x40800000;
  param_1[0x179] = 0x420c0000;
  param_1[0x17a] = 0x425c0000;
  param_1[0x17b] = 0x40000000;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  *(undefined1 *)(param_1 + 0x17f) = 1;
  *(undefined1 *)((int)param_1 + 0x5fd) = 0;
  param_1[0x174] = 0x3f000000;
  param_1[0x180] = 0xffffffff;
  if (param_1[0x18a] != 0) {
    FUN_101209a0();
    param_1[0x18a] = 0;
  }
  param_1[0x189] = 0;
  return param_1;
}



void FUN_10194150(void)

{
  FUN_10196170();
  return;
}



void FUN_10194160(void)

{
  FUN_10196170();
  return;
}



void __fastcall FUN_10194170(undefined4 *param_1)

{
  *param_1 = C_RocketTrail::vftable;
  param_1[1] = C_RocketTrail::vftable;
  param_1[2] = C_RocketTrail::vftable;
  param_1[3] = C_RocketTrail::vftable;
  param_1[0x132] = C_RocketTrail::vftable;
  param_1[0x16c] = C_RocketTrail::vftable;
  if (param_1[0x189] != 0) {
    FUN_1011d2e0(param_1 + 0x133);
  }
  if (param_1[0x18a] != 0) {
    FUN_101209a0();
  }
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  FUN_100189c0();
  return;
}



void __thiscall FUN_101941e0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0x5b0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1011da40(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x74) = param_2;
    puVar3 = (undefined4 *)FUN_10001310(0x108);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_101206b0("smokeTrail");
      *puVar3 = CRocketTrailParticle::vftable;
    }
    if (puVar3 != *(undefined4 **)(param_1 + 0x78)) {
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10120400();
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_101209a0();
      }
      *(undefined4 **)(param_1 + 0x78) = puVar3;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar4 = (**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
      FUN_10120a10(uVar4);
      FUN_10120470(0x42800000,0x43000000);
      *(undefined4 *)(param_1 + 100) = DAT_10525530;
      *(undefined4 *)(param_1 + 0x68) = DAT_10525534;
      *(float *)(param_1 + 0x6c) = 1.0 / *(float *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x70) = 0;
      puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0x5b0) + 0x28))();
      *(undefined4 *)(param_1 + 0x54) = *puVar3;
      *(undefined4 *)(param_1 + 0x58) = puVar3[1];
      *(undefined4 *)(param_1 + 0x5c) = puVar3[2];
    }
  }
  return;
}



void __fastcall FUN_101942e0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float unaff_EBX;
  int unaff_ESI;
  float10 fVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int iVar14;
  int iStack_44;
  float local_40;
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
  
  if ((*(int *)(param_1 + 0x160) != 0) && (*(float *)(PTR_DAT_104aa844 + 0x10) != 0.0)) {
    FUN_10120c30(&local_40,"MuzzleFlash");
    piVar1 = (int *)(param_1 + -0x4c8);
    uVar2 = (**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
    FUN_10120a10(uVar2);
    uVar2 = (**(code **)(*piVar1 + 0x2c))(&fStack_30);
    FUN_102bbcf0(uVar2);
    fStack_30 = -fStack_30;
    fStack_2c = -fStack_2c;
    fStack_28 = -fStack_28;
    fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                               (*(float *)(param_1 + 0x148) - 0.5,*(float *)(param_1 + 0x148) + 0.5)
    ;
    local_40 = (float)fVar7;
    iVar14 = 1;
    iStack_44 = 0xb;
    do {
      fStack_18 = (float)iVar14 * *(float *)(param_1 + 0x148);
      fStack_18 = fStack_18 + fStack_18;
      fStack_20 = fStack_38 * fStack_18;
      fStack_1c = fStack_34 * fStack_18;
      fStack_18 = fStack_18 * fStack_30;
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))();
      fStack_2c = fStack_20 + *pfVar3;
      fStack_28 = pfVar3[1] + fStack_1c;
      fStack_24 = pfVar3[2] + fStack_18;
      uVar12 = 1;
      uVar2 = (**(code **)(*DAT_104f31d8 + 8))(1,4,&fStack_2c);
      uVar2 = FUN_1009e470("effects/muzzleflash%d",uVar2);
      uVar2 = FUN_10120460(uVar2);
      iVar4 = FUN_10120670(0x3c,uVar2,uVar12);
      if (iVar4 == 0) goto LAB_10194cdf;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0x3c23d70a;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined1 *)(iVar4 + 0x30) = 0xff;
      *(undefined1 *)(iVar4 + 0x31) = 0xff;
      *(undefined1 *)(iVar4 + 0x32) = 0xff;
      *(undefined1 *)(iVar4 + 0x33) = 0xff;
      *(undefined1 *)(iVar4 + 0x34) = 0x80;
      fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40a00000,0x40c00000);
      iVar14 = (int)ROUND(fVar7 * (float10)unaff_ESI * (float10)0.11111111 * (float10)unaff_EBX);
      uVar13 = (undefined1)iVar14;
      *(undefined1 *)(iVar4 + 0x35) = uVar13;
      *(undefined1 *)(iVar4 + 0x36) = uVar13;
      fStack_3c = (float)(**(code **)(*DAT_104f31d8 + 8))(0,0x168);
      iVar14 = iVar14 + 1;
      iStack_44 = iStack_44 + -1;
      *(float *)(iVar4 + 0x24) = (float)(int)fStack_3c;
      *(undefined4 *)(iVar4 + 0x38) = 0;
    } while (3 < iStack_44);
    if (*(char *)(param_1 + 0x134) != '\0') {
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))();
      fStack_20 = *pfVar3 - *(float *)(param_1 + 0x13c);
      fStack_1c = pfVar3[1] - *(float *)(param_1 + 0x140);
      fStack_18 = pfVar3[2] - *(float *)(param_1 + 0x144);
      (*(code *)PTR_FUN_104d4da8)();
      iStack_44 = FUN_10323720();
      if (0x32 < iStack_44) {
        iStack_44 = 0x32;
      }
      fVar7 = extraout_ST0 / (float10)iStack_44;
      iVar14 = iStack_44 + 1;
      iVar4 = 1;
      fStack_3c = (float)fVar7;
      iStack_44 = iVar14;
      if (1 < iVar14) {
        while( true ) {
          pfVar3 = &fStack_2c;
          fVar9 = (float10)iVar4;
          fStack_2c = (float)((float10)fStack_20 * fVar7 * fVar9 +
                             (float10)*(float *)(param_1 + 0x13c));
          fStack_28 = (float)((float10)*(float *)(param_1 + 0x140) +
                             (float10)fStack_1c * fVar7 * fVar9);
          fStack_24 = (float)((float10)*(float *)(param_1 + 0x144) +
                             fVar9 * (float10)fStack_18 * fVar7);
          iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,1,pfVar3);
          iVar5 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0x14c + iVar5 * 4),pfVar3);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0x2c) = 0;
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                       (*(float *)(param_1 + 0x10c) * 0.9,
                                        *(float *)(param_1 + 0x10c) * 1.1);
            *(float *)(iVar5 + 0x28) = (float)(fVar7 + (float10)*(float *)(param_1 + 0x10c));
            FUN_10057700(0xbf800000,0x3f800000);
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                       (*(undefined4 *)(param_1 + 0x114),
                                        *(undefined4 *)(param_1 + 0x118));
            *(float *)(iVar5 + 0x18) = (float)((float10)*(float *)(iVar5 + 0x18) * fVar7);
            *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar7);
            *(float *)(iVar5 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar5 + 0x20));
            fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
            fVar9 = fVar8 * (float10)*(float *)(param_1 + 0xf0);
            fVar10 = (float10)*(float *)(param_1 + 0xf4) * fVar8;
            fVar8 = (float10)*(float *)(param_1 + 0xf8) * fVar8;
            fVar7 = (float10)1;
            if (fVar9 <= fVar7) {
              if (fVar9 < (float10)0) {
                fVar9 = (float10)0;
              }
            }
            else {
              fVar9 = fVar7;
            }
            fVar11 = (float10)0;
            if (fVar10 <= fVar7) {
              if (fVar10 < fVar11) {
                fVar10 = fVar11;
              }
            }
            else {
              fVar10 = fVar7;
            }
            if (fVar8 <= fVar7) {
              if (fVar8 < fVar11) {
                fVar8 = fVar11;
              }
            }
            else {
              fVar8 = fVar7;
            }
            fVar7 = (float10)255.0;
            *(char *)(iVar5 + 0x30) = (char)(int)ROUND(fVar9 * fVar7);
            *(char *)(iVar5 + 0x31) = (char)(int)ROUND(fVar10 * fVar7);
            *(char *)(iVar5 + 0x32) = (char)(int)ROUND(fVar8 * fVar7);
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
            *(char *)(iVar5 + 0x35) = (char)(int)ROUND(fVar7 * (float10)*(float *)(param_1 + 0x11c))
            ;
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f800000,0x3fa00000);
            *(char *)(iVar5 + 0x36) = (char)(int)ROUND(fVar7 * (float10)*(float *)(param_1 + 0x120))
            ;
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                       (*(float *)(param_1 + 0x108) * 0.75,
                                        *(float *)(param_1 + 0x108) * 1.25);
            if (fVar7 <= (float10)1) {
              if (fVar7 < (float10)0) {
                fVar7 = (float10)0;
              }
            }
            else {
              fVar7 = (float10)1;
            }
            *(undefined1 *)(iVar5 + 0x34) = 0;
            *(char *)(iVar5 + 0x33) = (char)(int)ROUND(fVar7 * (float10)255.0);
            iVar14 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
            *(float *)(iVar5 + 0x24) = (float)iVar14;
            fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
            *(float *)(iVar5 + 0x38) = (float)fVar7;
            iVar14 = iStack_44;
          }
          iVar4 = iVar4 + 1;
          if (iVar14 <= iVar4) break;
          fVar7 = (float10)fStack_3c;
        }
      }
    }
    if (*(char *)(param_1 + 0x135) != '\0') {
      FUN_10120ca0(&iStack_44,"C_RocketTrail::damaged");
      uVar2 = (**(code **)(*piVar1 + 0x28))();
      FUN_10120a10(uVar2);
      uVar2 = FUN_10120460("sprites/white");
      iVar14 = 8;
      do {
        fStack_3c = (float)FUN_10144ec0();
        fStack_20 = (float)(int)fStack_3c * 3.051851e-05 * 16.0 - 8.0;
        fStack_3c = (float)FUN_10144ec0();
        fStack_1c = (float)(int)fStack_3c * 3.051851e-05 * 16.0 - 8.0;
        fStack_3c = (float)FUN_10144ec0();
        fStack_18 = (float)(int)fStack_3c * 3.051851e-05 * 16.0 - 8.0;
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))();
        fStack_14 = fStack_20 + *pfVar3;
        fStack_10 = pfVar3[1] + fStack_1c;
        fStack_c = pfVar3[2] + fStack_18;
        iVar4 = FUN_10120670(0x3c,uVar2,&fStack_14);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x2c) = 0;
          *(undefined4 *)(iVar4 + 0x28) = 0x3e800000;
          fStack_3c = (float)FUN_10144ec0();
          *(float *)(iVar4 + 0x18) =
               ((float)(int)fStack_3c * 3.051851e-05 + (float)(int)fStack_3c * 3.051851e-05) - 1.0;
          fStack_3c = (float)FUN_10144ec0();
          *(float *)(iVar4 + 0x1c) =
               ((float)(int)fStack_3c * 3.051851e-05 + (float)(int)fStack_3c * 3.051851e-05) - 1.0;
          fStack_3c = (float)FUN_10144ec0();
          *(float *)(iVar4 + 0x20) =
               ((float)(int)fStack_3c * 3.051851e-05 + (float)(int)fStack_3c * 3.051851e-05) - 1.0;
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x43000000);
          *(float *)(iVar4 + 0x18) = (float)(fVar7 * (float10)*(float *)(iVar4 + 0x18));
          *(float *)(iVar4 + 0x1c) = (float)((float10)*(float *)(iVar4 + 0x1c) * fVar7);
          *(float *)(iVar4 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar4 + 0x20));
          fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
          fVar9 = fVar8 * (float10)*(float *)(param_1 + 0xf0);
          fVar10 = (float10)*(float *)(param_1 + 0xf4) * fVar8;
          fVar8 = (float10)*(float *)(param_1 + 0xf8) * fVar8;
          fVar7 = (float10)1;
          if (fVar9 <= fVar7) {
            if (fVar9 < (float10)0) {
              fVar9 = (float10)0;
            }
          }
          else {
            fVar9 = fVar7;
          }
          fVar11 = (float10)0;
          if (fVar10 <= fVar7) {
            if (fVar10 < fVar11) {
              fVar10 = fVar11;
            }
          }
          else {
            fVar10 = fVar7;
          }
          if (fVar8 <= fVar7) {
            if (fVar8 < fVar11) {
              fVar8 = fVar11;
            }
          }
          else {
            fVar8 = fVar7;
          }
          fVar7 = (float10)255.0;
          *(undefined1 *)(iVar4 + 0x35) = 8;
          *(undefined1 *)(iVar4 + 0x36) = 0x20;
          *(undefined1 *)(iVar4 + 0x33) = 0xff;
          *(undefined1 *)(iVar4 + 0x34) = 0;
          *(char *)(iVar4 + 0x30) = (char)(int)ROUND(fVar9 * fVar7);
          *(char *)(iVar4 + 0x31) = (char)(int)ROUND(fVar10 * fVar7);
          iVar14 = (int)ROUND(fVar8 * fVar7);
          *(char *)(iVar4 + 0x32) = (char)iVar14;
          iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
          *(float *)(iVar4 + 0x24) = (float)iVar5;
          fVar7 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1000000,0x41000000);
          *(float *)(iVar4 + 0x38) = (float)fVar7;
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      if (iStack_44 != 0) {
        FUN_101209a0();
      }
    }
    puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
    *(undefined4 *)(param_1 + 0x13c) = *puVar6;
    *(undefined4 *)(param_1 + 0x140) = puVar6[1];
    *(undefined4 *)(param_1 + 0x144) = puVar6[2];
LAB_10194cdf:
    if (unaff_EBX != 0.0) {
      FUN_101209a0();
    }
  }
  return;
}



void FUN_10194d40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_20 [32];
  
  FUN_10191090();
  FUN_1014d820(local_20,0,"Missile.ShotDown",param_1,0,0);
  puVar1 = (undefined4 *)FUN_10001310(0xd8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100dd800();
    *puVar1 = CExplosionOverlay::vftable;
    puVar1[0x29] = 0;
    puVar1[1] = *param_1;
    puVar1[2] = param_1[1];
    puVar1[3] = param_1[2];
    puVar1[0x22] = 1;
    puVar1[0x2a] = 0x3f800000;
    puVar1[0x2b] = 0x3f666666;
    puVar1[0x2c] = 0x3f333333;
    puVar1[0xd] = 0x3c23d70a;
    puVar1[0xe] = 0x3ba3d70a;
    FUN_100dea10();
  }
  FUN_10190e20();
  return;
}



void __thiscall FUN_10194e40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x114) != '\0') {
    *(undefined1 *)(param_2 + 0x2028) = 1;
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
    *(int *)(param_2 + 0x2024) = iVar2;
    if (iVar2 != *(int *)(param_2 + 4) + 4) {
      **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(param_2 + 0x2024);
      if (iVar2 != 0) {
        local_c = 0x3f800000;
        local_8 = 0x3f800000;
        local_4 = 0x3f800000;
        do {
          iVar1 = *(int *)(param_1 + 0x17c);
          local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                     *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) +
                     *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x6c);
          local_14 = *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                     *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) +
                     *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x7c);
          local_10 = *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                     *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) +
                     *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) + *(float *)(iVar1 + 0x8c);
          FUN_10069880(*(undefined4 *)(param_2 + 8),&local_18,&local_c,0x3f800000,0x40800000);
          iVar2 = FUN_10069d60(local_10);
        } while (iVar2 != 0);
      }
    }
  }
  return;
}



void FUN_10194f50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_6e [2];
  undefined4 auStack_6c [8];
  undefined4 auStack_4c [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*(int *)(iVar1 + 4) + 0x98))(1,param_2,param_3);
  FUN_102be860(param_3,param_2,auStack_6e + -0xe);
  puVar2 = (undefined4 *)(auStack_6e + -0xe);
  puVar3 = auStack_4c;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0x3f800000;
  FUN_102bf850(auStack_4c);
  return;
}



undefined4 * __fastcall FUN_10194fe0(undefined4 *param_1)

{
  FUN_100d51a0();
  *param_1 = C_FireTrail::vftable;
  param_1[1] = C_FireTrail::vftable;
  param_1[2] = C_FireTrail::vftable;
  param_1[3] = C_FireTrail::vftable;
  param_1[0x132] = C_FireTrail::vftable;
  param_1[0x16c] = C_FireTrail::vftable;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  return param_1;
}



void FUN_10195030(void)

{
  FUN_101961d0();
  return;
}



void FUN_10195040(void)

{
  FUN_101961d0();
  return;
}



void __fastcall FUN_10195050(undefined4 *param_1)

{
  *param_1 = C_FireTrail::vftable;
  param_1[1] = C_FireTrail::vftable;
  param_1[2] = C_FireTrail::vftable;
  param_1[3] = C_FireTrail::vftable;
  param_1[0x132] = C_FireTrail::vftable;
  param_1[0x16c] = C_FireTrail::vftable;
  if (param_1[0x175] != 0) {
    FUN_101209a0();
  }
  if (param_1[0x174] != 0) {
    FUN_101209a0();
  }
  FUN_100d5040();
  return;
}



void __fastcall FUN_101950b0(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 fVar8;
  int iStack_34;
  undefined1 local_30 [4];
  float fStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x108) == 0) {
    return;
  }
  if ((*(float *)(param_1 + 0xf0) != 0.0) &&
     (*(float *)(param_1 + 0xf0) <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
    return;
  }
  FUN_10120c30(local_30,"FireTrail");
  piVar1 = (int *)(param_1 + -0x4c8);
  uVar3 = (**(code **)(*(int *)(param_1 + -0x4c8) + 0x28))();
  FUN_10120a10(uVar3);
  pfVar4 = (float *)(**(code **)(*piVar1 + 0x28))();
  fStack_18 = *pfVar4 - *(float *)(param_1 + 300);
  fStack_14 = pfVar4[1] - *(float *)(param_1 + 0x130);
  fStack_10 = pfVar4[2] - *(float *)(param_1 + 0x134);
  (*(code *)PTR_FUN_104d4da8)();
  iStack_34 = FUN_10323720();
  if (iStack_34 < 0x21) {
    if (iStack_34 < 1) {
      iStack_34 = 1;
    }
  }
  else {
    iStack_34 = 0x20;
  }
  fVar8 = (float10)iStack_34;
  iVar6 = iStack_34 + 1;
  iStack_34 = 1;
  fStack_2c = (float)(extraout_ST0 / fVar8);
  iStack_28 = iVar6;
  if (1 < iVar6) {
    do {
      FUN_10057700(0xc0800000,0x40800000);
      pfVar4 = &fStack_24;
      fVar2 = (float)iStack_34;
      fStack_24 = fStack_c + *(float *)(param_1 + 300) + fStack_18 * fStack_2c * fVar2;
      fStack_20 = fStack_14 * fStack_2c * fVar2 + *(float *)(param_1 + 0x130) + fStack_8;
      fStack_1c = fStack_4 + *(float *)(param_1 + 0x134) + fVar2 * fStack_10 * fStack_2c;
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))(2,6,pfVar4);
      iVar5 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0x110 + iVar5 * 4),pfVar4);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 0x28) = 0x3f000000;
        FUN_10057700(0,0x3f800000);
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x42800000);
        *(float *)(iVar5 + 0x18) = (float)((float10)*(float *)(iVar5 + 0x18) * fVar8);
        *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar8);
        *(float *)(iVar5 + 0x20) = (float)(fVar8 * (float10)*(float *)(iVar5 + 0x20));
        *(float *)(iVar5 + 0x20) = *(float *)(iVar5 + 0x20) + 50.0;
        *(undefined1 *)(iVar5 + 0x30) = 0xff;
        *(undefined1 *)(iVar5 + 0x31) = 0xff;
        *(undefined4 *)(iVar5 + 0x24) = 0;
        *(undefined1 *)(iVar5 + 0x32) = 0xff;
        *(undefined1 *)(iVar5 + 0x35) = 0x10;
        *(undefined1 *)(iVar5 + 0x36) = 4;
        *(undefined1 *)(iVar5 + 0x33) = 0xff;
        *(undefined1 *)(iVar5 + 0x34) = 0;
        fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
        *(float *)(iVar5 + 0x38) = (float)fVar8;
        iVar6 = iStack_28;
      }
      iStack_34 = iStack_34 + 1;
    } while (iStack_34 < iVar6);
  }
  FUN_10057700(0xc0800000,0x40800000);
  pfVar4 = (float *)(**(code **)(*piVar1 + 0x28))();
  fStack_24 = *pfVar4 + fStack_c;
  fStack_20 = pfVar4[1] + fStack_8;
  fStack_1c = pfVar4[2] + fStack_4;
  uVar3 = 0;
  iVar6 = (**(code **)(*DAT_104f31d8 + 8))(0,1,&fStack_24);
  iVar6 = FUN_10120670(0x3c,*(undefined4 *)(param_1 + 0x110 + iVar6 * 4),uVar3);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3d666667,0x3dc00000);
    *(float *)(iVar6 + 0x28) = (float)(fVar8 + (float10)0.75);
    FUN_10057700(0,0x3f800000);
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42000000,0x42800000);
    *(float *)(iVar6 + 0x18) = (float)(fVar8 * (float10)*(float *)(iVar6 + 0x18));
    *(float *)(iVar6 + 0x1c) = (float)((float10)*(float *)(iVar6 + 0x1c) * fVar8);
    *(float *)(iVar6 + 0x20) = (float)(fVar8 * (float10)*(float *)(iVar6 + 0x20));
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x42480000,0x42c80000);
    *(float *)(iVar6 + 0x20) = (float)(fVar8 + (float10)*(float *)(iVar6 + 0x20));
    *(undefined1 *)(iVar6 + 0x30) = 0x7f;
    *(undefined1 *)(iVar6 + 0x31) = 0x7a;
    *(undefined1 *)(iVar6 + 0x32) = 0x66;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f400000,0x3fa00000);
    *(char *)(iVar6 + 0x35) = (char)(int)ROUND(fVar8 * (float10)16.0);
    *(char *)(iVar6 + 0x36) =
         (char)(int)ROUND((float)((int)ROUND(fVar8 * (float10)16.0) & 0xff) * 2.5);
    *(undefined1 *)(iVar6 + 0x33) = 0x40;
    *(undefined1 *)(iVar6 + 0x34) = 0;
    iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)iVar5;
    fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0xc1800000,0x41800000);
    *(float *)(iVar6 + 0x38) = (float)fVar8;
  }
  puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
  *(undefined4 *)(param_1 + 300) = *puVar7;
  *(undefined4 *)(param_1 + 0x130) = puVar7[1];
  *(undefined4 *)(param_1 + 0x134) = puVar7[2];
  if (unaff_EBP != 0) {
    FUN_101209a0();
  }
  return;
}



undefined4 * __fastcall FUN_10195560(undefined4 *param_1)

{
  FUN_10018910();
  param_1[0x16c] = IPrototypeAppEffect::vftable;
  *param_1 = C_DustTrail::vftable;
  param_1[1] = C_DustTrail::vftable;
  param_1[2] = C_DustTrail::vftable;
  param_1[3] = C_DustTrail::vftable;
  param_1[0x132] = C_DustTrail::vftable;
  param_1[0x16c] = C_DustTrail::vftable;
  param_1[400] = 0xbf800000;
  param_1[0x191] = 0;
  param_1[0x193] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[0x16d] = 0x41200000;
  param_1[400] = 0x3dcccccd;
  param_1[0x191] = 0;
  param_1[0x16e] = 0x3f000000;
  param_1[0x16f] = 0x3f000000;
  param_1[0x170] = 0x3f000000;
  param_1[0x172] = 0x40a00000;
  param_1[0x173] = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  param_1[0x174] = 0;
  param_1[0x175] = 0x40000000;
  param_1[0x176] = 0x40800000;
  param_1[0x178] = 0;
  param_1[0x177] = 0;
  param_1[0x179] = 0x420c0000;
  param_1[0x17a] = 0x425c0000;
  param_1[0x17b] = 0x40000000;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  *(undefined1 *)(param_1 + 0x17f) = 1;
  param_1[0x171] = 0x3f000000;
  if (param_1[0x193] != 0) {
    FUN_101209a0();
    param_1[0x193] = 0;
  }
  param_1[0x192] = 0;
  return param_1;
