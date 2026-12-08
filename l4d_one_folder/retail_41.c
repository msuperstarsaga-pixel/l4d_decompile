      uVar2 = (7 << (bVar3 + 0xc & 0x1f) & param_2[1]) >> (bVar3 + 0xc & 0x1f);
    }
    param_1[3] = local_20[uVar2];
    if (iVar4 + 4 < 5) {
      uVar2 = (7 << (bVar3 + 0x2f & 0x1f) & *param_2) >> (bVar3 + 0x2f & 0x1f);
    }
    else if (iVar4 + 4 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 + 0xf & 0x1f) & param_2[1]) >> (bVar3 + 0xf & 0x1f);
    }
    param_1[4] = local_20[uVar2];
    if (iVar4 + 5 < 5) {
      uVar2 = (7 << (bVar3 + 0x32 & 0x1f) & *param_2) >> (bVar3 + 0x32 & 0x1f);
    }
    else if (iVar4 + 5 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 + 0x12 & 0x1f) & param_2[1]) >> (bVar3 + 0x12 & 0x1f);
    }
    param_1[5] = local_20[uVar2];
    iVar1 = iVar4 + 6;
    param_1 = param_1 + 8;
    bVar3 = bVar3 + 0x18;
    iVar4 = iVar4 + 8;
  } while (iVar1 < 0x10);
  return;
}



void __thiscall FUN_103402c0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [8];
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)local_14;
  uVar1 = 0;
  do {
    local_14[uVar1] = *(undefined1 *)(param_2 + 3 + uVar1 * 4);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  iVar2 = (**(code **)(*param_1 + 0x2c))(local_14,param_3);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x3c))(param_2,param_3 + 8,param_4,0,0,0);
  }
  __security_check_cookie(uStack_c ^ (uint)(local_14 + -8));
  return;
}



void __thiscall FUN_103403f0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [8];
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)local_14;
  uVar1 = 0;
  do {
    local_14[uVar1] = *(undefined1 *)(param_2 + 3 + uVar1 * 4);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  iVar2 = (**(code **)(*param_1 + 0x34))(local_14,param_3);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x3c))(param_2,param_3 + 8,param_4,0,0,0);
  }
  __security_check_cookie(uStack_c ^ (uint)(local_14 + -8));
  return;
}



void __thiscall
FUN_10340520(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,char param_5,
            undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  float10 fVar9;
  byte *local_48;
  double local_44;
  uint *local_3c;
  byte local_38;
  byte local_37;
  byte local_34 [16];
  byte local_24 [16];
  undefined1 local_14 [16];
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)&local_48;
  local_3c = param_3;
  if (param_5 == '\0') {
    FUN_10349d60(param_2,0x10,5,6,5,&local_3c,local_34,4,*(undefined1 *)(param_1 + 10),
                 *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),param_4,param_6,
                 param_7);
    uVar3 = ((local_38 & 0xfffffff8) << 5 | (uint)local_3c >> 0x10 & 0xfc) * 8 |
            (uint)local_3c >> 3 & 0x1f;
    uVar6 = ((local_37 & 0xfffffff8) << 5 | (uint)local_3c >> 0x18 & 0xfc) * 8 |
            (uint)local_3c >> 0xb & 0x1f;
    if (uVar6 < uVar3) {
      *param_3 = uVar6 << 0x10 | uVar3;
    }
    else {
      *param_3 = uVar3 << 0x10 | uVar6;
    }
    param_3[1] = 0;
    uVar3 = 0;
    iVar5 = 4;
    iVar4 = 0;
    do {
      bVar2 = (byte)iVar5;
      iVar5 = iVar5 + 8;
      uVar3 = uVar3 | (uint)local_34[iVar4] << (bVar2 - 4 & 0x1f) |
              (uint)local_34[iVar4 + 1] << (bVar2 - 2 & 0x1f) |
              (uint)local_34[iVar4 + 2] << (bVar2 & 0x1f) |
              (uint)local_34[iVar4 + 3] << (bVar2 + 2 & 0x1f);
      iVar4 = iVar4 + 4;
    } while (iVar5 < 0x24);
    param_3[1] = uVar3;
    goto LAB_103407bd;
  }
  fVar9 = (float10)FUN_10349d60(param_2,0x10,5,6,5,local_34,local_24,3,*(undefined1 *)(param_1 + 10)
                                ,*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),
                                param_4,param_6,param_7);
  local_44 = (double)fVar9;
  if ((float10)0 == fVar9) {
    local_48 = (byte *)0x7f7fffff;
  }
  else {
    fVar9 = (float10)FUN_10349d60(param_2,0x10,5,6,5,local_34 + 6,local_14,4,
                                  *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xc),
                                  *(undefined1 *)(param_1 + 0xd),param_4,param_6,param_7);
    local_48 = (byte *)(float)fVar9;
    fVar9 = (float10)local_44;
  }
  uVar6 = (uint)((float10)(float)local_48 < fVar9);
  iVar4 = uVar6 * 6;
  uVar3 = ((local_34[iVar4 + 4] & 0xfffffff8) << 5 | local_34[iVar4 + 2] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4] >> 3);
  uVar7 = ((local_34[iVar4 + 5] & 0xfffffff8) << 5 | local_34[iVar4 + 3] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4 + 1] >> 3);
  if (uVar6 == 1) {
    if (uVar7 < uVar3) goto LAB_10340658;
LAB_103406e8:
    *param_3 = uVar3 << 0x10 | uVar7;
  }
  else {
    if ((uVar6 == 0) && (uVar7 < uVar3)) goto LAB_103406e8;
LAB_10340658:
    *param_3 = uVar7 << 0x10 | uVar3;
  }
  iVar5 = uVar6 * 0x10;
  param_3[1] = 0;
  uVar3 = param_3[1];
  pbVar1 = local_24 + iVar5 + 1;
  local_48 = local_24 + (iVar5 - (int)pbVar1) + 3;
  iVar4 = 4;
  pbVar8 = pbVar1;
  do {
    bVar2 = (byte)iVar4;
    iVar4 = iVar4 + 8;
    uVar3 = uVar3 | (uint)(local_24 + (iVar5 - (int)pbVar1))[(int)pbVar8] << (bVar2 - 4 & 0x1f) |
            (uint)*pbVar8 << (bVar2 - 2 & 0x1f) |
            (uint)pbVar8[(int)(local_24 + (iVar5 - (int)pbVar1) + 2)] << (bVar2 & 0x1f) |
            (uint)(local_34 + (iVar5 - (int)pbVar1) + 0xf)[(int)(pbVar8 + 4)] << (bVar2 + 2 & 0x1f);
    pbVar8 = pbVar8 + 4;
  } while (iVar4 < 0x24);
  local_3c[1] = uVar3;
LAB_103407bd:
  __security_check_cookie(local_4 ^ (uint)&local_48);
  return;
}



void __thiscall FUN_103407e0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *apuStack_60 [4];
  int iStack_50;
  undefined1 local_40 [64];
  
  uVar1 = 0;
  puVar4 = (undefined4 *)(param_2 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    apuStack_60[uVar2] = (undefined1 *)puVar4[-4];
    apuStack_60[uVar1 + 9] = (undefined1 *)*puVar4;
    apuStack_60[uVar1 + 10] = (undefined1 *)puVar4[4];
    apuStack_60[uVar1 + 0xb] = (undefined1 *)puVar4[8];
    apuStack_60[uVar1 + 0xc] = (undefined1 *)puVar4[0xc];
    apuStack_60[uVar1 + 0xd] = (undefined1 *)puVar4[0x10];
    apuStack_60[uVar1 + 0xe] = (undefined1 *)puVar4[0x14];
    apuStack_60[uVar1 + 0xf] = (undefined1 *)puVar4[0x18];
    uVar1 = uVar2;
    puVar4 = puVar4 + 0x20;
  } while (uVar2 < 0x10);
  iStack_50 = param_3;
  apuStack_60[3] = local_40;
  apuStack_60[2] = (undefined1 *)0x10340849;
  iVar3 = (**(code **)(*param_1 + 0x28))();
  if (iVar3 == 0) {
    apuStack_60[2] = (undefined1 *)0x0;
    apuStack_60[1] = (undefined1 *)0x0;
    apuStack_60[0] = (undefined1 *)0x0;
    (**(code **)(*param_1 + 0x38))(param_2,param_3 + 8,param_2);
  }
  return;
}



void __thiscall FUN_10340880(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *apuStack_60 [4];
  int iStack_50;
  undefined1 local_40 [64];
  
  uVar1 = 0;
  puVar4 = (undefined4 *)(param_2 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    apuStack_60[uVar2] = (undefined1 *)puVar4[-4];
    apuStack_60[uVar1 + 9] = (undefined1 *)*puVar4;
    apuStack_60[uVar1 + 10] = (undefined1 *)puVar4[4];
    apuStack_60[uVar1 + 0xb] = (undefined1 *)puVar4[8];
    apuStack_60[uVar1 + 0xc] = (undefined1 *)puVar4[0xc];
    apuStack_60[uVar1 + 0xd] = (undefined1 *)puVar4[0x10];
    apuStack_60[uVar1 + 0xe] = (undefined1 *)puVar4[0x14];
    apuStack_60[uVar1 + 0xf] = (undefined1 *)puVar4[0x18];
    uVar1 = uVar2;
    puVar4 = puVar4 + 0x20;
  } while (uVar2 < 0x10);
  iStack_50 = param_3;
  apuStack_60[3] = local_40;
  apuStack_60[2] = (undefined1 *)0x103408e9;
  iVar3 = (**(code **)(*param_1 + 0x30))();
  if (iVar3 == 0) {
    apuStack_60[2] = (undefined1 *)0x0;
    apuStack_60[1] = (undefined1 *)0x0;
    apuStack_60[0] = (undefined1 *)0x0;
    (**(code **)(*param_1 + 0x38))(param_2,param_3 + 8,param_2);
  }
  return;
}



void __thiscall
FUN_10340920(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,char param_5,
            undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  float10 fVar9;
  byte *local_48;
  double local_44;
  uint *local_3c;
  byte local_38;
  byte local_37;
  byte local_34 [16];
  byte local_24 [16];
  undefined1 local_14 [16];
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)&local_48;
  local_3c = param_3;
  if (param_5 == '\0') {
    FUN_103497e0(param_2,0x10,5,6,5,&local_3c,local_34,4,*(undefined1 *)(param_1 + 10),
                 *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),param_4,param_6,
                 param_7);
    uVar3 = ((local_38 & 0xfffffff8) << 5 | (uint)local_3c >> 0x10 & 0xfc) * 8 |
            (uint)local_3c >> 3 & 0x1f;
    uVar6 = ((local_37 & 0xfffffff8) << 5 | (uint)local_3c >> 0x18 & 0xfc) * 8 |
            (uint)local_3c >> 0xb & 0x1f;
    if (uVar6 < uVar3) {
      *param_3 = uVar6 << 0x10 | uVar3;
    }
    else {
      *param_3 = uVar3 << 0x10 | uVar6;
    }
    param_3[1] = 0;
    uVar3 = 0;
    iVar5 = 4;
    iVar4 = 0;
    do {
      bVar2 = (byte)iVar5;
      iVar5 = iVar5 + 8;
      uVar3 = uVar3 | (uint)local_34[iVar4] << (bVar2 - 4 & 0x1f) |
              (uint)local_34[iVar4 + 1] << (bVar2 - 2 & 0x1f) |
              (uint)local_34[iVar4 + 2] << (bVar2 & 0x1f) |
              (uint)local_34[iVar4 + 3] << (bVar2 + 2 & 0x1f);
      iVar4 = iVar4 + 4;
    } while (iVar5 < 0x24);
    param_3[1] = uVar3;
    goto LAB_10340bbf;
  }
  fVar9 = (float10)FUN_103497e0(param_2,0x10,5,6,5,local_34,local_24,3,*(undefined1 *)(param_1 + 10)
                                ,*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),
                                param_4,param_6,param_7);
  local_44 = (double)fVar9;
  if ((float10)0 == fVar9) {
    local_48 = (byte *)0x7f7fffff;
  }
  else {
    fVar9 = (float10)FUN_103497e0(param_2,0x10,5,6,5,local_34 + 6,local_14,4,
                                  *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xc),
                                  *(undefined1 *)(param_1 + 0xd),param_4,param_6,param_7);
    local_48 = (byte *)(float)fVar9;
    fVar9 = (float10)local_44;
  }
  uVar6 = (uint)((float10)(float)local_48 < fVar9);
  iVar4 = uVar6 * 6;
  uVar3 = ((local_34[iVar4 + 4] & 0xfffffff8) << 5 | local_34[iVar4 + 2] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4] >> 3);
  uVar7 = ((local_34[iVar4 + 5] & 0xfffffff8) << 5 | local_34[iVar4 + 3] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4 + 1] >> 3);
  if (uVar6 == 1) {
    if (uVar7 < uVar3) goto LAB_10340a5e;
LAB_10340aed:
    *param_3 = uVar3 << 0x10 | uVar7;
  }
  else {
    if ((uVar6 == 0) && (uVar7 < uVar3)) goto LAB_10340aed;
LAB_10340a5e:
    *param_3 = uVar7 << 0x10 | uVar3;
  }
  iVar5 = uVar6 * 0x10;
  param_3[1] = 0;
  uVar3 = param_3[1];
  pbVar1 = local_24 + iVar5 + 1;
  local_48 = local_24 + (iVar5 - (int)pbVar1) + 3;
  iVar4 = 4;
  pbVar8 = pbVar1;
  do {
    bVar2 = (byte)iVar4;
    iVar4 = iVar4 + 8;
    uVar3 = uVar3 | (uint)(local_24 + (iVar5 - (int)pbVar1))[(int)pbVar8] << (bVar2 - 4 & 0x1f) |
            (uint)*pbVar8 << (bVar2 - 2 & 0x1f) |
            (uint)pbVar8[(int)(local_24 + (iVar5 - (int)pbVar1) + 2)] << (bVar2 & 0x1f) |
            (uint)(local_34 + (iVar5 - (int)pbVar1) + 0xf)[(int)(pbVar8 + 4)] << (bVar2 + 2 & 0x1f);
    pbVar8 = pbVar8 + 4;
  } while (iVar4 < 0x24);
  local_3c[1] = uVar3;
LAB_10340bbf:
  __security_check_cookie(local_4 ^ (uint)&local_48);
  return;
}



void __thiscall FUN_10340be0(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int aiStack_70 [4];
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined1 local_40 [60];
  int iStack_4;
  
  iStack_4c = param_3;
  puStack_50 = local_40;
  uStack_54 = 0x10340bfa;
  (**(code **)(*param_1 + 0x50))();
  uStack_54 = 0;
  iStack_58 = param_3 + 8;
  iStack_5c = iStack_4;
  uStack_60 = 0x10340c0e;
  (**(code **)(*param_1 + 0x60))();
  uVar1 = 0;
  piVar3 = (int *)(iStack_4 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    piVar3[-4] = aiStack_70[uVar1 + 7];
    *piVar3 = aiStack_70[uVar2];
    piVar3[4] = aiStack_70[uVar1 + 9];
    piVar3[8] = aiStack_70[uVar1 + 10];
    piVar3[0xc] = aiStack_70[uVar1 + 0xb];
    piVar3[0x10] = aiStack_70[uVar1 + 0xc];
    piVar3[0x14] = aiStack_70[uVar1 + 0xd];
    piVar3[0x18] = aiStack_70[uVar1 + 0xe];
    uVar1 = uVar2;
    piVar3 = piVar3 + 0x20;
  } while (uVar2 < 0x10);
  return;
}



void __thiscall FUN_10340c60(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int aiStack_70 [4];
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined1 local_40 [60];
  int iStack_4;
  
  iStack_4c = param_3;
  puStack_50 = local_40;
  uStack_54 = 0x10340c7a;
  (**(code **)(*param_1 + 0x58))();
  uStack_54 = 0;
  iStack_58 = param_3 + 8;
  iStack_5c = iStack_4;
  uStack_60 = 0x10340c8e;
  (**(code **)(*param_1 + 0x60))();
  uVar1 = 0;
  piVar3 = (int *)(iStack_4 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    piVar3[-4] = aiStack_70[uVar1 + 7];
    *piVar3 = aiStack_70[uVar2];
    piVar3[4] = aiStack_70[uVar1 + 9];
    piVar3[8] = aiStack_70[uVar1 + 10];
    piVar3[0xc] = aiStack_70[uVar1 + 0xb];
    piVar3[0x10] = aiStack_70[uVar1 + 0xc];
    piVar3[0x14] = aiStack_70[uVar1 + 0xd];
    piVar3[0x18] = aiStack_70[uVar1 + 0xe];
    uVar1 = uVar2;
    piVar3 = piVar3 + 0x20;
  } while (uVar2 < 0x10);
  return;
}



void FUN_10340ce0(uint *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar1 = *param_2;
  uVar10 = uVar1 & 0xffff;
  uVar3 = (uVar10 >> 8 & 0xf8) + (uVar10 >> 0xd);
  uVar7 = (uVar1 >> 0x18 & 0xf8) + (uVar1 >> 0x1d);
  uVar9 = uVar10 >> 3 & 0xfc;
  uVar9 = uVar9 + (uVar9 >> 6);
  uVar8 = uVar1 >> 0x13 & 0xfc;
  uVar2 = uVar1 >> 0x10 & 0x1f;
  uVar8 = uVar8 + (uVar8 >> 6);
  uVar11 = (uVar1 & 0x1f) * 8 + ((uVar1 & 0x1f) >> 2);
  uVar2 = uVar2 * 8 + (uVar2 >> 2);
  uVar5 = ((uVar3 | 0xffffff00) << 8 | uVar9) << 8 | uVar11;
  uVar6 = ((uVar7 | 0xffffff00) << 8 | uVar8) << 8 | uVar2;
  if ((param_3 == '\0') || (uVar1 >> 0x10 < uVar10)) {
    iVar4 = 0;
    do {
      switch(param_2[1] >> ((byte)iVar4 & 0x1f) & 3) {
      case 0:
        *param_1 = uVar5;
        break;
      case 1:
        *param_1 = uVar6;
        break;
      case 2:
        *param_1 = (((uVar7 + 1 + uVar3 * 2) / 3 | 0xffffff00) << 8 | (uVar8 + 1 + uVar9 * 2) / 3)
                   << 8 | (uVar2 + 1 + uVar11 * 2) / 3;
        break;
      case 3:
        *param_1 = (((uVar3 + 1 + uVar7 * 2) / 3 | 0xffffff00) << 8 | (uVar9 + 1 + uVar8 * 2) / 3)
                   << 8 | (uVar11 + 1 + uVar2 * 2) / 3;
      }
      iVar4 = iVar4 + 2;
      param_1 = param_1 + 1;
    } while (iVar4 < 0x20);
    return;
  }
  iVar4 = 0;
  do {
    switch(param_2[1] >> ((byte)iVar4 & 0x1f) & 3) {
    case 0:
      *param_1 = uVar5;
      break;
    case 1:
      *param_1 = uVar6;
      break;
    case 2:
      *param_1 = (uVar7 + uVar3) * 0x8000 & 0xffff00ff | (uVar8 + uVar9) * 0x80 & 0xffffff00 |
                 uVar2 + uVar11 >> 1 | 0xff000000;
      break;
    case 3:
      *param_1 = 0;
    }
    iVar4 = iVar4 + 2;
    param_1 = param_1 + 1;
  } while (iVar4 < 0x20);
  return;
}



// WARNING: Removing unreachable block (ram,0x1034101d)
// WARNING: Removing unreachable block (ram,0x10340fd9)
// WARNING: Removing unreachable block (ram,0x10340f93)
// WARNING: Removing unreachable block (ram,0x10340fba)
// WARNING: Removing unreachable block (ram,0x10340ffe)
// WARNING: Removing unreachable block (ram,0x1034103c)

void FUN_10340f20(float *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  
  uVar1 = *param_2;
  uVar10 = uVar1 & 0xffff;
  uVar12 = uVar1 >> 0x10 & 0x1f;
  uVar8 = uVar10 >> 3 & 0xfc;
  uVar13 = uVar1 >> 0x13 & 0xfc;
  fVar2 = (float)(((uVar1 & 0x1f) >> 2) + (uVar1 & 0x1f) * 8) / 255.0;
  fVar3 = (float)((uVar8 >> 6) + uVar8) / 255.0;
  fVar4 = (float)((uVar10 >> 0xd) + (uVar10 >> 8 & 0xf8)) / 255.0;
  fVar5 = (float)((uVar12 >> 2) + uVar12 * 8) / 255.0;
  fVar6 = (float)((uVar13 >> 6) + uVar13) / 255.0;
  fVar7 = (float)((uVar1 >> 0x1d) + (uVar1 >> 0x18 & 0xf8)) / 255.0;
  if ((param_3 == '\0') || (uVar1 >> 0x10 < uVar10)) {
    iVar9 = 0;
    do {
      switch(param_2[1] >> ((byte)iVar9 & 0x1f) & 3) {
      case 0:
        *param_1 = fVar4;
        param_1[1] = fVar3;
        param_1[2] = fVar2;
        param_1[3] = 1.0;
        goto switchD_103411f1_default;
      case 1:
        *param_1 = fVar7;
        param_1[1] = fVar6;
        param_1[2] = fVar5;
        break;
      case 2:
        *param_1 = (fVar4 * 2.0 + fVar7) / 3.0;
        param_1[1] = (fVar3 * 2.0 + fVar6) / 3.0;
        param_1[2] = (fVar5 + fVar2 * 2.0) / 3.0;
        break;
      case 3:
        *param_1 = (fVar7 * 2.0 + fVar4) / 3.0;
        param_1[1] = (fVar6 * 2.0 + fVar3) / 3.0;
        param_1[2] = (fVar5 * 2.0 + fVar2) / 3.0;
        break;
      default:
        goto switchD_103411f1_default;
      }
      param_1[3] = 1.0;
switchD_103411f1_default:
      iVar9 = iVar9 + 2;
      param_1 = param_1 + 4;
      if (0x1f < iVar9) {
        return;
      }
    } while( true );
  }
  iVar9 = 0;
  do {
    switch(param_2[1] >> ((byte)iVar9 & 0x1f) & 3) {
    case 0:
      *param_1 = fVar4;
      param_1[1] = fVar3;
      param_1[2] = fVar2;
      param_1[3] = 1.0;
      goto switchD_103410d2_default;
    case 1:
      *param_1 = fVar7;
      param_1[1] = fVar6;
      param_1[2] = fVar5;
      fVar11 = 1.0;
      break;
    case 2:
      *param_1 = (fVar7 + fVar4) * 0.5;
      param_1[1] = (fVar6 + fVar3) * 0.5;
      param_1[2] = (fVar5 + fVar2) * 0.5;
      fVar11 = 1.0;
      break;
    case 3:
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      fVar11 = 0.0;
      break;
    default:
      goto switchD_103410d2_default;
    }
    param_1[3] = fVar11;
switchD_103410d2_default:
    iVar9 = iVar9 + 2;
    param_1 = param_1 + 4;
    if (0x1f < iVar9) {
      return;
    }
  } while( true );
}



int __thiscall FUN_10341290(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte *pbVar4;
  int iVar5;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 9) != '\0') {
    local_c = 0.0;
    local_8 = 0.0;
    iVar5 = 2;
    local_4 = 0.0;
    pbVar4 = (byte *)((int)param_2 + 6);
    do {
      local_c = (float)pbVar4[0x18] +
                (float)pbVar4[0x14] +
                (float)pbVar4[0x10] +
                (float)pbVar4[0xc] +
                (float)pbVar4[8] + (float)pbVar4[4] + (float)*pbVar4 + (float)pbVar4[-4] + local_c;
      iVar5 = iVar5 + -1;
      local_8 = (float)pbVar4[0x17] +
                (float)pbVar4[0x13] +
                (float)pbVar4[0xf] +
                (float)pbVar4[0xb] +
                (float)pbVar4[7] +
                (float)pbVar4[3] + (float)pbVar4[-1] + (float)pbVar4[-5] + local_8;
      local_4 = (float)pbVar4[-6] + local_4 + (float)pbVar4[-2] + (float)pbVar4[2] +
                (float)pbVar4[6] + (float)pbVar4[10] + (float)pbVar4[0xe] + (float)pbVar4[0x12] +
                (float)pbVar4[0x16];
      pbVar4 = pbVar4 + 0x20;
    } while (iVar5 != 0);
    local_c = local_c * 0.0625;
    local_8 = local_8 * 0.0625;
    local_4 = local_4 * 0.0625;
    if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= local_4) {
      param_2 = local_4;
    }
    else if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= 0.0) {
      local_4 = 1.0;
      local_8 = 1.0;
      local_c = 1.0;
    }
    else {
      local_c = local_c / param_2;
      local_8 = local_8 / param_2;
      local_4 = local_4 / param_2;
    }
    fVar2 = 1.0 / (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14) +
                  *(float *)(param_1 + 0x18));
    fVar3 = fVar2 * *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = fVar2 * *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = fVar2 * *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x24) = fVar2;
    fVar3 = (local_c * fVar3 * 3.0 + fVar3) * 0.25;
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = (fVar1 * 3.0 * local_8 + fVar1) * 0.25;
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = (local_4 * fVar2 * 3.0 + fVar2) * 0.25;
    *(float *)(param_1 + 0x24) = fVar2;
    fVar1 = 1.0 / (fVar1 + fVar3 + fVar2);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * fVar1;
    *(float *)(param_1 + 0x24) = fVar1 * *(float *)(param_1 + 0x24);
  }
  return param_1 + 0x1c;
}



int __thiscall FUN_10341670(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 9) != '\0') {
    local_c = 0.0;
    iVar4 = 2;
    local_8 = 0.0;
    local_4 = 0.0;
    do {
      iVar4 = iVar4 + -1;
      local_4 = *(float *)((int)param_2 + 0x74) +
                *(float *)((int)param_2 + 100) +
                *(float *)((int)param_2 + 0x54) +
                *(float *)((int)param_2 + 0x44) +
                *(float *)((int)param_2 + 0x34) +
                *(float *)((int)param_2 + 0x24) +
                *(float *)((int)param_2 + 0x14) + *(float *)((int)param_2 + 4) + local_4;
      local_8 = *(float *)((int)param_2 + 0x78) +
                *(float *)((int)param_2 + 0x68) +
                *(float *)((int)param_2 + 0x58) +
                *(float *)((int)param_2 + 0x48) +
                *(float *)((int)param_2 + 0x38) +
                *(float *)((int)param_2 + 0x28) +
                *(float *)((int)param_2 + 0x18) + *(float *)((int)param_2 + 8) + local_8;
      local_c = *(float *)((int)param_2 + 0x7c) +
                *(float *)((int)param_2 + 0x6c) +
                *(float *)((int)param_2 + 0x5c) +
                *(float *)((int)param_2 + 0x4c) +
                *(float *)((int)param_2 + 0x3c) +
                *(float *)((int)param_2 + 0x2c) +
                *(float *)((int)param_2 + 0x1c) + *(float *)((int)param_2 + 0xc) + local_c;
      param_2 = (float)((int)param_2 + 0x80);
    } while (iVar4 != 0);
    local_c = local_c * 0.0625;
    local_8 = local_8 * 0.0625;
    local_4 = local_4 * 0.0625;
    if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= local_4) {
      param_2 = local_4;
    }
    else if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= 0.0) {
      local_4 = 1.0;
      local_8 = 1.0;
      local_c = 1.0;
    }
    else {
      local_c = local_c / param_2;
      local_8 = local_8 / param_2;
      local_4 = local_4 / param_2;
    }
    fVar2 = 1.0 / (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14) +
                  *(float *)(param_1 + 0x18));
    fVar3 = *(float *)(param_1 + 0x1c) * fVar2 * *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = *(float *)(param_1 + 0x20) * fVar2 * *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = *(float *)(param_1 + 0x24) * fVar2 * *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x24) = fVar2;
    fVar3 = (local_c * fVar3 * 3.0 + fVar3) * 0.25;
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = (fVar1 * 3.0 * local_8 + fVar1) * 0.25;
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = (local_4 * fVar2 * 3.0 + fVar2) * 0.25;
    *(float *)(param_1 + 0x24) = fVar2;
    fVar1 = 1.0 / (fVar1 + fVar3 + fVar2);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * fVar1;
    *(float *)(param_1 + 0x24) = fVar1 * *(float *)(param_1 + 0x24);
  }
  return param_1 + 0x1c;
}



undefined4 * __thiscall FUN_103419a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_1033eff0(param_2);
  *param_1 = &PTR_FUN_104c9860;
  return param_1;
}



void __fastcall FUN_103419c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104c9860;
  FUN_1033f090();
  return;
}



undefined4 * __thiscall FUN_10341ce0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c9860;
  FUN_1033f090();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10341d10(undefined4 *param_1,undefined4 param_2)

{
  FUN_1032ec60(param_2);
  *param_1 = &PTR_FUN_104c98e8;
  return param_1;
}



void __fastcall FUN_10341d30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104c98e8;
  FUN_1032ec80();
  return;
}



undefined4 * __thiscall FUN_10341d40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c98e8;
  FUN_1032ec80();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



float10 __thiscall
FUN_10341e50(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6,float *param_7
            )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float local_2c;
  float local_20;
  int local_1c;
  
  local_20 = 0.0;
  iVar10 = 1;
  if (param_6 == '\0') {
    iVar10 = param_5;
  }
  local_1c = 0;
  if (0 < param_4) {
    pfVar8 = (float *)(param_1 + 4);
    do {
      iVar12 = 0;
      local_2c = 1e+11;
      if (param_7 == (float *)0x0) {
        if (3 < iVar10) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          fVar3 = pfVar8[-1];
          pfVar11 = (float *)(param_3 + 0x40);
          iVar9 = (iVar10 - 4U >> 2) + 1;
          iVar12 = iVar9 * 4;
          do {
            fVar4 = (fVar3 - pfVar11[-0x10]) * (fVar3 - pfVar11[-0x10]) +
                    (fVar2 - *pfVar11) * (fVar2 - *pfVar11) +
                    (fVar1 - pfVar11[0x10]) * (fVar1 - pfVar11[0x10]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            fVar4 = (fVar3 - pfVar11[-0xf]) * (fVar3 - pfVar11[-0xf]) +
                    (fVar2 - pfVar11[1]) * (fVar2 - pfVar11[1]) +
                    (fVar1 - pfVar11[0x11]) * (fVar1 - pfVar11[0x11]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            fVar4 = (fVar3 - pfVar11[-0xe]) * (fVar3 - pfVar11[-0xe]) +
                    (fVar2 - pfVar11[2]) * (fVar2 - pfVar11[2]) +
                    (fVar1 - pfVar11[0x12]) * (fVar1 - pfVar11[0x12]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            fVar4 = (fVar3 - pfVar11[-0xd]) * (fVar3 - pfVar11[-0xd]) +
                    (fVar2 - pfVar11[3]) * (fVar2 - pfVar11[3]) +
                    (fVar1 - pfVar11[0x13]) * (fVar1 - pfVar11[0x13]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            pfVar11 = pfVar11 + 4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        if (iVar12 < iVar10) {
          pfVar11 = (float *)(param_3 + 0x40 + iVar12 * 4);
          iVar12 = iVar10 - iVar12;
          do {
            fVar1 = (pfVar8[-1] - pfVar11[-0x10]) * (pfVar8[-1] - pfVar11[-0x10]) +
                    (*pfVar8 - *pfVar11) * (*pfVar8 - *pfVar11) +
                    (pfVar8[1] - pfVar11[0x10]) * (pfVar8[1] - pfVar11[0x10]);
            if (fVar1 < local_2c) {
              local_2c = fVar1;
            }
            pfVar11 = pfVar11 + 1;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
      }
      else {
        if (3 < iVar10) {
          fVar1 = *pfVar8;
          fVar2 = param_7[1];
          fVar3 = pfVar8[1];
          fVar4 = *param_7;
          pfVar11 = (float *)(param_3 + 0x80);
          fVar5 = pfVar8[-1];
          iVar9 = (iVar10 - 4U >> 2) + 1;
          fVar6 = param_7[2];
          iVar12 = iVar9 * 4;
          do {
            fVar7 = (fVar5 - pfVar11[-0x20]) * (fVar5 - pfVar11[-0x20]) * fVar6 +
                    (fVar1 - pfVar11[-0x10]) * (fVar1 - pfVar11[-0x10]) * fVar2 +
                    (fVar3 - *pfVar11) * (fVar3 - *pfVar11) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            fVar7 = (fVar5 - pfVar11[-0x1f]) * (fVar5 - pfVar11[-0x1f]) * fVar6 +
                    (fVar1 - pfVar11[-0xf]) * (fVar1 - pfVar11[-0xf]) * fVar2 +
                    (fVar3 - pfVar11[1]) * (fVar3 - pfVar11[1]) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            fVar7 = (fVar5 - pfVar11[-0x1e]) * (fVar5 - pfVar11[-0x1e]) * fVar6 +
                    (fVar1 - pfVar11[-0xe]) * (fVar1 - pfVar11[-0xe]) * fVar2 +
                    (fVar3 - pfVar11[2]) * (fVar3 - pfVar11[2]) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            fVar7 = (fVar5 - pfVar11[-0x1d]) * (fVar5 - pfVar11[-0x1d]) * fVar6 +
                    (fVar1 - pfVar11[-0xd]) * (fVar1 - pfVar11[-0xd]) * fVar2 +
                    (fVar3 - pfVar11[3]) * (fVar3 - pfVar11[3]) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            pfVar11 = pfVar11 + 4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        if (iVar12 < iVar10) {
          iVar9 = iVar10 - iVar12;
          pfVar11 = (float *)(param_3 + 0x80 + iVar12 * 4);
          do {
            fVar1 = (pfVar8[-1] - pfVar11[-0x20]) * (pfVar8[-1] - pfVar11[-0x20]) * param_7[2] +
                    (*pfVar8 - pfVar11[-0x10]) * (*pfVar8 - pfVar11[-0x10]) * param_7[1] +
                    (pfVar8[1] - *pfVar11) * (pfVar8[1] - *pfVar11) * *param_7;
            if (fVar1 < local_2c) {
              local_2c = fVar1;
            }
            pfVar11 = pfVar11 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      iVar12 = local_1c * 4;
      local_1c = local_1c + 1;
      pfVar8 = pfVar8 + 4;
      local_20 = *(float *)(param_2 + iVar12) * local_2c + local_20;
    } while (local_1c < param_4);
  }
  return (float10)local_20;
}



float10 __thiscall
FUN_10342280(int param_1,int param_2,int param_3,int param_4,byte param_5,byte param_6,char param_7)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *unaff_EDI;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_6 == '\0') {
    param_6 = param_5;
  }
  else {
    param_6 = 1;
  }
  iVar6 = 0;
  if (0 < param_4) {
    pfVar7 = (float *)(param_1 + 8);
    do {
      if ((param_7 == '\0') || (pfVar7[1] != 0.0)) {
        uVar5 = 0;
        local_c = 1e+11;
        if (unaff_EDI == (float *)0x0) {
          uVar3 = 0;
          if (param_6 != 0) {
            pfVar2 = (float *)(param_3 + 0x40);
            do {
              fVar1 = (pfVar7[-2] - pfVar2[-0x10]) * (pfVar7[-2] - pfVar2[-0x10]) +
                      (pfVar7[-1] - *pfVar2) * (pfVar7[-1] - *pfVar2) +
                      (*pfVar7 - pfVar2[0x10]) * (*pfVar7 - pfVar2[0x10]);
              if (fVar1 < local_c) {
                uVar5 = uVar3;
                local_c = fVar1;
              }
              bVar4 = (char)uVar3 + 1;
              uVar3 = (uint)bVar4;
              pfVar2 = pfVar2 + 1;
            } while (bVar4 < param_6);
          }
        }
        else {
          uVar3 = 0;
          if (param_6 != 0) {
            pfVar2 = (float *)(param_3 + 0x80);
            do {
              fVar1 = (pfVar7[-2] - pfVar2[-0x20]) * (pfVar7[-2] - pfVar2[-0x20]) * unaff_EDI[2] +
                      *unaff_EDI * (*pfVar7 - *pfVar2) * (*pfVar7 - *pfVar2) +
                      unaff_EDI[1] * (pfVar7[-1] - pfVar2[-0x10]) * (pfVar7[-1] - pfVar2[-0x10]);
              if (fVar1 < local_c) {
                uVar5 = uVar3;
                local_c = fVar1;
              }
              bVar4 = (char)uVar3 + 1;
              uVar3 = (uint)bVar4;
              pfVar2 = pfVar2 + 1;
            } while (bVar4 < param_6);
          }
        }
        local_8 = local_c + local_8;
        if (uVar5 == param_5 - 1) {
          uVar5 = 1;
        }
        else if ((char)uVar5 != '\0') {
          uVar5 = (uint)(byte)((char)uVar5 + 1);
        }
        *(char *)(param_2 + iVar6) = (char)uVar5;
      }
      else {
        *(byte *)(param_2 + iVar6) = param_5;
      }
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar6 < param_4);
  }
  return (float10)local_8;
}



float10 __fastcall
FUN_10342400(float *param_1,int param_2,undefined4 param_3,float param_4,float param_5,int param_6,
            byte param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  fVar4 = (param_5 - param_4) / (float)(int)(param_7 - 1);
  iVar6 = (int)(param_6 + 3 + (param_6 + 3 >> 0x1f & 3U)) >> 2;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar5 = 1.0 / fVar4;
  if (0 < iVar6) {
    iVar7 = unaff_EDI - (int)param_1;
    param_2 = param_2 - (int)param_1;
    do {
      auVar16._0_4_ = (float)(int)((*param_1 - param_4) * fVar5) * fVar4 + param_4;
      auVar16._4_4_ = (float)(int)((param_1[1] - param_4) * fVar5) * fVar4 + param_4;
      auVar16._8_4_ = (float)(int)((param_1[2] - param_4) * fVar5) * fVar4 + param_4;
      auVar16._12_4_ = (float)(int)((param_1[3] - param_4) * fVar5) * fVar4 + param_4;
      auVar17._4_4_ = param_4;
      auVar17._0_4_ = param_4;
      auVar17._8_4_ = param_4;
      auVar17._12_4_ = param_4;
      auVar17 = maxps(auVar16,auVar17);
      auVar3._4_4_ = param_5;
      auVar3._0_4_ = param_5;
      auVar3._8_4_ = param_5;
      auVar3._12_4_ = param_5;
      auVar17 = minps(auVar17,auVar3);
      fVar8 = *param_1 - auVar17._0_4_;
      fVar9 = param_1[1] - auVar17._4_4_;
      fVar10 = param_1[2] - auVar17._8_4_;
      fVar11 = param_1[3] - auVar17._12_4_;
      pfVar1 = (float *)(iVar7 + (int)param_1);
      pfVar2 = (float *)(param_2 + (int)param_1);
      param_1 = param_1 + 4;
      iVar6 = iVar6 + -1;
      fVar12 = *pfVar1 * fVar8 * fVar8 + *pfVar2 + fVar12;
      fVar13 = pfVar1[1] * fVar9 * fVar9 + pfVar2[1] + fVar13;
      fVar14 = pfVar1[2] * fVar10 * fVar10 + pfVar2[2] + fVar14;
      fVar15 = pfVar1[3] * fVar11 * fVar11 + pfVar2[3] + fVar15;
    } while (iVar6 != 0);
  }
  return (float10)(fVar13 + fVar15 + fVar12 + fVar14);
}



void __fastcall FUN_103424f0(undefined4 param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float *in_EAX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_3 < 0x10) {
    pfVar3 = param_2 + param_3;
    for (iVar4 = 0x10 - param_3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar3 = 100000.0;
      pfVar3 = pfVar3 + 1;
    }
  }
  *param_2 = *in_EAX;
  local_10 = 1;
  iVar4 = param_3 + -1;
  param_2[1] = in_EAX[1];
  if (3 < param_3 + -2) {
    fVar2 = (float)iVar4;
    local_8 = param_3 + -3;
    local_c = 3;
    pfVar3 = param_2 + 3;
    do {
      iVar6 = local_8 + -1;
      iVar5 = local_10 + 4;
      pfVar3[-1] = ((float)local_10 * param_2[1] + (float)(local_8 + 1) * *param_2) / fVar2;
      *pfVar3 = ((float)local_8 * *param_2 + (float)(local_c + -1) * param_2[1]) / fVar2;
      iVar1 = local_8 + -2;
      local_8 = local_8 + -4;
      pfVar3[1] = ((float)local_c * param_2[1] + (float)iVar6 * *param_2) / fVar2;
      pfVar3[2] = ((float)iVar1 * *param_2 + (float)(local_c + 1) * param_2[1]) / fVar2;
      pfVar3 = pfVar3 + 4;
      local_10 = iVar5;
      local_c = local_c + 4;
    } while (iVar5 < param_3 + -4);
  }
  if (local_10 < iVar4) {
    param_3 = param_3 - local_10;
    pfVar3 = param_2 + local_10 + 1;
    do {
      param_3 = param_3 + -1;
      iVar6 = local_10 + 1;
      *pfVar3 = ((float)local_10 * param_2[1] + (float)param_3 * *param_2) / (float)iVar4;
      pfVar3 = pfVar3 + 1;
      local_10 = iVar6;
    } while (iVar6 < iVar4);
  }
  return;
}



void __fastcall
FUN_10342640(byte param_1,float *param_2,int param_3,char param_4,byte param_5,char param_6)

{
  float fVar1;
  float *unaff_ESI;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_2[1] == *param_2) {
    return;
  }
  if (param_4 == '\0') {
    if (param_2[1] < *param_2) goto LAB_1034268d;
  }
  else if (param_2[1] >= *param_2) goto LAB_1034268d;
  fVar1 = *param_2;
  *param_2 = param_2[1];
  param_2[1] = fVar1;
LAB_1034268d:
  *unaff_ESI = *param_2;
  unaff_ESI[1] = param_2[1];
  fVar1 = (float)(1 << (param_1 & 0x1f));
  FUN_103424f0();
  if (param_4 != '\0') {
    unaff_ESI[param_3] = 0.0;
    unaff_ESI[param_3 + 1] = (float)(1 << (param_5 & 0x1f)) * fVar1 - 1.0;
  }
  if ((param_6 != '\0') && (iVar2 = 0, 0 < param_3)) {
    do {
      fVar4 = (float10)FUN_103639d0((double)(unaff_ESI[iVar2] + 0.5));
      iVar3 = iVar2 + 1;
      unaff_ESI[iVar2] = (float)fVar4 / fVar1;
      iVar2 = iVar3;
    } while (iVar3 < param_3);
  }
  return;
}



float10 FUN_10342750(void *param_1,int param_2,float *param_3,size_t param_4,undefined4 param_5,
                    byte param_6,char param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  float local_44 [17];
  
  local_44[0] = 0.0;
  if (0 < (int)param_4) {
    _memset(param_1,0,param_4);
  }
  if (param_3[1] == *param_3) {
    return (float10)0;
  }
  if (param_7 == '\0') {
    param_6 = 8;
  }
  FUN_10342640();
  iVar3 = 0;
  fVar1 = 1.0 / ((float)(1 << (param_6 & 0x1f)) - 1.0);
  if (3 < unaff_EDI) {
    iVar4 = iVar3;
    do {
      iVar3 = iVar4 + 4;
      local_44[iVar4 + 1] = local_44[iVar4 + 1] * fVar1;
      local_44[iVar4 + 2] = local_44[iVar4 + 2] * fVar1;
      local_44[iVar4 + 3] = local_44[iVar4 + 3] * fVar1;
      local_44[iVar3] = local_44[iVar3] * fVar1;
      iVar4 = iVar3;
    } while (iVar3 < unaff_EDI + -3);
  }
  while (iVar3 < unaff_EDI) {
    iVar4 = iVar3 + 1;
    iVar3 = iVar3 + 1;
    local_44[iVar3] = local_44[iVar4] * fVar1;
  }
  iVar3 = 0;
  if (0 < (int)param_4) {
    do {
      param_3 = (float *)0x4b189680;
      fVar1 = *(float *)(param_2 + iVar3 * 4);
      uVar5 = 0;
      if (0 < unaff_EDI) {
        do {
          fVar2 = fVar1 - local_44[uVar5 + 1];
          fVar2 = fVar2 * fVar2;
          if (fVar2 < (float)param_3) {
            *(char *)(iVar3 + (int)param_1) = (char)uVar5;
            param_3 = (float *)fVar2;
          }
          uVar5 = (uint)(byte)((char)uVar5 + 1);
        } while ((int)uVar5 < unaff_EDI);
      }
      iVar3 = iVar3 + 1;
      local_44[0] = (float)param_3 + local_44[0];
    } while (iVar3 < (int)param_4);
  }
  return (float10)local_44[0];
}



float10 __thiscall
FUN_103428c0(float *param_1,undefined4 param_2,float param_3,float param_4,int param_5,byte param_6)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  fVar3 = (param_4 - param_3) / (float)(int)(param_6 - 1);
  iVar5 = (int)(param_5 + 3 + (param_5 + 3 >> 0x1f & 3U)) >> 2;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar4 = 1.0 / fVar3;
  if (0 < iVar5) {
    iVar6 = unaff_ESI - (int)param_1;
    do {
      auVar15._0_4_ = (float)(int)((*param_1 - param_3) * fVar4) * fVar3 + param_3;
      auVar15._4_4_ = (float)(int)((param_1[1] - param_3) * fVar4) * fVar3 + param_3;
      auVar15._8_4_ = (float)(int)((param_1[2] - param_3) * fVar4) * fVar3 + param_3;
      auVar15._12_4_ = (float)(int)((param_1[3] - param_3) * fVar4) * fVar3 + param_3;
      auVar16._4_4_ = param_3;
      auVar16._0_4_ = param_3;
      auVar16._8_4_ = param_3;
      auVar16._12_4_ = param_3;
      auVar16 = maxps(auVar15,auVar16);
      auVar2._4_4_ = param_4;
      auVar2._0_4_ = param_4;
      auVar2._8_4_ = param_4;
      auVar2._12_4_ = param_4;
      auVar16 = minps(auVar16,auVar2);
      fVar7 = *param_1 - auVar16._0_4_;
      fVar8 = param_1[1] - auVar16._4_4_;
      fVar9 = param_1[2] - auVar16._8_4_;
      fVar10 = param_1[3] - auVar16._12_4_;
      pfVar1 = (float *)(iVar6 + (int)param_1);
      param_1 = param_1 + 4;
      iVar5 = iVar5 + -1;
      fVar11 = *pfVar1 * fVar7 * fVar7 + fVar11;
      fVar12 = pfVar1[1] * fVar8 * fVar8 + fVar12;
      fVar13 = pfVar1[2] * fVar9 * fVar9 + fVar13;
      fVar14 = pfVar1[3] * fVar10 * fVar10 + fVar14;
    } while (iVar5 != 0);
  }
  return (float10)(fVar12 + fVar14 + fVar11 + fVar13);
}



float10 __thiscall
FUN_103429b0(int param_1,float *param_2,float param_3,float param_4,float param_5,int param_6)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  int iVar3;
  float10 fVar4;
  float local_58;
  float local_54;
  
  local_58 = 0.0;
  iVar3 = 0;
  fVar1 = (param_5 - param_4) / (float)(int)((in_EAX & 0xff) - 1);
  if (param_6 < 1) {
    return (float10)0.0;
  }
  param_1 = param_1 - (int)param_2;
  while( true ) {
    fVar2 = *param_2 - param_4;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      if (*param_2 - param_5 < 0.0) {
        fVar4 = (float10)FUN_103639d0((double)((fVar2 + fVar1 * 0.5) * (1.0 / fVar1)));
        local_54 = param_4 + (float)fVar4 * fVar1;
      }
      else {
        local_54 = param_5;
      }
    }
    else {
      local_54 = param_4;
    }
    local_58 = (*param_2 - local_54) * (*param_2 - local_54) * *(float *)(param_1 + (int)param_2) +
               local_58;
    if ((float10)param_3 < (float10)local_58) break;
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 1;
    if (param_6 <= iVar3) {
      return (float10)local_58;
    }
  }
  return (float10)param_3;
}



void FUN_10342b10(undefined4 param_1,float param_2,float *param_3,float *param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,undefined4 param_9,char param_10)

{
  uint uVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_c;
  float local_8;
  float local_4;
  
  local_1c = param_2;
  local_18 = *param_3;
  local_14 = *param_4;
  while( true ) {
    local_c = 0xffffffff;
    local_8 = local_18;
    uVar1 = 0;
    local_4 = local_14;
    do {
      param_2 = (float)(&DAT_104c9910)[uVar1 / 3] * param_5 + local_18;
      local_20 = local_14 + (float)(&DAT_104c9910)[uVar1 % 3] * param_5;
      if (param_2 <= param_6) {
        param_2 = param_6;
      }
      if (param_7 <= local_20) {
        local_20 = param_7;
      }
      if (param_10 == '\0') {
        fVar2 = (float10)FUN_103429b0(param_1,local_1c,param_2,local_20,param_8);
      }
      else {
        fVar2 = (float10)FUN_103428c0(local_1c,param_2,local_20,param_8,param_9);
      }
      if ((float)fVar2 < local_1c) {
        local_8 = param_2;
        local_4 = local_20;
        local_1c = (float)fVar2;
        local_c = uVar1;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 9);
    if (local_c == 0xffffffff) break;
    local_18 = local_8;
    local_14 = local_4;
  }
  *param_3 = local_18;
  *param_4 = local_14;
  return;
}



float10 __fastcall
FUN_10342d10(byte param_1,void *param_2,float *param_3,size_t param_4,undefined4 param_5,
            char param_6,int param_7,char param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  double local_350;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  double local_338;
  double local_330;
  double local_328;
  double local_320;
  double local_318;
  float local_310 [63];
  float afStack_214 [65];
  float local_110 [67];
  
  local_35c = (float)(1 << (param_1 & 0x1f));
  local_358 = (float)(int)local_35c;
  pfVar6 = local_310;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 1;
  }
  pfVar6 = afStack_214;
  for (iVar5 = 0x40; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = 0.0;
  }
  _memcpy(local_110,param_2,param_4 * 4);
  _qsort(local_110,param_4,4,(_PtFuncCompare *)&LAB_10342cd0);
  iVar5 = 0;
  local_360 = -2.0;
  uVar7 = 0;
  local_310[0] = 0.0;
  if (param_6 == '\0') {
    fVar1 = -2.0;
    if (3 < (int)param_4) {
      do {
        if (local_110[iVar5] == fVar1) {
          afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
        }
        else {
          fVar1 = local_110[iVar5];
          local_310[uVar7] = fVar1;
          afStack_214[uVar7 + 1] = 1.0;
          uVar7 = uVar7 + 1;
          local_360 = fVar1;
        }
        if (local_110[iVar5 + 1] == fVar1) {
          afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
        }
        else {
          fVar1 = local_110[iVar5 + 1];
          local_310[uVar7] = fVar1;
          afStack_214[uVar7 + 1] = 1.0;
          uVar7 = uVar7 + 1;
          local_360 = fVar1;
        }
        if (local_110[iVar5 + 2] == fVar1) {
          afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
        }
        else {
          fVar1 = local_110[iVar5 + 2];
          local_310[uVar7] = fVar1;
          afStack_214[uVar7 + 1] = 1.0;
          uVar7 = uVar7 + 1;
          local_360 = fVar1;
        }
        if (local_110[iVar5 + 3] == fVar1) {
          afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
        }
        else {
          fVar1 = local_110[iVar5 + 3];
          local_310[uVar7] = fVar1;
          afStack_214[uVar7 + 1] = 1.0;
          uVar7 = uVar7 + 1;
          local_360 = fVar1;
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 < (int)(param_4 - 3));
    }
    for (; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
      if (local_110[iVar5] == fVar1) {
        afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
      }
      else {
        fVar1 = local_110[iVar5];
        local_310[uVar7] = fVar1;
        afStack_214[uVar7 + 1] = 1.0;
        uVar7 = uVar7 + 1;
        local_360 = fVar1;
      }
    }
    if (uVar7 < 3) {
      local_338 = (double)(local_358 - 1.0);
      local_35c = (local_358 - 1.0) * local_310[0] + 0.5;
      fVar8 = (float10)FUN_103639d0((double)local_35c);
      local_344 = (float)fVar8;
      if (uVar7 == 1) {
        local_340 = local_344 + 1.0;
        local_354 = 0.0;
      }
      else {
        local_35c = local_310[1] * (float)local_338 + 0.5;
        fVar8 = (float10)FUN_103639d0((double)local_35c);
        local_340 = (float)fVar8;
        local_354 = 0.0;
      }
      goto LAB_103437ef;
    }
  }
  else {
    if (3 < (int)param_4) {
      fVar1 = -2.0;
      do {
        if (local_110[iVar5] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        if (local_110[iVar5 + 1] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5 + 1];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5 + 1];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        if (local_110[iVar5 + 2] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5 + 2];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5 + 2];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        if (local_110[iVar5 + 3] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5 + 3];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5 + 3];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 < (int)(param_4 - 3));
    }
    if (iVar5 < (int)param_4) {
      fVar1 = local_360;
      do {
        if (local_110[iVar5] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5];
          local_360 = fVar1;
          if ((!(!NAN(fVar1) && fVar1 < 0.005882353 != (fVar1 == 0.005882353))) &&
             (fVar1 < 0.9941176)) {
            local_310[uVar7] = local_110[iVar5];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_4);
    }
    if (uVar7 < 3) {
      if (uVar7 == 2) {
        local_338 = (double)(local_358 - 1.0);
        local_35c = (local_358 - 1.0) * local_310[0] + 0.5;
        fVar8 = (float10)FUN_103639d0((double)local_35c);
        local_344 = (float)fVar8;
        local_35c = local_310[1] * (float)local_338 + 0.5;
        fVar8 = (float10)FUN_103639d0((double)local_35c);
        local_340 = (float)fVar8;
        local_354 = 0.0;
      }
      else if (uVar7 == 1) {
        local_35c = (local_358 - 1.0) * local_310[0] + 0.5;
        fVar8 = (float10)FUN_103639d0((double)local_35c);
        local_344 = (float)fVar8;
        local_340 = local_344 + 1.0;
        local_354 = 0.0;
      }
      else {
        local_344 = 128.0;
        local_340 = 129.0;
        local_354 = 0.0;
      }
      goto LAB_103437ef;
    }
  }
  local_348 = local_310[uVar7 - 1];
  local_33c = local_310[0];
  local_344 = 0.0;
  local_35c = 0.0;
  fVar1 = (local_348 + local_310[0]) * 0.5;
  local_338 = (double)CONCAT44(local_338._4_4_,fVar1);
  local_360 = 128000.0;
  if (((param_8 == '\0') || (param_7 != 0)) || (48.0 / local_358 < local_348 - local_310[0])) {
    local_354 = local_310[0] - 0.1;
    if (local_354 < 0.0) {
      local_354 = 0.0;
    }
    local_33c = local_348 + 0.1;
    if (1.0 < local_33c) {
      local_33c = 1.0;
    }
    fVar2 = local_310[0] + 0.1;
    if (fVar1 < local_310[0] + 0.1) {
      fVar2 = fVar1;
    }
    local_338 = (double)CONCAT44(local_338._4_4_,fVar2);
    local_348 = local_348 - 0.1;
    if (local_348 < fVar1) {
      local_348 = fVar1;
    }
    local_350 = (double)CONCAT44(local_350._4_4_,local_348);
    fVar8 = (float10)local_354;
    fVar9 = (float10)fVar2;
    local_330 = (double)fVar2;
    if (fVar9 <= fVar8) {
      fVar1 = 128000.0;
    }
    else {
      fVar10 = (float10)local_348;
      local_318 = (double)local_348;
      fVar11 = (float10)local_33c;
      local_328 = (double)local_33c;
      local_320 = (double)local_354;
      fVar1 = 128000.0;
      local_348 = local_354;
      do {
        local_354 = local_33c;
        if (!((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11))) {
          local_350 = (double)fVar11;
          fVar9 = (float10)local_33c;
          do {
            if ((char)param_9 == '\0') {
              fVar8 = (float10)FUN_103429b0(local_310,fVar1,(float)fVar8,(float)fVar9,uVar7);
            }
            else {
              fVar8 = (float10)FUN_103428c0(fVar1,(float)fVar8,(float)fVar9);
            }
            fVar1 = (float)fVar8;
            local_338 = (double)CONCAT44(local_338._4_4_,fVar1);
            if (fVar1 < local_360) {
              local_344 = local_348;
              local_35c = local_354;
              local_360 = fVar1;
            }
            fVar8 = (float10)local_348;
            local_354 = (float)((float10)local_350 - (float10)0.017999999225139618);
            fVar9 = (float10)local_354;
            local_350 = (double)local_354;
            fVar10 = (float10)local_318;
            fVar1 = local_360;
          } while (!((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)));
          fVar11 = (float10)local_328;
          fVar8 = (float10)local_320;
          fVar9 = (float10)local_330;
        }
        local_348 = (float)(fVar8 + (float10)0.017999999225139618);
        fVar8 = (float10)local_348;
        local_320 = (double)local_348;
      } while (fVar8 < fVar9);
    }
    local_33c = local_344;
    local_348 = local_35c;
  }
  else {
    fVar1 = 128000.0;
  }
  local_330 = (double)local_358;
  local_350._0_4_ = 0.6 / local_358;
  fVar8 = (float10)FUN_10342b10(local_310,fVar1,&local_33c,&local_348,local_350._0_4_,0,0x3f800000,
                                uVar7,param_5,param_9);
  local_354 = (float)fVar8;
  fVar8 = (float10)local_330 - (float10)1.0;
  local_338 = (double)fVar8;
  local_360 = (float)((float10)local_348 * fVar8);
  local_358 = (float)(fVar8 * (float10)local_33c);
  if (((param_8 == '\0') || (param_7 != 0)) &&
     (local_330 = (double)local_360, 0.0 < local_360 - local_358)) {
    local_350._0_4_ = local_358 + 0.5;
    fVar8 = (float10)FUN_103639d0((double)local_350._0_4_);
    local_35c = (float)fVar8;
    local_328 = (double)local_35c;
    local_350._0_4_ = (float)((float10)local_330 + (float10)0.5);
    fVar8 = (float10)FUN_103639d0((double)local_350._0_4_);
    local_350._0_4_ = (float)fVar8;
    if ((float)local_328 == local_350._0_4_) {
      fVar1 = (float)local_338;
      uVar3 = 0;
      if (3 < (int)uVar7) {
        uVar4 = uVar3;
        do {
          uVar3 = uVar4 + 4;
          local_310[uVar4] = local_310[uVar4] * fVar1;
          local_310[uVar4 + 1] = local_310[uVar4 + 1] * fVar1;
          local_310[uVar4 + 2] = local_310[uVar4 + 2] * fVar1;
          local_310[uVar4 + 3] = local_310[uVar4 + 3] * fVar1;
          uVar4 = uVar3;
        } while (uVar3 < uVar7 - 3);
      }
      for (; uVar3 < uVar7; uVar3 = uVar3 + 1) {
        local_310[uVar3] = local_310[uVar3] * fVar1;
      }
      local_358 = local_35c;
      local_360 = local_35c;
      fVar8 = (float10)FUN_10342b10(local_310,0x47fa0000,&local_358,&local_360,0x3f800000,0,
                                    0x437f0000,uVar7,param_5,param_9);
      local_354 = (float)fVar8;
    }
  }
  local_350._0_4_ = local_360 + 0.5;
  fVar8 = (float10)FUN_103639d0((double)local_350._0_4_);
  local_340 = (float)fVar8;
  local_350 = (double)CONCAT44(local_350._4_4_,local_358 + 0.5);
  fVar8 = (float10)FUN_103639d0((double)(local_358 + 0.5));
  local_344 = (float)fVar8;
LAB_103437ef:
  *param_3 = local_344;
  param_3[1] = local_340;
  return (float10)local_354;
}



float10 FUN_10343810(undefined4 param_1,undefined2 param_2,undefined1 *param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10)

{
  float10 fVar1;
  float local_8;
  float local_4;
  
  if ((char)param_10 == '\0') {
    param_8 = 8;
    param_9 = 0;
  }
  FUN_10342d10(&local_8,param_2,param_5,param_6,param_9,param_10,param_7);
  fVar1 = (float10)FUN_10342750(param_4,param_1,&local_8,param_2,param_6,param_8,param_10);
  param_10._0_1_ = (undefined1)(int)ROUND(local_8);
  *param_3 = (undefined1)param_10;
  param_10._0_1_ = (undefined1)(int)ROUND(local_4);
  param_3[1] = (undefined1)param_10;
  return (float10)(float)fVar1;
}



void FUN_103438f0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float local_104 [65];
  
  uVar5 = param_2 & 0xffff;
  iVar3 = 0;
  if (3 < uVar5) {
    iVar4 = iVar3;
    do {
      bVar1 = *(byte *)(param_1 + 1 + iVar4);
      bVar2 = *(byte *)(param_1 + 2 + iVar4);
      iVar3 = iVar4 + 4;
      local_104[iVar4 + 1] = (float)*(byte *)(param_1 + iVar4) / 255.0;
      local_104[0] = (float)(uint)*(byte *)(param_1 + -1 + iVar3);
      local_104[iVar4 + 2] = (float)bVar1 / 255.0;
      local_104[iVar4 + 3] = (float)bVar2 / 255.0;
      local_104[iVar3] = (float)(int)local_104[0] / 255.0;
      iVar4 = iVar3;
    } while (iVar3 < (int)(uVar5 - 3));
  }
  while (iVar3 < (int)uVar5) {
    local_104[0] = (float)(uint)*(byte *)(iVar3 + param_1);
    iVar3 = iVar3 + 1;
    local_104[iVar3] = (float)(int)local_104[0] / 255.0;
  }
  FUN_10343810(local_104 + 1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



void FUN_103439e0(float *param_1,int param_2,float param_3,float param_4,byte param_5,byte param_6)

{
  float fVar1;
  float fVar2;
  byte in_AL;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float local_58 [21];
  
  local_58[2] = (float)(1 << (in_AL & 0x1f));
  local_58[1] = (float)(1 << (param_5 & 0x1f));
  local_58[0] = (float)(1 << (param_6 & 0x1f));
  local_58[5] = (float)(1 << (8 - in_AL & 0x1f));
  local_58[4] = (float)(1 << (8 - param_5 & 0x1f));
  local_58[3] = (float)(1 << (8 - param_6 & 0x1f));
  param_2 = param_2 - (int)param_1;
  iVar5 = 0;
  do {
    iVar3 = 2;
    pfVar4 = param_1;
    do {
      fVar6 = (float10)FUN_103639d0((double)*(float *)((int)pfVar4 + param_2));
      fVar1 = (float)fVar6;
      *pfVar4 = fVar1;
      fVar2 = param_3;
      if (param_3 < fVar1) {
        fVar6 = (float10)FUN_103639d0((double)(128.0 / *(float *)((int)local_58 + iVar5)));
        fVar7 = (float10)FUN_103639d0((double)(fVar1 / *(float *)((int)local_58 + iVar5)));
        fVar1 = ((float)fVar6 - (float)fVar7) + fVar1;
        *pfVar4 = fVar1;
        fVar2 = param_4;
        if (fVar1 < param_4) {
          fVar2 = fVar1;
        }
      }
      *pfVar4 = fVar2;
      fVar6 = (float10)FUN_103639d0((double)(*pfVar4 / *(float *)((int)local_58 + iVar5 + 0xc)));
      param_1 = pfVar4 + 1;
      iVar3 = iVar3 + -1;
      *pfVar4 = (float)fVar6 * *(float *)((int)local_58 + iVar5 + 0xc);
      pfVar4 = param_1;
    } while (iVar3 != 0);
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0xc);
  return;
}



void __thiscall
FUN_10343bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 local_124;
  undefined1 local_120 [32];
  undefined1 local_100 [256];
  
  local_124 = CONCAT31(local_124._1_3_,1);
  FUN_1034a0a0(&local_124,local_120,param_4,param_9,param_1);
  puVar3 = local_100;
  puVar2 = local_120;
  iVar1 = 3;
  do {
    FUN_1034a200(puVar3,puVar2,param_6);
    puVar2 = puVar2 + 8;
    puVar3 = puVar3 + 0x40;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_10342280(param_2,local_100,param_5,param_6,local_124,param_8);
  return;
}



void FUN_10343c60(int param_1,ushort param_2,byte *param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,byte param_8,uint param_9,byte param_10,
                 byte param_11)

{
  int iVar1;
  float *pfVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float local_428;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  undefined1 local_400 [4];
  float local_3fc [255];
  
  bVar3 = (param_11 - 8) + param_10;
  bVar4 = param_11 + param_10 + -8 + (char)param_9;
  uVar8 = (uint)(param_3[2] & (&DAT_10532608)[param_10]) << (bVar3 & 0x1f) |
          (uint)(param_3[4] & (&DAT_10532608)[param_9 & 0xff]) << (bVar4 & 0x1f) |
          (uint)(byte)((*param_3 & (&DAT_10532608)[param_11]) >> (8 - param_11 & 0x1f));
  iVar1 = 0;
  iVar7 = 1;
  uVar10 = (uint)(byte)((param_3[1] & (&DAT_10532608)[param_11]) >> (8 - param_11 & 0x1f)) |
           (uint)(param_3[3] & (&DAT_10532608)[param_10]) << (bVar3 & 0x1f) |
           (uint)(param_3[5] & (&DAT_10532608)[param_9 & 0xff]) << (bVar4 & 0x1f);
  if ((((param_5 & 1) == 0) && (uVar8 <= uVar10)) || (((param_5 & 1) != 0 && (uVar10 < uVar8)))) {
    iVar1 = 1;
    iVar7 = 0;
  }
  local_410 = (float)param_3[iVar1 + 4];
  local_40c = (float)param_3[iVar7 + 4];
  local_418 = (float)param_3[iVar1 + 2];
  local_414 = (float)param_3[iVar7 + 2];
  uVar8 = (uint)param_8 << 0x18;
  iVar9 = 0;
  local_420 = (float)param_3[iVar1];
  local_41c = (float)param_3[iVar7];
  cVar6 = (char)param_7;
  if (3 < param_2) {
    pbVar5 = (byte *)(param_1 + 1);
    iVar1 = (param_2 - 4 >> 2) + 1;
    pfVar2 = local_3fc;
    iVar9 = iVar1 * 4;
    do {
      bVar3 = *pbVar5;
      bVar4 = pbVar5[-1];
      pfVar2[1] = (float)pbVar5[1];
      *pfVar2 = (float)bVar3;
      pfVar2[-1] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + -1) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[2] = local_428;
      }
      bVar3 = pbVar5[4];
      bVar4 = pbVar5[3];
      pfVar2[5] = (float)pbVar5[5];
      pfVar2[4] = (float)bVar3;
      pfVar2[3] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + 3) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[6] = local_428;
      }
      bVar3 = pbVar5[8];
      bVar4 = pbVar5[7];
      pfVar2[9] = (float)pbVar5[9];
      pfVar2[8] = (float)bVar3;
      pfVar2[7] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + 7) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[10] = local_428;
      }
      bVar3 = pbVar5[0xc];
      bVar4 = pbVar5[0xb];
      pfVar2[0xd] = (float)pbVar5[0xd];
      pfVar2[0xc] = (float)bVar3;
      pfVar2[0xb] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + 0xb) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[0xe] = local_428;
      }
      pbVar5 = pbVar5 + 0x10;
      pfVar2 = pfVar2 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar9 < (int)(uint)param_2) {
    pfVar2 = local_3fc + iVar9 * 4;
    do {
      bVar3 = *(byte *)(param_1 + 1 + iVar9 * 4);
      bVar4 = *(byte *)(param_1 + iVar9 * 4);
      pfVar2[1] = (float)*(byte *)(param_1 + 2 + iVar9 * 4);
      *pfVar2 = (float)bVar3;
      pfVar2[-1] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(param_1 + iVar9 * 4) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[2] = local_428;
      }
      iVar9 = iVar9 + 1;
      pfVar2 = pfVar2 + 4;
    } while (iVar9 < (int)(uint)param_2);
  }
  FUN_10343bb0(param_4,local_400,&local_420,param_2,param_5,param_6,param_7,param_9);
  return;
}



void FUN_10344020(int param_1,ushort param_2,byte *param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,float param_8,uint param_9,byte param_10,
                 byte param_11)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_428;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  undefined4 local_400 [256];
  
  bVar1 = param_11 + param_10 + -8 + (char)param_9;
  bVar2 = (param_11 - 8) + param_10;
  uVar4 = (uint)(param_3[2] & (&DAT_10532608)[param_10]) << (bVar2 & 0x1f) |
          (uint)(param_3[4] & (&DAT_10532608)[param_9 & 0xff]) << (bVar1 & 0x1f) |
          (uint)(byte)((*param_3 & (&DAT_10532608)[param_11]) >> (8 - param_11 & 0x1f));
  iVar6 = 1;
  iVar8 = 0;
  uVar7 = (uint)(byte)((param_3[1] & (&DAT_10532608)[param_11]) >> (8 - param_11 & 0x1f)) |
          (uint)(param_3[3] & (&DAT_10532608)[param_10]) << (bVar2 & 0x1f) |
          (uint)(param_3[5] & (&DAT_10532608)[param_9 & 0xff]) << (bVar1 & 0x1f);
  if ((((param_5 & 1) == 0) && (uVar4 <= uVar7)) || (((param_5 & 1) != 0 && (uVar7 < uVar4)))) {
    iVar8 = 1;
    iVar6 = 0;
  }
  local_410 = (float)param_3[iVar8 + 4];
  local_40c = (float)param_3[iVar6 + 4];
  local_418 = (float)param_3[iVar8 + 2];
  local_414 = (float)param_3[iVar6 + 2];
  uVar4 = (uint)param_2;
  local_420 = (float)param_3[iVar8];
  local_41c = (float)param_3[iVar6];
  if (uVar4 != 0) {
    puVar5 = local_400;
    iVar6 = (int)puVar5 - param_1;
    puVar3 = (undefined4 *)(param_1 + 4);
    uVar7 = uVar4;
    do {
      *(undefined4 *)((int)local_400 + (4 - param_1) + (int)puVar3) = puVar3[1];
      *(undefined4 *)(iVar6 + (int)puVar3) = *puVar3;
      *puVar5 = puVar3[-1];
      if ((char)param_7 != '\0') {
        if ((float)puVar3[2] < param_8 * 255.0) {
          local_428 = 0;
        }
        else {
          local_428 = 0x3f800000;
        }
        *(undefined4 *)((int)local_400 + (8 - param_1) + (int)puVar3) = local_428;
      }
      puVar5 = puVar5 + 4;
      puVar3 = puVar3 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_10343bb0(param_4,local_400,&local_420,uVar4,param_5,param_6,param_7,param_9);
  return;
}



float10 __thiscall
FUN_10344250(int param_1,float *param_2,int param_3,float param_4,float param_5,float param_6,
            int param_7)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  float10 fVar4;
  float local_58;
  float local_54;
  
  local_58 = 0.0;
  iVar3 = 0;
  fVar1 = (param_6 - param_5) / (float)(in_EAX + -1);
  if (param_7 < 1) {
    return (float10)0.0;
  }
  param_3 = param_3 - (int)param_2;
  param_1 = param_1 - (int)param_2;
  while( true ) {
    fVar2 = *param_2 - param_5;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      if (*param_2 - param_6 < 0.0) {
        fVar4 = (float10)FUN_103639d0((double)((fVar2 + fVar1 * 0.5) * (1.0 / fVar1)));
        local_54 = param_5 + (float)fVar4 * fVar1;
      }
      else {
        local_54 = param_6;
      }
    }
    else {
      local_54 = param_5;
    }
    local_58 = (*param_2 - local_54) * (*param_2 - local_54) * *(float *)(param_3 + (int)param_2) +
               *(float *)(param_1 + (int)param_2) + local_58;
    if ((float10)param_4 < (float10)local_58) break;
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 1;
    if (param_7 <= iVar3) {
      return (float10)local_58;
    }
  }
  return (float10)param_4;
}



void FUN_103443c0(float *param_1,float *param_2,byte *param_3,float *param_4,int param_5,int param_6
                 ,float *param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float *in_EAX;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float *local_4c;
  float *local_48;
  int local_40;
  float local_30 [4];
  float local_20 [8];
  
  in_EAX[2] = 0.0;
  in_EAX[1] = 0.0;
  *in_EAX = 0.0;
  iVar11 = 0;
  local_20[6] = 0.0;
  local_20[5] = 0.0;
  local_20[4] = 0.0;
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  param_2[2] = 0.0;
  param_2[1] = 0.0;
  *param_2 = 0.0;
  local_4c = (float *)0x0;
  if (3 < (int)param_7) {
    iVar16 = ((int)param_7 - 4U >> 2) + 1;
    iVar11 = iVar16 * 4;
    pfVar7 = (float *)(param_5 + 8);
    pfVar8 = param_4 + 2;
    do {
      iVar16 = iVar16 + -1;
      *in_EAX = pfVar8[-2] * pfVar7[-2] + *in_EAX;
      in_EAX[1] = pfVar8[-1] * pfVar7[-2] + in_EAX[1];
      in_EAX[2] = *pfVar8 * pfVar7[-2] + in_EAX[2];
      fVar3 = pfVar7[-2];
      *in_EAX = pfVar8[2] * pfVar7[-1] + *in_EAX;
      in_EAX[1] = pfVar8[3] * pfVar7[-1] + in_EAX[1];
      in_EAX[2] = pfVar8[4] * pfVar7[-1] + in_EAX[2];
      fVar4 = pfVar7[-1];
      *in_EAX = pfVar8[6] * *pfVar7 + *in_EAX;
      in_EAX[1] = pfVar8[7] * *pfVar7 + in_EAX[1];
      in_EAX[2] = pfVar8[8] * *pfVar7 + in_EAX[2];
      fVar5 = *pfVar7;
      *in_EAX = pfVar8[10] * pfVar7[1] + *in_EAX;
      in_EAX[1] = pfVar8[0xb] * pfVar7[1] + in_EAX[1];
      in_EAX[2] = pfVar8[0xc] * pfVar7[1] + in_EAX[2];
      local_4c = (float *)(fVar5 + (float)local_4c + fVar3 + fVar4 + pfVar7[1]);
      pfVar7 = pfVar7 + 4;
      pfVar8 = pfVar8 + 0x10;
    } while (iVar16 != 0);
  }
  if (iVar11 < (int)param_7) {
    pfVar7 = param_4 + iVar11 * 4 + 2;
    do {
      iVar11 = iVar11 + 1;
      *in_EAX = pfVar7[-2] * *(float *)(param_5 + -4 + iVar11 * 4) + *in_EAX;
      in_EAX[1] = pfVar7[-1] * *(float *)(param_5 + -4 + iVar11 * 4) + in_EAX[1];
      in_EAX[2] = *pfVar7 * *(float *)(param_5 + -4 + iVar11 * 4) + in_EAX[2];
      local_4c = (float *)(*(float *)(param_5 + -4 + iVar11 * 4) + (float)local_4c);
      pfVar7 = pfVar7 + 4;
    } while (iVar11 < (int)param_7);
  }
  pfVar7 = local_4c;
  *in_EAX = *in_EAX / (float)local_4c;
  in_EAX[1] = in_EAX[1] / (float)local_4c;
  in_EAX[2] = in_EAX[2] / (float)local_4c;
  if (0 < (int)param_7) {
    iVar16 = 0;
    iVar11 = (int)param_4 - (int)param_1;
    local_4c = param_1 + 1;
    local_48 = param_1;
    local_40 = (int)param_7;
    do {
      local_4c[-1] = *param_4 - *in_EAX;
      iVar9 = 0;
      *local_4c = *(float *)(iVar11 + (int)local_4c) - in_EAX[1];
      local_4c[1] = param_4[2] - in_EAX[2];
      if (3 < param_6) {
        fVar3 = *(float *)(iVar16 + param_5);
        iVar14 = 2;
        param_7 = local_48;
        iVar10 = iVar9;
        do {
          fVar4 = *param_7;
          local_30[iVar10 + 4] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 4];
          iVar9 = iVar10 + 4;
          local_30[iVar10 + 8] =
               fVar4 * param_1[(iVar14 + -1) % 3 + iVar16] * fVar3 + local_30[iVar10 + 8];
          fVar4 = param_7[1];
          local_30[iVar10 + 5] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 5];
          iVar1 = iVar14 + 1;
          local_30[iVar10 + 9] = fVar4 * param_1[iVar14 % 3 + iVar16] * fVar3 + local_30[iVar10 + 9]
          ;
          fVar4 = param_7[2];
          local_30[iVar10 + 6] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 6];
          iVar2 = iVar14 + 2;
          iVar14 = iVar14 + 4;
          local_30[iVar10 + 10] =
               fVar4 * param_1[iVar1 % 3 + iVar16] * fVar3 + local_30[iVar10 + 10];
          fVar4 = param_7[3];
          local_30[iVar10 + 7] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 7];
          local_30[iVar10 + 0xb] =
               fVar4 * param_1[iVar2 % 3 + iVar16] * fVar3 + local_30[iVar10 + 0xb];
          iVar10 = iVar9;
          param_7 = param_7 + 4;
        } while (iVar9 < param_6 + -3);
      }
      if (iVar9 < param_6) {
        fVar3 = *(float *)(iVar16 + param_5);
        param_7 = param_1 + iVar9 + iVar16;
        iVar10 = iVar9;
        do {
          iVar9 = iVar9 + 1;
          fVar4 = *param_7;
          local_30[iVar10 + 4] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 4];
          param_7 = param_7 + 1;
          iVar14 = iVar10 + 1;
          local_30[iVar10 + 8] = fVar4 * param_1[iVar9 % 3 + iVar16] * fVar3 + local_30[iVar10 + 8];
          iVar10 = iVar14;
        } while (iVar14 < param_6);
      }
      local_48 = local_48 + 4;
      param_4 = param_4 + 4;
      local_4c = local_4c + 4;
      iVar16 = iVar16 + 4;
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  param_7 = (float *)0x0;
  fVar3 = (float)pfVar7 * 0.007843138 * 0.007843138;
  bVar6 = local_20[0] < fVar3;
  if (bVar6) {
    local_20[0] = 0.0;
  }
  cVar15 = !bVar6;
  if (0.0 < local_20[0]) {
    param_7 = (float *)local_20[0];
  }
  if (local_20[1] < fVar3) {
    local_20[1] = 0.0;
  }
  else {
    cVar15 = cVar15 + '\x01';
  }
  bVar6 = local_20[1] <= (float)param_7;
  if (!bVar6) {
    param_7 = (float *)local_20[1];
  }
  uVar17 = (uint)!bVar6;
  if (local_20[2] < fVar3) {
    local_20[2] = 0.0;
  }
  else {
    cVar15 = cVar15 + '\x01';
  }
  if ((float)param_7 < local_20[2]) {
    uVar17 = 2;
  }
  *param_3 = 1;
  fVar3 = (float)pfVar7 * 3.0 * 0.007843138 * 0.007843138;
  *param_3 = local_20[0] < fVar3;
  *param_3 = *param_3 & local_20[1] < fVar3;
  *param_3 = *param_3 & local_20[2] < fVar3;
  if (*param_3 != 0) {
    return;
  }
  if (cVar15 == '\x01') {
    param_2[uVar17] = 1.0;
  }
  else if (cVar15 == '\x02') {
    uVar12 = (uVar17 + 1) % 3;
    if (local_30[uVar12 + 4] <= 0.0) {
      uVar13 = (uVar17 + 2) % 3;
    }
    else {
      uVar13 = uVar12;
    }
    if (uVar13 == uVar12) {
      fVar3 = local_30[uVar17 + 8];
    }
    else {
      fVar3 = local_30[(uVar17 + 2) % 3 + 8];
    }
    param_2[uVar13] = fVar3 / local_30[uVar17 + 4];
    param_2[uVar17] = 1.0;
  }
  else {
    param_7 = (float *)0x47c35000;
    uVar12 = 0;
    if (0 < param_6) {
      do {
        uVar13 = uVar12 + 1;
        fVar3 = local_30[uVar12 + 8];
        fVar4 = local_30[(int)uVar13 % 3 + 4] * local_30[uVar12 + 4] - fVar3 * fVar3;
        fVar18 = (float10)FUN_10368b10();
        local_30[uVar12] = ABS(fVar3 / (float)fVar18);
        if ((float)param_7 < fVar4) {
          uVar17 = uVar12;
          param_7 = (float *)fVar4;
        }
        uVar12 = uVar13;
      } while ((int)uVar13 < param_6);
    }
    iVar11 = (int)(uVar17 + 2) % 3;
    iVar16 = (int)(uVar17 + 1) % 3;
    fVar3 = local_30[iVar11 + 8];
    fVar4 = local_30[iVar16 + 8];
    local_30[0] = local_30[iVar16 + 4];
    local_30[3] = local_30[uVar17 + 4];
    local_30[1] = -local_30[uVar17 + 8];
    param_2[uVar17] = 1.0;
    param_2[iVar16] = 1.0;
    param_2[iVar11] =
         (local_30[3] * fVar4 + fVar3 * local_30[1]) / (float)param_7 +
         (fVar4 * local_30[1] + local_30[0] * fVar3) / (float)param_7;
  }
  fVar18 = (float10)FUN_10368b10();
  fVar3 = (float)fVar18;
  if (fVar3 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *param_2 / fVar3;
  }
  *param_2 = fVar4;
  if (fVar3 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = param_2[1] / fVar3;
  }
  param_2[1] = fVar4;
  if (fVar3 <= 0.0) {
    param_2[2] = 0.0;
    return;
  }
  param_2[2] = param_2[2] / fVar3;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

float10 FUN_10344ab0(float *param_1,int param_2,undefined4 *param_3,float *param_4,int param_5,
                    uint param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
                    undefined4 param_10,byte param_11)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined1 *puVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float local_15e4;
  float *local_15e0;
  int local_15dc;
  float *local_15d8;
  float local_15d4;
  int local_15d0;
  undefined4 local_15cc;
  float *local_15c8;
  float local_15c4;
  float local_15c0;
  float local_15bc;
  float local_15b8;
  uint local_15b4;
  uint local_15b0;
  float local_15ac;
  int local_15a8;
  int local_15a4;
  double local_15a0;
  float local_1598 [4];
  float local_1588;
  float local_1584;
  double local_1578;
  double local_1570;
  double local_1568;
  float local_155c;
  float local_1558;
  float local_1554;
  undefined1 local_1550 [8];
  undefined1 local_1548 [8];
  undefined1 local_1540 [16];
  float local_1530 [4];
  float local_1520 [4];
  float local_1510 [12];
  float afStack_14e0 [4];
  float local_14d0 [13];
  float afStack_149c [35];
  float local_1410 [256];
  float local_1010 [64];
  float local_f10 [959];
  undefined4 uStack_14;
  
  uStack_14 = 0x10344ac0;
  if (0 < param_5) {
    iVar10 = -(int)param_3;
    iVar7 = param_5;
    do {
      *(undefined4 *)((int)local_1410 + iVar10 + (int)param_3) = *param_3;
      *(undefined4 *)((int)local_1410 + iVar10 + 4 + (int)param_3) = param_3[1];
      *(undefined4 *)((int)local_1410 + iVar10 + 8 + (int)param_3) = param_3[2];
      param_3 = param_3 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (param_7 == (undefined4 *)0x0) {
    local_15b8 = 1.0;
    local_15c8 = (float *)0x3f800000;
    local_15ac = 1.0;
  }
  else {
    local_15c8 = (float *)*param_7;
    local_15ac = (float)param_7[1];
    local_15b8 = (float)param_7[2];
  }
  local_1554 = (float)(1 << (8U - (char)param_8 & 0x1f));
  local_1558 = (float)(1 << (8U - (char)param_9 & 0x1f));
  local_155c = (float)(1 << (8U - (char)param_10 & 0x1f));
  local_15e0 = (float *)0x2;
  pfVar8 = param_1;
  do {
    iVar10 = 3;
    pfVar3 = pfVar8;
    do {
      fVar1 = *(float *)((param_2 - (int)param_1) + (int)pfVar3);
      pfVar4 = pfVar3 + 2;
      iVar10 = iVar10 + -1;
      *pfVar3 = fVar1;
      *(float *)((int)local_1598 + (-8 - (int)param_1) + (int)pfVar4) = fVar1;
      *(float *)(local_1540 + (8 - (int)param_1) + (int)pfVar4) = fVar1;
      pfVar3 = pfVar4;
    } while (iVar10 != 0);
    pfVar8 = pfVar8 + 1;
    local_15e0 = (float *)((int)local_15e0 + -1);
  } while (local_15e0 != (float *)0x0);
  FUN_1034a0a0(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
  pfVar8 = local_1520 + 4;
  puVar9 = local_1550;
  iVar10 = 3;
  do {
    FUN_1034a200(pfVar8,puVar9,param_6);
    puVar9 = puVar9 + 8;
    pfVar8 = pfVar8 + 0x10;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  local_15b0 = param_6 & 0xff;
  fVar11 = (float10)FUN_10341e50(param_4,local_1520 + 4,param_5,local_15b0,local_15cc,param_7);
  local_15c4 = (float)fVar11;
  fVar11 = (float10)local_15c4;
  if ((fVar11 != (float10)0) && (param_11 != 0)) {
    iVar10 = 0;
    if (0 < param_5) {
      local_15d8 = local_f10;
      pfVar8 = local_1410;
      do {
        iVar7 = 0;
        if (3 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          iVar5 = iVar7;
          pfVar3 = local_15d8;
          do {
            iVar7 = iVar5 + 4;
            pfVar3[-0x40] =
                 (local_1520[iVar7] - fVar2) * (local_1520[iVar7] - fVar2) * local_15b8 +
                 (afStack_14e0[iVar5 + 4] - fVar1) * (afStack_14e0[iVar5 + 4] - fVar1) * local_15ac;
            *pfVar3 = (local_1520[iVar5 + 5] - fVar2) * (local_1520[iVar5 + 5] - fVar2) * local_15b8
                      + (afStack_14e0[iVar5 + 5] - fVar1) * (afStack_14e0[iVar5 + 5] - fVar1) *
                        local_15ac;
            pfVar3[0x40] = (local_1520[iVar5 + 6] - fVar2) * (local_1520[iVar5 + 6] - fVar2) *
                           local_15b8 +
                           (afStack_14e0[iVar5 + 6] - fVar1) * (afStack_14e0[iVar5 + 6] - fVar1) *
                           local_15ac;
            pfVar3[0x80] = (local_1520[iVar5 + 7] - fVar2) * (local_1520[iVar5 + 7] - fVar2) *
                           local_15b8 +
                           (afStack_14e0[iVar5 + 7] - fVar1) * (afStack_14e0[iVar5 + 7] - fVar1) *
                           local_15ac;
            iVar5 = iVar7;
            pfVar3 = pfVar3 + 0x100;
          } while (iVar7 < (int)(local_15b0 - 3));
        }
        if (iVar7 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          pfVar3 = local_1010 + iVar7 * 0x40 + iVar10;
          do {
            iVar5 = iVar7 + 1;
            *pfVar3 = (local_1520[iVar7 + 4] - fVar2) * (local_1520[iVar7 + 4] - fVar2) * local_15b8
                      + (afStack_14e0[iVar7 + 4] - fVar1) * (afStack_14e0[iVar7 + 4] - fVar1) *
                        local_15ac;
            iVar7 = iVar5;
            pfVar3 = pfVar3 + 0x40;
          } while (iVar5 < (int)local_15b0);
        }
        local_15d8 = local_15d8 + 1;
        iVar10 = iVar10 + 1;
        pfVar8 = pfVar8 + 4;
      } while (iVar10 < param_5);
    }
    uVar6 = (uint)param_11;
    local_15c0 = local_1520[0];
    local_15bc = local_1520[1];
    if (7 < param_11) {
      uVar6 = 8;
    }
    local_15e0 = (float *)-uVar6;
    local_15b4 = (uint)param_11;
    if (7 < param_11) {
      local_15b4 = 8;
    }
    local_15a4 = (int)local_15e0;
    if (-local_15b4 == uVar6 || (int)local_15e0 < (int)local_15b4) {
      local_1578 = (double)local_1520[0];
      local_15a0 = (double)local_1554;
      local_1568 = (double)local_1520[1];
LAB_10344ea8:
      local_15d0 = local_15a4;
      fVar11 = (float10)(int)local_15e0 * (float10)local_15a0 + (float10)local_1578;
      local_1570 = (double)fVar11;
      do {
        fVar13 = (float10)255.0;
        fVar12 = (float10)0;
        if ((fVar11 <= fVar12) || (fVar11 < fVar13)) {
          if (fVar11 <= fVar12) {
            fVar11 = fVar12;
          }
        }
        else {
          fVar11 = fVar13;
        }
        local_1588 = (float)fVar11;
        fVar11 = (float10)local_15d0 * (float10)local_15a0 + (float10)local_1568;
        if ((fVar11 <= fVar12) || (fVar11 < fVar13)) {
          if (fVar12 < fVar11) goto LAB_10344f3e;
        }
        else {
          fVar11 = fVar13;
LAB_10344f3e:
          fVar12 = fVar11;
        }
        local_1584 = (float)fVar12;
        FUN_1034a0a0(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
        FUN_1034a200(afStack_149c + 3,local_1540,param_6);
        local_15d4 = 0.0;
        uVar6 = 1;
        if ((char)local_15cc == '\0') {
          uVar6 = local_15b0;
        }
        local_15dc = 0;
        if (0 < param_5) {
          local_15d8 = local_1410 + 2;
          local_15a8 = (int)local_f10 - (int)param_4;
          pfVar8 = param_4;
          do {
            iVar10 = 0;
            local_15e4 = 1e+07;
            if (3 < (int)uVar6) {
              fVar1 = *local_15d8;
              pfVar3 = (float *)(local_15a8 + (int)pfVar8);
              do {
                fVar2 = (afStack_149c[iVar10 + 3] - fVar1) * (afStack_149c[iVar10 + 3] - fVar1) *
                        (float)local_15c8 + pfVar3[-0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_149c[iVar10 + 4] - fVar1) * (afStack_149c[iVar10 + 4] - fVar1) *
                        (float)local_15c8 + *pfVar3;
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_149c[iVar10 + 5] - fVar1) * (afStack_149c[iVar10 + 5] - fVar1) *
                        (float)local_15c8 + pfVar3[0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_149c[iVar10 + 6] - fVar1) * (afStack_149c[iVar10 + 6] - fVar1) *
                        (float)local_15c8 + pfVar3[0x80];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                iVar10 = iVar10 + 4;
                pfVar3 = pfVar3 + 0x100;
              } while (iVar10 < (int)(uVar6 - 3));
            }
            if (iVar10 < (int)uVar6) {
              pfVar3 = local_1010 + iVar10 * 0x40 + local_15dc;
              do {
                fVar1 = (afStack_149c[iVar10 + 3] - *local_15d8) *
                        (afStack_149c[iVar10 + 3] - *local_15d8) * (float)local_15c8 + *pfVar3;
                if (fVar1 <= local_15e4) {
                  local_15e4 = fVar1;
                }
                iVar10 = iVar10 + 1;
                pfVar3 = pfVar3 + 0x40;
              } while (iVar10 < (int)uVar6);
            }
            local_15d8 = local_15d8 + 4;
            fVar1 = *pfVar8;
            local_15dc = local_15dc + 1;
            pfVar8 = pfVar8 + 1;
            local_15d4 = local_15e4 * fVar1 + local_15d4;
          } while (local_15dc < param_5);
        }
        if (local_15d4 < local_15c4) {
          local_15c0 = local_1588;
          local_15bc = local_1584;
          local_15c4 = local_15d4;
        }
        local_15d0 = local_15d0 + 1;
        if ((int)local_15b4 < local_15d0) goto code_r0x103451b6;
        fVar11 = (float10)local_1570;
      } while( true );
    }
LAB_103451d3:
    local_1588 = local_15c0;
    local_1584 = local_15bc;
    FUN_1034a0a0(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
    pfVar8 = local_1520 + 4;
    puVar9 = local_1550;
    iVar10 = 3;
    do {
      FUN_1034a200(pfVar8,puVar9,param_6);
      puVar9 = puVar9 + 8;
      pfVar8 = pfVar8 + 0x10;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar10 = 0;
    if (0 < param_5) {
      local_15e0 = local_f10;
      pfVar8 = local_1410;
      do {
        iVar7 = 0;
        if (3 < (int)local_15b0) {
          fVar1 = pfVar8[2];
          fVar2 = *pfVar8;
          iVar5 = iVar7;
          pfVar3 = local_15e0;
          do {
            iVar7 = iVar5 + 4;
            pfVar3[-0x40] =
                 (local_1520[iVar7] - fVar2) * (local_1520[iVar7] - fVar2) * local_15b8 +
                 (afStack_149c[iVar5 + 3] - fVar1) * (afStack_149c[iVar5 + 3] - fVar1) *
                 (float)local_15c8;
            *pfVar3 = (local_1520[iVar5 + 5] - fVar2) * (local_1520[iVar5 + 5] - fVar2) * local_15b8
                      + (afStack_149c[iVar7] - fVar1) * (afStack_149c[iVar7] - fVar1) *
                        (float)local_15c8;
            pfVar3[0x40] = (local_1520[iVar5 + 6] - fVar2) * (local_1520[iVar5 + 6] - fVar2) *
                           local_15b8 +
                           (afStack_149c[iVar5 + 5] - fVar1) * (afStack_149c[iVar5 + 5] - fVar1) *
                           (float)local_15c8;
            pfVar3[0x80] = (local_1520[iVar5 + 7] - fVar2) * (local_1520[iVar5 + 7] - fVar2) *
                           local_15b8 +
                           (afStack_149c[iVar5 + 6] - fVar1) * (afStack_149c[iVar5 + 6] - fVar1) *
                           (float)local_15c8;
            iVar5 = iVar7;
            pfVar3 = pfVar3 + 0x100;
          } while (iVar7 < (int)(local_15b0 - 3));
        }
        if (iVar7 < (int)local_15b0) {
          fVar1 = pfVar8[2];
          fVar2 = *pfVar8;
          pfVar3 = local_1010 + iVar7 * 0x40 + iVar10;
          do {
            iVar5 = iVar7 + 1;
            *pfVar3 = (local_1520[iVar7 + 4] - fVar2) * (local_1520[iVar7 + 4] - fVar2) * local_15b8
                      + (afStack_149c[iVar7 + 3] - fVar1) * (afStack_149c[iVar7 + 3] - fVar1) *
                        (float)local_15c8;
            iVar7 = iVar5;
            pfVar3 = pfVar3 + 0x40;
          } while (iVar5 < (int)local_15b0);
        }
        local_15e0 = local_15e0 + 1;
        iVar10 = iVar10 + 1;
        pfVar8 = pfVar8 + 4;
      } while (iVar10 < param_5);
    }
    local_15c0 = local_1530[2];
    local_15d4 = (float)local_15a4;
    local_15bc = local_1530[3];
    if (local_15a4 <= (int)local_15b4) {
      local_1568 = (double)local_1530[2];
      local_15a0 = (double)local_1558;
      local_1578 = (double)local_1530[3];
LAB_1034542d:
      local_15d0 = local_15a4;
      fVar11 = (float10)(int)local_15d4 * (float10)local_15a0 + (float10)local_1568;
      local_1570 = (double)fVar11;
      do {
        fVar12 = (float10)0;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar11 <= fVar12) {
            fVar11 = fVar12;
          }
        }
        else {
          fVar11 = (float10)255.0;
        }
        local_1598[2] = (float)fVar11;
        fVar11 = (float10)local_15d0 * (float10)local_15a0 + (float10)local_1578;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar12 < fVar11) goto LAB_103454c6;
        }
        else {
          fVar11 = (float10)255.0;
LAB_103454c6:
          fVar12 = fVar11;
        }
        local_1598[3] = (float)fVar12;
        FUN_1034a0a0(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
        FUN_1034a200(afStack_14e0 + 4,local_1548,param_6);
        local_15e0 = (float *)0x0;
        uVar6 = 1;
        if ((char)local_15cc == '\0') {
          uVar6 = local_15b0;
        }
        local_15dc = 0;
        if (0 < param_5) {
          local_15d8 = local_1410 + 1;
          local_15a8 = (int)local_f10 - (int)param_4;
          pfVar8 = param_4;
          do {
            iVar10 = 0;
            local_15e4 = 1e+07;
            if (3 < (int)uVar6) {
              fVar1 = *local_15d8;
              pfVar3 = (float *)((int)pfVar8 + local_15a8);
              do {
                fVar2 = (afStack_14e0[iVar10 + 4] - fVar1) * (afStack_14e0[iVar10 + 4] - fVar1) *
                        local_15ac + pfVar3[-0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_14e0[iVar10 + 5] - fVar1) * (afStack_14e0[iVar10 + 5] - fVar1) *
                        local_15ac + *pfVar3;
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_14e0[iVar10 + 6] - fVar1) * (afStack_14e0[iVar10 + 6] - fVar1) *
                        local_15ac + pfVar3[0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_14e0[iVar10 + 7] - fVar1) * (afStack_14e0[iVar10 + 7] - fVar1) *
                        local_15ac + pfVar3[0x80];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                iVar10 = iVar10 + 4;
                pfVar3 = pfVar3 + 0x100;
              } while (iVar10 < (int)(uVar6 - 3));
            }
            if (iVar10 < (int)uVar6) {
              pfVar3 = local_1010 + iVar10 * 0x40 + local_15dc;
              do {
                fVar1 = (afStack_14e0[iVar10 + 4] - *local_15d8) *
                        (afStack_14e0[iVar10 + 4] - *local_15d8) * local_15ac + *pfVar3;
                if (fVar1 <= local_15e4) {
                  local_15e4 = fVar1;
                }
                iVar10 = iVar10 + 1;
                pfVar3 = pfVar3 + 0x40;
              } while (iVar10 < (int)uVar6);
            }
            local_15d8 = local_15d8 + 4;
            fVar1 = *pfVar8;
            local_15dc = local_15dc + 1;
            pfVar8 = pfVar8 + 1;
            local_15e0 = (float *)(local_15e4 * fVar1 + (float)local_15e0);
          } while (local_15dc < param_5);
        }
        if ((float)local_15e0 < local_15c4) {
          local_15c0 = local_1598[2];
          local_15bc = local_1598[3];
          local_15c4 = (float)local_15e0;
        }
        local_15d0 = local_15d0 + 1;
        if ((int)local_15b4 < local_15d0) goto code_r0x1034573e;
        fVar11 = (float10)local_1570;
      } while( true );
    }
LAB_10345757:
    local_1598[2] = local_15c0;
    local_1598[3] = local_15bc;
    FUN_1034a0a0(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
    pfVar8 = local_1520 + 4;
    puVar9 = local_1550;
    iVar10 = 3;
    do {
      FUN_1034a200(pfVar8,puVar9,param_6);
      puVar9 = puVar9 + 8;
      pfVar8 = pfVar8 + 0x10;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar10 = 0;
    if (0 < param_5) {
      local_15e0 = local_f10;
      pfVar8 = local_1410 + 1;
      do {
        iVar7 = 0;
        if (3 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          iVar5 = iVar7;
          pfVar3 = local_15e0;
          do {
            iVar7 = iVar5 + 4;
            pfVar3[-0x40] =
                 (afStack_14e0[iVar7] - fVar2) * (afStack_14e0[iVar7] - fVar2) * local_15ac +
                 (afStack_149c[iVar5 + 3] - fVar1) * (afStack_149c[iVar5 + 3] - fVar1) *
                 (float)local_15c8;
            *pfVar3 = (afStack_14e0[iVar5 + 5] - fVar2) * (afStack_14e0[iVar5 + 5] - fVar2) *
                      local_15ac +
                      (afStack_149c[iVar7] - fVar1) * (afStack_149c[iVar7] - fVar1) *
                      (float)local_15c8;
            pfVar3[0x40] = (afStack_14e0[iVar5 + 6] - fVar2) * (afStack_14e0[iVar5 + 6] - fVar2) *
                           local_15ac +
                           (afStack_149c[iVar5 + 5] - fVar1) * (afStack_149c[iVar5 + 5] - fVar1) *
                           (float)local_15c8;
            pfVar3[0x80] = (afStack_14e0[iVar5 + 7] - fVar2) * (afStack_14e0[iVar5 + 7] - fVar2) *
                           local_15ac +
                           (afStack_149c[iVar5 + 6] - fVar1) * (afStack_149c[iVar5 + 6] - fVar1) *
                           (float)local_15c8;
            iVar5 = iVar7;
            pfVar3 = pfVar3 + 0x100;
          } while (iVar7 < (int)(local_15b0 - 3));
        }
        if (iVar7 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          pfVar3 = local_1010 + iVar7 * 0x40 + iVar10;
          do {
            iVar5 = iVar7 + 1;
            *pfVar3 = (afStack_14e0[iVar7 + 4] - fVar2) * (afStack_14e0[iVar7 + 4] - fVar2) *
                      local_15ac +
                      (afStack_149c[iVar7 + 3] - fVar1) * (afStack_149c[iVar7 + 3] - fVar1) *
                      (float)local_15c8;
            iVar7 = iVar5;
            pfVar3 = pfVar3 + 0x40;
          } while (iVar5 < (int)local_15b0);
        }
        local_15e0 = local_15e0 + 1;
        iVar10 = iVar10 + 1;
        pfVar8 = pfVar8 + 4;
      } while (iVar10 < param_5);
    }
    local_15c0 = local_1530[0];
    local_15d4 = (float)local_15a4;
    local_15bc = local_1530[1];
    if (local_15a4 <= (int)local_15b4) {
      local_1568 = (double)local_1530[0];
      local_15a0 = (double)local_155c;
      local_1578 = (double)local_1530[1];
LAB_103459ad:
      local_15d0 = local_15a4;
      fVar11 = (float10)(int)local_15d4 * (float10)local_15a0 + (float10)local_1568;
      local_1570 = (double)fVar11;
      do {
        fVar12 = (float10)0;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar11 <= fVar12) {
            fVar11 = fVar12;
          }
        }
        else {
          fVar11 = (float10)255.0;
        }
        local_1598[0] = (float)fVar11;
        fVar11 = (float10)local_15d0 * (float10)local_15a0 + (float10)local_1578;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar12 < fVar11) goto LAB_10345a46;
        }
        else {
          fVar11 = (float10)255.0;
LAB_10345a46:
          fVar12 = fVar11;
        }
        local_1598[1] = (float)fVar12;
        FUN_1034a0a0(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
        FUN_1034a200(local_1520 + 4,local_1550,param_6);
        local_15e0 = (float *)0x0;
        uVar6 = 1;
        if ((char)local_15cc == '\0') {
          uVar6 = local_15b0;
        }
        local_15dc = 0;
        if (0 < param_5) {
          local_15c8 = local_1410;
          local_15a8 = (int)local_f10 - (int)param_4;
          pfVar8 = param_4;
          do {
            iVar10 = 0;
            local_15e4 = 1e+07;
            if (3 < (int)uVar6) {
              fVar1 = *local_15c8;
              pfVar3 = (float *)((int)pfVar8 + local_15a8);
              do {
                fVar2 = (local_1520[iVar10 + 4] - fVar1) * (local_1520[iVar10 + 4] - fVar1) *
                        local_15b8 + pfVar3[-0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (local_1520[iVar10 + 5] - fVar1) * (local_1520[iVar10 + 5] - fVar1) *
                        local_15b8 + *pfVar3;
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (local_1520[iVar10 + 6] - fVar1) * (local_1520[iVar10 + 6] - fVar1) *
                        local_15b8 + pfVar3[0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (local_1520[iVar10 + 7] - fVar1) * (local_1520[iVar10 + 7] - fVar1) *
                        local_15b8 + pfVar3[0x80];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                iVar10 = iVar10 + 4;
                pfVar3 = pfVar3 + 0x100;
              } while (iVar10 < (int)(uVar6 - 3));
            }
            if (iVar10 < (int)uVar6) {
              pfVar3 = local_1010 + iVar10 * 0x40 + local_15dc;
              do {
                fVar1 = (local_1520[iVar10 + 4] - *local_15c8) *
                        (local_1520[iVar10 + 4] - *local_15c8) * local_15b8 + *pfVar3;
                if (fVar1 <= local_15e4) {
                  local_15e4 = fVar1;
                }
                iVar10 = iVar10 + 1;
                pfVar3 = pfVar3 + 0x40;
              } while (iVar10 < (int)uVar6);
            }
            local_15c8 = local_15c8 + 4;
            fVar1 = *pfVar8;
            local_15dc = local_15dc + 1;
            pfVar8 = pfVar8 + 1;
            local_15e0 = (float *)(local_15e4 * fVar1 + (float)local_15e0);
          } while (local_15dc < param_5);
        }
        if ((float)local_15e0 < local_15c4) {
          local_15c0 = local_1598[0];
          local_15bc = local_1598[1];
          local_15c4 = (float)local_15e0;
        }
        local_15d0 = local_15d0 + 1;
        if ((int)local_15b4 < local_15d0) goto code_r0x10345cbe;
        fVar11 = (float10)local_1570;
      } while( true );
    }
LAB_10345cd7:
    *param_1 = local_15c0;
    fVar11 = (float10)local_15c4;
    param_1[1] = local_15bc;
    param_1[2] = local_1598[2];
    param_1[3] = local_1598[3];
    param_1[4] = local_1588;
    param_1[5] = local_1584;
  }
  return fVar11;
code_r0x103451b6:
  local_15e0 = (float *)((int)local_15e0 + 1);
  if ((int)local_15b4 < (int)local_15e0) goto LAB_103451d3;
  goto LAB_10344ea8;
code_r0x1034573e:
  local_15d4 = (float)((int)local_15d4 + 1);
  if ((int)local_15b4 < (int)local_15d4) goto LAB_10345757;
  goto LAB_1034542d;
code_r0x10345cbe:
  local_15d4 = (float)((int)local_15d4 + 1);
  if ((int)local_15b4 < (int)local_15d4) goto LAB_10345cd7;
  goto LAB_103459ad;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

float10 FUN_10345d20(undefined4 *param_1,int param_2,undefined4 *param_3,float *param_4,int param_5,
                    uint param_6,float *param_7,undefined4 param_8,undefined4 param_9,
                    undefined4 param_10,byte param_11)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  undefined1 *puVar16;
  float10 fVar17;
  float local_2614;
  int local_260c;
  int local_2608;
  undefined4 local_2600;
  int local_25fc;
  uint local_25f8;
  float *local_25f4;
  float local_25f0;
  int local_25ec;
  int local_25e8;
  int local_25e4;
  float local_25e0;
  int local_25dc;
  int local_25d8;
  float local_25d4;
  float local_25d0;
  float local_25cc;
  undefined8 local_25c8;
  float local_25c0;
  int local_25b8;
  int local_25b4;
  double local_25b0;
  double local_25a8;
  double local_25a0;
  float local_2598 [4];
  float local_2588;
  float local_2584;
  double local_2578;
  undefined1 local_2570 [8];
  undefined1 local_2568 [8];
  undefined1 local_2560 [16];
  double local_2550;
  double local_2548;
  double local_2540;
  double local_2538;
  float local_2530 [4];
  float local_2520;
  float local_251c [16];
  float afStack_24dc [19];
  float local_2490 [32];
  float local_2410 [256];
  float local_2010 [64];
  float local_1f10 [64];
  float local_1e10 [64];
  float local_1d10 [832];
  float afStack_1010 [64];
  float local_f10 [64];
  float afStack_e10 [64];
  float afStack_d10 [831];
  undefined4 uStack_14;
  
  uStack_14 = 0x10345d30;
  if (0 < param_5) {
    iVar15 = -(int)param_3;
    iVar11 = param_5;
    do {
      *(undefined4 *)((int)local_2410 + iVar15 + (int)param_3) = *param_3;
      *(undefined4 *)((int)local_2410 + iVar15 + 4 + (int)param_3) = param_3[1];
      *(undefined4 *)((int)local_2410 + iVar15 + 8 + (int)param_3) = param_3[2];
      param_3 = param_3 + 4;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (param_7 == (float *)0x0) {
    local_25d0 = 1.0;
    local_25cc = 1.0;
    local_25d4 = 1.0;
  }
  else {
    local_25cc = *param_7;
    local_25d4 = param_7[1];
    local_25d0 = param_7[2];
  }
  local_25c0 = (float)(1 << (8U - (char)param_8 & 0x1f));
  local_25b4 = (int)local_2598 + -(int)param_1;
  local_25c8 = (double)CONCAT44((float)(1 << (8U - (char)param_9 & 0x1f)),
                                (float)(1 << (8U - (char)param_10 & 0x1f)));
  local_2608 = 2;
  puVar13 = param_1;
  do {
    iVar15 = 3;
    puVar8 = puVar13;
    do {
      uVar1 = *(undefined4 *)((param_2 - (int)param_1) + (int)puVar8);
      puVar4 = puVar8 + 2;
      iVar15 = iVar15 + -1;
      *puVar8 = uVar1;
      *(undefined4 *)((int)local_2598 + -(int)param_1 + -8 + (int)puVar4) = uVar1;
      *(undefined4 *)((int)local_2530 + (-8 - (int)param_1) + (int)puVar4) = uVar1;
      puVar8 = puVar4;
    } while (iVar15 != 0);
    puVar13 = puVar13 + 1;
    local_2608 = local_2608 + -1;
  } while (local_2608 != 0);
  FUN_1034a0a0(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
  pfVar14 = local_251c + 3;
  puVar16 = local_2570;
  iVar15 = 3;
  do {
    FUN_1034a200(pfVar14,puVar16,param_6);
    puVar16 = puVar16 + 8;
    pfVar14 = pfVar14 + 0x10;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  uVar5 = param_6 & 0xff;
  fVar17 = (float10)FUN_10341e50(param_4,local_251c + 3,param_5,uVar5,local_2600,param_7);
  local_25f0 = (float)fVar17;
  if (((float10)local_25f0 != (float10)0) && (param_11 != 0)) {
    uVar6 = (uint)param_11;
    if (7 < param_11) {
      uVar6 = 8;
    }
    local_2608 = -uVar6;
    local_25f8 = (uint)param_11;
    if (7 < param_11) {
      local_25f8 = 8;
    }
    if (-local_25f8 == uVar6 || local_2608 < (int)local_25f8) {
      local_25a8 = (double)local_25c8._4_4_;
      local_2540 = (double)local_2530[2];
      local_2550 = (double)local_2530[3];
      local_2548 = (double)local_2530[0];
      local_25a0 = (double)(float)local_25c8;
      local_2538 = (double)local_2530[1];
      local_2578 = (double)local_2520;
      local_25b0 = (double)local_25c0;
      local_25c8 = (double)local_251c[0];
      local_25fc = local_2608;
      do {
        local_2598[2] = 255.0;
        fVar2 = (float)local_2608 * (float)local_25a8 + (float)local_2540;
        if (((0.0 < fVar2) && (255.0 <= fVar2)) || (local_2598[2] = fVar2, 0.0 < fVar2)) {
          local_25e8 = local_25fc;
        }
        else {
          local_25e8 = local_25fc;
          local_2598[2] = 0.0;
        }
        do {
          local_2598[3] = 0.0;
          fVar2 = (float)local_25e8 * (float)local_25a8 + (float)local_2550;
          if ((fVar2 <= 0.0) || (fVar2 < 255.0)) {
            if (0.0 < fVar2) goto LAB_1034602a;
          }
          else {
            fVar2 = 255.0;
LAB_1034602a:
            local_2598[3] = fVar2;
          }
          FUN_1034a0a0(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
          FUN_1034a200(afStack_24dc + 3,local_2568,param_6);
          iVar15 = 0;
          if (0 < param_5) {
            pfVar14 = local_2410 + 1;
            pfVar12 = local_1f10;
            do {
              iVar11 = 0;
              if (3 < uVar5) {
                fVar2 = *pfVar14;
                iVar7 = iVar11;
                pfVar9 = pfVar12;
                do {
                  iVar11 = iVar7 + 4;
                  pfVar9[-0x40] =
                       (afStack_24dc[iVar7 + 3] - fVar2) * (afStack_24dc[iVar7 + 3] - fVar2) *
                       local_25d4;
                  *pfVar9 = (afStack_24dc[iVar11] - fVar2) * (afStack_24dc[iVar11] - fVar2) *
                            local_25d4;
                  pfVar9[0x40] = (afStack_24dc[iVar7 + 5] - fVar2) *
                                 (afStack_24dc[iVar7 + 5] - fVar2) * local_25d4;
                  pfVar9[0x80] = (afStack_24dc[iVar7 + 6] - fVar2) *
                                 (afStack_24dc[iVar7 + 6] - fVar2) * local_25d4;
                  iVar7 = iVar11;
                  pfVar9 = pfVar9 + 0x100;
                } while (iVar11 < (int)(uVar5 - 3));
              }
              if (iVar11 < (int)uVar5) {
                fVar2 = *pfVar14;
                pfVar9 = local_2010 + iVar11 * 0x40 + iVar15;
                do {
                  iVar7 = iVar11 + 3;
                  iVar11 = iVar11 + 1;
                  *pfVar9 = (afStack_24dc[iVar7] - fVar2) * (afStack_24dc[iVar7] - fVar2) *
                            local_25d4;
                  pfVar9 = pfVar9 + 0x40;
                } while (iVar11 < (int)uVar5);
              }
              iVar15 = iVar15 + 1;
              pfVar12 = pfVar12 + 1;
              pfVar14 = pfVar14 + 4;
            } while (iVar15 < param_5);
          }
          local_25dc = local_25fc;
          do {
            local_2598[0] = (float)local_25dc * (float)local_25a0 + (float)local_2548;
            if ((local_2598[0] <= 0.0) || (local_2598[0] < 255.0)) {
              if (0.0 < local_2598[0]) goto LAB_103461c4;
              local_25ec = local_25fc;
              local_2598[0] = 0.0;
            }
            else {
              local_2598[0] = 255.0;
LAB_103461c4:
              local_25ec = local_25fc;
            }
            do {
              local_2598[1] = 0.0;
              fVar2 = (float)local_25ec * (float)local_25a0 + (float)local_2538;
              if ((fVar2 <= 0.0) || (fVar2 < 255.0)) {
                if (0.0 < fVar2) goto LAB_1034623d;
              }
              else {
                fVar2 = 255.0;
LAB_1034623d:
                local_2598[1] = fVar2;
              }
              FUN_1034a0a0(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
              FUN_1034a200(local_251c + 3,local_2570,param_6);
              iVar15 = 0;
              if (0 < param_5) {
                pfVar14 = local_2410;
                do {
                  iVar11 = 0;
                  if (3 < uVar5) {
                    fVar2 = *pfVar14;
                    iVar7 = iVar11;
                    iVar10 = iVar15 * 4;
                    do {
                      iVar11 = iVar7 + 4;
                      *(float *)((int)afStack_1010 + iVar10) =
                           (local_251c[iVar7 + 3] - fVar2) * (local_251c[iVar7 + 3] - fVar2) *
                           local_25d0 + *(float *)((int)local_2010 + iVar10);
                      *(float *)((int)local_f10 + iVar10) =
                           (local_251c[iVar11] - fVar2) * (local_251c[iVar11] - fVar2) * local_25d0
                           + *(float *)((int)local_1f10 + iVar10);
                      *(float *)((int)afStack_e10 + iVar10) =
                           (local_251c[iVar7 + 5] - fVar2) * (local_251c[iVar7 + 5] - fVar2) *
                           local_25d0 + *(float *)((int)local_1e10 + iVar10);
                      *(float *)((int)afStack_d10 + iVar10) =
                           (local_251c[iVar7 + 6] - fVar2) * (local_251c[iVar7 + 6] - fVar2) *
                           local_25d0 + *(float *)((int)local_1d10 + iVar10);
                      iVar7 = iVar11;
                      iVar10 = iVar10 + 0x400;
                    } while (iVar11 < (int)(uVar5 - 3));
                  }
                  if (iVar11 < (int)uVar5) {
                    fVar2 = *pfVar14;
                    iVar7 = (iVar11 * 0x40 + iVar15) * 4;
                    do {
                      iVar10 = iVar11 + 3;
                      iVar11 = iVar11 + 1;
                      *(float *)((int)afStack_1010 + iVar7) =
                           (local_251c[iVar10] - fVar2) * (local_251c[iVar10] - fVar2) * local_25d0
                           + *(float *)((int)local_2010 + iVar7);
                      iVar7 = iVar7 + 0x100;
                    } while (iVar11 < (int)uVar5);
                  }
                  iVar15 = iVar15 + 1;
                  pfVar14 = pfVar14 + 4;
                } while (iVar15 < param_5);
              }
              local_25e4 = local_25fc;
              do {
                local_2588 = (float)local_25e4 * (float)local_25b0 + (float)local_2578;
                if ((local_2588 <= 0.0) || (local_2588 < 255.0)) {
                  if (0.0 < local_2588) goto LAB_103463f1;
                  local_25d8 = local_25fc;
                  local_2588 = 0.0;
                }
                else {
                  local_2588 = 255.0;
LAB_103463f1:
                  local_25d8 = local_25fc;
                }
                do {
                  local_2584 = 0.0;
                  fVar2 = (float)local_25d8 * (float)local_25b0 + (float)local_25c8;
                  if ((fVar2 <= 0.0) || (fVar2 < 255.0)) {
                    if (0.0 < fVar2) goto LAB_10346467;
                  }
                  else {
                    fVar2 = 255.0;
LAB_10346467:
                    local_2584 = fVar2;
                  }
                  FUN_1034a0a0(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
                  FUN_1034a200(local_2490,local_2560,param_6);
                  local_25e0 = 0.0;
                  uVar6 = 1;
                  if ((char)local_2600 == '\0') {
                    uVar6 = uVar5;
                  }
                  local_260c = 0;
                  if (0 < param_5) {
                    local_25f4 = local_2410 + 2;
                    local_25b8 = (int)local_f10 - (int)param_4;
                    pfVar14 = param_4;
                    do {
                      iVar15 = 0;
                      local_2614 = 1e+07;
                      if (3 < uVar6) {
                        fVar2 = *local_25f4;
                        pfVar12 = (float *)(local_25b8 + (int)pfVar14);
                        do {
                          fVar3 = (local_2490[iVar15] - fVar2) * (local_2490[iVar15] - fVar2) *
                                  local_25cc + pfVar12[-0x40];
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          fVar3 = (local_2490[iVar15 + 1] - fVar2) *
                                  (local_2490[iVar15 + 1] - fVar2) * local_25cc + *pfVar12;
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          fVar3 = (local_2490[iVar15 + 2] - fVar2) *
                                  (local_2490[iVar15 + 2] - fVar2) * local_25cc + pfVar12[0x40];
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          fVar3 = (local_2490[iVar15 + 3] - fVar2) *
                                  (local_2490[iVar15 + 3] - fVar2) * local_25cc + pfVar12[0x80];
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          iVar15 = iVar15 + 4;
                          pfVar12 = pfVar12 + 0x100;
                        } while (iVar15 < (int)(uVar6 - 3));
                      }
                      if (iVar15 < (int)uVar6) {
                        pfVar12 = afStack_1010 + iVar15 * 0x40 + local_260c;
                        do {
                          fVar2 = (local_2490[iVar15] - *local_25f4) *
                                  (local_2490[iVar15] - *local_25f4) * local_25cc + *pfVar12;
                          if (fVar2 <= local_2614) {
                            local_2614 = fVar2;
                          }
                          iVar15 = iVar15 + 1;
                          pfVar12 = pfVar12 + 0x40;
                        } while (iVar15 < (int)uVar6);
                      }
                      fVar2 = *pfVar14;
                      local_25f4 = local_25f4 + 4;
                      local_260c = local_260c + 1;
                      pfVar14 = pfVar14 + 1;
                      local_25e0 = fVar2 * local_2614 + local_25e0;
                    } while (local_260c < param_5);
                  }
                  if (local_25e0 < local_25f0) {
                    local_25f0 = local_25e0;
                    iVar15 = 2;
                    puVar13 = param_1;
                    do {
                      iVar11 = 3;
                      puVar8 = puVar13;
                      do {
                        iVar11 = iVar11 + -1;
                        *puVar8 = *(undefined4 *)((int)puVar8 + local_25b4);
                        puVar8 = puVar8 + 2;
                      } while (iVar11 != 0);
                      puVar13 = puVar13 + 1;
                      iVar15 = iVar15 + -1;
                    } while (iVar15 != 0);
                  }
                  local_25d8 = local_25d8 + 1;
                } while (local_25d8 <= (int)local_25f8);
                local_25e4 = local_25e4 + 1;
              } while (local_25e4 <= (int)local_25f8);
              local_25ec = local_25ec + 1;
            } while (local_25ec <= (int)local_25f8);
            local_25dc = local_25dc + 1;
          } while (local_25dc <= (int)local_25f8);
          local_25e8 = local_25e8 + 1;
        } while (local_25e8 <= (int)local_25f8);
        local_2608 = local_2608 + 1;
        if ((int)local_25f8 < local_2608) {
          return (float10)local_25f0;
        }
      } while( true );
    }
  }
  return (float10)local_25f0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

float10 __fastcall
FUN_10346770(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5,int param_6,
            uint param_7,float *param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11,
            byte param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  undefined1 *puVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float local_1a6c;
  float local_1a68;
  int local_1a64;
  int local_1a60;
  int local_1a5c;
  float local_1a58;
  float *local_1a54;
  undefined4 local_1a50;
  int local_1a4c;
  int local_1a48;
  uint local_1a44;
  float local_1a40;
  int local_1a3c;
  float local_1a38;
  float local_1a34;
  double local_1a30;
  float local_1a28 [4];
  float local_1a18;
  float local_1a14;
  double local_1a08;
  double local_1a00;
  double local_19f8;
  float local_19f0;
  float local_19ec;
  float local_19e8;
  float *local_19e4;
  undefined1 local_19e0 [8];
  undefined1 local_19d8 [8];
  undefined1 local_19d0 [16];
  float local_19c0;
  float fStack_19bc;
  float fStack_19b8;
  float fStack_19b4;
  float local_19b0;
  float fStack_19ac;
  float fStack_19a8;
  float fStack_19a4;
  float local_19a0;
  float fStack_199c;
  float fStack_1998;
  float fStack_1994;
  float local_1990;
  float fStack_198c;
  float fStack_1988;
  float fStack_1984;
  float local_1980;
  float fStack_197c;
  float fStack_1978;
  float fStack_1974;
  float local_1970;
  float fStack_196c;
  float fStack_1968;
  float fStack_1964;
  float local_1960;
  float fStack_195c;
  float fStack_1958;
  float fStack_1954;
  float local_1950 [4];
  float local_1940 [4];
  float local_1930 [12];
  float afStack_1900 [4];
  float local_18f0 [13];
  float afStack_18bc [35];
  float local_1830 [256];
  float local_1430 [64];
  float local_1330 [64];
  float local_1230 [128];
  float local_1030 [16];
  float local_ff0 [1008];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [8];
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 3.5578474e-29;
  local_1a48 = (int)(param_6 + 3 + (param_6 + 3 >> 0x1f & 3U)) >> 2;
  if (0 < param_6) {
    pfVar14 = local_1830;
    local_1a54 = local_1430;
    param_4 = param_4 - (int)pfVar14;
    local_1a60 = param_6;
    do {
      iVar13 = 3;
      pfVar6 = pfVar14;
      pfVar12 = local_1a54;
      do {
        fVar1 = *(float *)(param_4 + (int)pfVar6);
        iVar13 = iVar13 + -1;
        *pfVar6 = fVar1;
        *pfVar12 = fVar1;
        pfVar6 = pfVar6 + 1;
        pfVar12 = pfVar12 + 0x40;
      } while (iVar13 != 0);
      local_1a54 = local_1a54 + 1;
      pfVar14 = pfVar14 + 4;
      local_1a60 = local_1a60 + -1;
    } while (local_1a60 != 0);
  }
  if (param_8 == (float *)0x0) {
    local_1a38 = 1.0;
    local_1a34 = 1.0;
    local_1a40 = 1.0;
  }
  else {
    local_1a34 = *param_8;
    local_1a40 = param_8[1];
    local_1a38 = param_8[2];
  }
  local_19e8 = (float)(1 << (8U - (char)param_9 & 0x1f));
  local_19ec = (float)(1 << (8U - (char)param_10 & 0x1f));
  local_19f0 = (float)(1 << (8U - (char)param_11 & 0x1f));
  local_1a60 = 2;
  pfVar14 = param_2;
  local_19e4 = param_2;
  do {
    iVar13 = 3;
    pfVar6 = pfVar14;
    do {
      fVar1 = *(float *)((param_3 - (int)param_2) + (int)pfVar6);
      pfVar12 = pfVar6 + 2;
      iVar13 = iVar13 + -1;
      *pfVar6 = fVar1;
      *(float *)((int)local_1a28 + (-8 - (int)param_2) + (int)pfVar12) = fVar1;
      *(float *)((int)local_1950 + (-8 - (int)param_2) + (int)pfVar12) = fVar1;
      pfVar6 = pfVar12;
    } while (iVar13 != 0);
    pfVar14 = pfVar14 + 1;
    local_1a60 = local_1a60 + -1;
  } while (local_1a60 != 0);
  FUN_1034a0a0(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
  pfVar14 = local_1940 + 4;
  puVar15 = local_19e0;
  iVar13 = 3;
  do {
    FUN_1034a200(pfVar14,puVar15,param_7);
    puVar15 = puVar15 + 8;
    pfVar14 = pfVar14 + 0x10;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  uVar7 = param_7 & 0xff;
  fVar16 = (float10)FUN_10341e50(param_5,local_1940 + 4,param_6,uVar7,local_1a50,param_8);
  local_1a58 = (float)fVar16;
  fVar16 = (float10)local_1a58;
  if ((fVar16 != (float10)0) && (param_12 != 0)) {
    if (0 < param_6) {
      iVar13 = 0;
      pfVar14 = local_1030 + 1;
      local_1a60 = param_6;
      do {
        iVar8 = 0;
        if (3 < uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 4);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          iVar9 = iVar8;
          pfVar6 = pfVar14;
          do {
            iVar8 = iVar9 + 4;
            pfVar6[-1] = (local_1940[iVar8] - fVar2) * (local_1940[iVar8] - fVar2) * local_1a38 +
                         (afStack_1900[iVar9 + 4] - fVar1) * (afStack_1900[iVar9 + 4] - fVar1) *
                         local_1a40;
            *pfVar6 = (local_1940[iVar9 + 5] - fVar2) * (local_1940[iVar9 + 5] - fVar2) * local_1a38
                      + (afStack_1900[iVar9 + 5] - fVar1) * (afStack_1900[iVar9 + 5] - fVar1) *
                        local_1a40;
            pfVar6[1] = (local_1940[iVar9 + 6] - fVar2) * (local_1940[iVar9 + 6] - fVar2) *
                        local_1a38 +
                        (afStack_1900[iVar9 + 6] - fVar1) * (afStack_1900[iVar9 + 6] - fVar1) *
                        local_1a40;
            pfVar6[2] = (local_1940[iVar9 + 7] - fVar2) * (local_1940[iVar9 + 7] - fVar2) *
                        local_1a38 +
                        (afStack_1900[iVar9 + 7] - fVar1) * (afStack_1900[iVar9 + 7] - fVar1) *
                        local_1a40;
            iVar9 = iVar8;
            pfVar6 = pfVar6 + 4;
          } while (iVar8 < (int)(uVar7 - 3));
        }
        if (iVar8 < (int)uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 4);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          pfVar6 = local_1030 + iVar8 + iVar13;
          do {
            iVar9 = iVar8 + 1;
            fVar3 = afStack_1900[iVar8 + 4] - fVar1;
            fVar4 = local_1940[iVar8 + 4] - fVar2;
            *pfVar6 = fVar4 * fVar4 * local_1a38 + fVar3 * fVar3 * local_1a40;
            iVar8 = iVar9;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 < (int)uVar7);
        }
        pfVar14 = pfVar14 + 0x10;
        iVar13 = iVar13 + 0x10;
        local_1a60 = local_1a60 + -1;
      } while (local_1a60 != 0);
    }
    uVar10 = (uint)param_12;
    local_1a68 = local_1940[0];
    local_1a6c = local_1940[1];
    if (7 < param_12) {
      uVar10 = 8;
    }
    local_1a60 = -uVar10;
    local_1a44 = (uint)param_12;
    if (7 < param_12) {
      local_1a44 = 8;
    }
    local_1a4c = (int)(uVar7 + 3) >> 2;
    local_1a3c = local_1a60;
    if (-local_1a44 == uVar10 || local_1a60 < (int)local_1a44) {
      local_1a00 = (double)local_1940[0];
      local_19a0 = local_1a34;
      fStack_199c = local_1a34;
      fStack_1998 = local_1a34;
      fStack_1994 = local_1a34;
      local_1a30 = (double)local_19e8;
      local_19b0 = 0.0;
      fStack_19ac = 0.0;
      fStack_19a8 = 0.0;
      fStack_19a4 = 0.0;
      local_19f8 = (double)local_1940[1];
LAB_10346bd9:
      local_1a5c = local_1a3c;
      fVar16 = (float10)local_1a60 * (float10)local_1a30 + (float10)local_1a00;
      local_1a08 = (double)fVar16;
      do {
        fVar18 = (float10)255.0;
        fVar17 = (float10)0;
        if ((fVar16 <= fVar17) || (fVar16 < fVar18)) {
          if (fVar16 <= fVar17) {
            fVar16 = fVar17;
          }
        }
        else {
          fVar16 = fVar18;
        }
        local_1a18 = (float)fVar16;
        fVar16 = (float10)local_1a5c * (float10)local_1a30 + (float10)local_19f8;
        if ((fVar16 <= fVar17) || (fVar16 < fVar18)) {
          if (fVar17 < fVar16) goto LAB_10346c69;
        }
        else {
          fVar16 = fVar18;
LAB_10346c69:
          fVar17 = fVar16;
        }
        local_1a14 = (float)fVar17;
        FUN_1034a0a0(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
        FUN_1034a200(afStack_18bc + 3,local_19d0,param_7);
        local_30 = local_19b0;
        fStack_2c = fStack_19ac;
        fStack_28 = fStack_19a8;
        fStack_24 = fStack_19a4;
        if (0 < local_1a48) {
          local_1990 = 3.4028235e+38;
          pfVar14 = local_ff0;
          local_1a64 = local_1a48;
          pfVar6 = param_5;
          do {
            fStack_18 = 3.4028235e+38;
            local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
            fStack_14 = 3.4028235e+38;
            if (0 < local_1a4c) {
              pfVar12 = (float *)(((int)local_1230 - (int)param_5) + (int)pfVar6);
              local_1980 = *pfVar12;
              local_19c0 = pfVar12[1];
              local_1970 = pfVar12[2];
              local_1960 = pfVar12[3];
              pfVar12 = afStack_18bc + 3;
              pfVar11 = pfVar14;
              iVar13 = local_1a4c;
              do {
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                fVar3 = pfVar12[2];
                fVar4 = pfVar12[3];
                auVar25._0_4_ =
                     (local_1980 - fVar1) * (local_1980 - fVar1) * local_19a0 + pfVar11[-0x10];
                auVar25._4_4_ =
                     (local_1980 - fVar2) * (local_1980 - fVar2) * fStack_199c + pfVar11[-0xf];
                auVar25._8_4_ =
                     (local_1980 - fVar3) * (local_1980 - fVar3) * fStack_1998 + pfVar11[-0xe];
                auVar25._12_4_ =
                     (local_1980 - fVar4) * (local_1980 - fVar4) * fStack_1994 + pfVar11[-0xd];
                auVar51._4_4_ = auVar25._12_4_;
                auVar51._0_4_ = auVar25._8_4_;
                auVar51._8_4_ = fStack_19a4;
                auVar51._12_4_ = fStack_19a4;
                auVar25 = minps(auVar51,auVar25);
                auVar50._4_4_ = auVar25._12_4_;
                auVar50._0_4_ = auVar25._4_4_;
                auVar50._8_4_ = fStack_19a4;
                auVar50._12_4_ = fStack_19a4;
                auVar51 = minps(auVar50,auVar25);
                auVar44._0_4_ = (local_19c0 - fVar1) * (local_19c0 - fVar1) * local_19a0 + *pfVar11;
                auVar44._4_4_ =
                     (local_19c0 - fVar2) * (local_19c0 - fVar2) * fStack_199c + pfVar11[1];
                auVar44._8_4_ =
                     (local_19c0 - fVar3) * (local_19c0 - fVar3) * fStack_1998 + pfVar11[2];
                auVar44._12_4_ =
                     (local_19c0 - fVar4) * (local_19c0 - fVar4) * fStack_1994 + pfVar11[3];
                auVar26._4_4_ = auVar44._12_4_;
                auVar26._0_4_ = auVar44._8_4_;
                auVar26._8_4_ = fStack_19a4;
                auVar26._12_4_ = fStack_19a4;
                auVar25 = minps(auVar26,auVar44);
                auVar55._4_4_ = auVar25._0_4_;
                auVar55._0_4_ = auVar25._12_4_;
                auVar55._8_4_ = fStack_19a4;
                auVar55._12_4_ = fStack_19a4;
                auVar25 = minps(auVar55,auVar25);
                auVar27._0_4_ =
                     (local_1970 - fVar1) * (local_1970 - fVar1) * local_19a0 + pfVar11[0x10];
                auVar27._4_4_ =
                     (local_1970 - fVar2) * (local_1970 - fVar2) * fStack_199c + pfVar11[0x11];
                auVar27._8_4_ =
                     (local_1970 - fVar3) * (local_1970 - fVar3) * fStack_1998 + pfVar11[0x12];
                auVar27._12_4_ =
                     (local_1970 - fVar4) * (local_1970 - fVar4) * fStack_1994 + pfVar11[0x13];
                auVar43._4_4_ = fStack_19a4;
                auVar43._0_4_ = fStack_19a4;
                auVar43._8_4_ = auVar27._0_4_;
                auVar43._12_4_ = auVar27._4_4_;
                auVar44 = minps(auVar43,auVar27);
                auVar54._4_4_ = fStack_19a4;
                auVar54._0_4_ = fStack_19a4;
                auVar54._8_4_ = auVar44._12_4_;
                auVar54._12_4_ = auVar44._0_4_;
                auVar55 = minps(auVar54,auVar44);
                auVar28._0_4_ =
                     (local_1960 - fVar1) * (local_1960 - fVar1) * local_19a0 + pfVar11[0x20];
                auVar28._4_4_ =
                     (local_1960 - fVar2) * (local_1960 - fVar2) * fStack_199c + pfVar11[0x21];
                auVar28._8_4_ =
                     (local_1960 - fVar3) * (local_1960 - fVar3) * fStack_1998 + pfVar11[0x22];
                auVar28._12_4_ =
                     (local_1960 - fVar4) * (local_1960 - fVar4) * fStack_1994 + pfVar11[0x23];
                auVar45._4_4_ = fStack_19a4;
                auVar45._0_4_ = fStack_19a4;
                auVar45._8_4_ = auVar28._0_4_;
                auVar45._12_4_ = auVar28._4_4_;
                auVar44 = minps(auVar45,auVar28);
                auVar29._4_4_ = fStack_19a4;
                auVar29._0_4_ = fStack_19a4;
                auVar29._8_4_ = auVar44._0_4_;
                auVar29._12_4_ = auVar44._8_4_;
                auVar44 = minps(auVar29,auVar44);
                auVar30._0_4_ = auVar44._0_4_ + auVar25._0_4_ + auVar51._0_4_ + auVar55._0_4_;
                auVar30._4_4_ = auVar44._4_4_ + auVar25._4_4_ + auVar51._4_4_ + auVar55._4_4_;
                auVar30._8_4_ = auVar44._8_4_ + auVar25._8_4_ + auVar51._8_4_ + auVar55._8_4_;
                auVar30._12_4_ = auVar44._12_4_ + auVar25._12_4_ + auVar51._12_4_ + auVar55._12_4_;
                pfVar12 = pfVar12 + 4;
                pfVar11 = pfVar11 + 4;
                iVar13 = iVar13 + -1;
                _local_20 = minps(_local_20,auVar30);
                fStack_19bc = local_19c0;
                fStack_19b8 = local_19c0;
                fStack_19b4 = local_19c0;
                fStack_197c = local_1980;
                fStack_1978 = local_1980;
                fStack_1974 = local_1980;
                fStack_196c = local_1970;
                fStack_1968 = local_1970;
                fStack_1964 = local_1970;
                fStack_195c = local_1960;
                fStack_1958 = local_1960;
                fStack_1954 = local_1960;
              } while (iVar13 != 0);
            }
            fVar1 = *pfVar6;
            pfVar12 = pfVar6 + 1;
            pfVar11 = pfVar6 + 2;
            pfVar5 = pfVar6 + 3;
            pfVar14 = pfVar14 + 0x40;
            pfVar6 = pfVar6 + 4;
            local_1a64 = local_1a64 + -1;
            local_30 = fVar1 * (float)local_20._0_4_ + local_30;
            fStack_2c = *pfVar12 * (float)local_20._4_4_ + fStack_2c;
            fStack_28 = *pfVar11 * fStack_18 + fStack_28;
            fStack_24 = *pfVar5 * fStack_14 + fStack_24;
            fStack_198c = local_1990;
            fStack_1988 = local_1990;
            fStack_1984 = local_1990;
          } while (local_1a64 != 0);
        }
        fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
        if (fVar1 < local_1a58) {
          local_1a68 = local_1a18;
          local_1a6c = local_1a14;
          local_1a58 = fVar1;
        }
        local_1a5c = local_1a5c + 1;
        if ((int)local_1a44 < local_1a5c) goto code_r0x10346edf;
        fVar16 = (float10)local_1a08;
      } while( true );
    }
LAB_10346efc:
    local_1a18 = local_1a68;
    local_1a14 = local_1a6c;
    FUN_1034a0a0(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
    pfVar14 = local_1940 + 4;
    puVar15 = local_19e0;
    iVar13 = 3;
    do {
      FUN_1034a200(pfVar14,puVar15,param_7);
      puVar15 = puVar15 + 8;
      pfVar14 = pfVar14 + 0x10;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (0 < param_6) {
      iVar13 = 0;
      pfVar14 = local_1030 + 1;
      local_1a64 = param_6;
      do {
        iVar8 = 0;
        if (3 < uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          iVar9 = iVar8;
          pfVar6 = pfVar14;
          do {
            iVar8 = iVar9 + 4;
            pfVar6[-1] = (local_1940[iVar8] - fVar2) * (local_1940[iVar8] - fVar2) * local_1a38 +
                         (afStack_18bc[iVar9 + 3] - fVar1) * (afStack_18bc[iVar9 + 3] - fVar1) *
                         local_1a34;
            *pfVar6 = (local_1940[iVar9 + 5] - fVar2) * (local_1940[iVar9 + 5] - fVar2) * local_1a38
                      + (afStack_18bc[iVar8] - fVar1) * (afStack_18bc[iVar8] - fVar1) * local_1a34;
            pfVar6[1] = (local_1940[iVar9 + 6] - fVar2) * (local_1940[iVar9 + 6] - fVar2) *
                        local_1a38 +
                        (afStack_18bc[iVar9 + 5] - fVar1) * (afStack_18bc[iVar9 + 5] - fVar1) *
                        local_1a34;
            pfVar6[2] = (local_1940[iVar9 + 7] - fVar2) * (local_1940[iVar9 + 7] - fVar2) *
                        local_1a38 +
                        (afStack_18bc[iVar9 + 6] - fVar1) * (afStack_18bc[iVar9 + 6] - fVar1) *
                        local_1a34;
            iVar9 = iVar8;
            pfVar6 = pfVar6 + 4;
          } while (iVar8 < (int)(uVar7 - 3));
        }
        if (iVar8 < (int)uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          pfVar6 = local_1030 + iVar8 + iVar13;
          do {
            iVar9 = iVar8 + 1;
            fVar3 = afStack_18bc[iVar8 + 3] - fVar1;
            fVar4 = local_1940[iVar8 + 4] - fVar2;
            *pfVar6 = fVar4 * fVar4 * local_1a38 + fVar3 * fVar3 * local_1a34;
            iVar8 = iVar9;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 < (int)uVar7);
        }
        pfVar14 = pfVar14 + 0x10;
        iVar13 = iVar13 + 0x10;
        local_1a64 = local_1a64 + -1;
      } while (local_1a64 != 0);
    }
    local_1a68 = local_1950[2];
    local_1a5c = local_1a3c;
    local_1a6c = local_1950[3];
    if (local_1a3c <= (int)local_1a44) {
      local_19f8 = (double)local_1950[2];
      local_1960 = local_1a40;
      fStack_195c = local_1a40;
      fStack_1958 = local_1a40;
      fStack_1954 = local_1a40;
      local_1a30 = (double)local_19ec;
      local_19b0 = 0.0;
      fStack_19ac = 0.0;
      fStack_19a8 = 0.0;
      fStack_19a4 = 0.0;
      local_1a00 = (double)local_1950[3];
LAB_10347160:
      local_1a60 = local_1a3c;
      fVar16 = (float10)local_1a5c * (float10)local_1a30 + (float10)local_19f8;
      local_1a08 = (double)fVar16;
      do {
        fVar17 = (float10)0;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar16 <= fVar17) {
            fVar16 = fVar17;
          }
        }
        else {
          fVar16 = (float10)255.0;
        }
        local_1a28[2] = (float)fVar16;
        fVar16 = (float10)local_1a60 * (float10)local_1a30 + (float10)local_1a00;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar17 < fVar16) goto LAB_103471f3;
        }
        else {
          fVar16 = (float10)255.0;
LAB_103471f3:
          fVar17 = fVar16;
        }
        local_1a28[3] = (float)fVar17;
        FUN_1034a0a0(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
        FUN_1034a200(afStack_1900 + 4,local_19d8,param_7);
        local_30 = local_19b0;
        fStack_2c = fStack_19ac;
        fStack_28 = fStack_19a8;
        fStack_24 = fStack_19a4;
        if (0 < local_1a48) {
          local_1970 = 3.4028235e+38;
          pfVar14 = local_ff0;
          local_1a64 = local_1a48;
          pfVar6 = param_5;
          do {
            fStack_18 = 3.4028235e+38;
            local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
            fStack_14 = 3.4028235e+38;
            if (0 < local_1a4c) {
              pfVar12 = (float *)(((int)local_1330 - (int)param_5) + (int)pfVar6);
              local_19c0 = *pfVar12;
              local_1980 = pfVar12[1];
              local_1990 = pfVar12[2];
              local_19a0 = pfVar12[3];
              pfVar12 = afStack_1900;
              pfVar11 = pfVar14;
              iVar13 = local_1a4c;
              do {
                pfVar12 = pfVar12 + 4;
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                fVar3 = pfVar12[2];
                fVar4 = pfVar12[3];
                auVar19._0_4_ =
                     (local_19c0 - fVar1) * (local_19c0 - fVar1) * local_1960 + pfVar11[-0x10];
                auVar19._4_4_ =
                     (local_19c0 - fVar2) * (local_19c0 - fVar2) * fStack_195c + pfVar11[-0xf];
                auVar19._8_4_ =
                     (local_19c0 - fVar3) * (local_19c0 - fVar3) * fStack_1958 + pfVar11[-0xe];
                auVar19._12_4_ =
                     (local_19c0 - fVar4) * (local_19c0 - fVar4) * fStack_1954 + pfVar11[-0xd];
                auVar31._4_4_ = auVar19._12_4_;
                auVar31._0_4_ = auVar19._8_4_;
                auVar31._8_4_ = fStack_19a4;
                auVar31._12_4_ = fStack_19a4;
                auVar25 = minps(auVar31,auVar19);
                auVar52._4_4_ = auVar25._12_4_;
                auVar52._0_4_ = auVar25._4_4_;
                auVar52._8_4_ = fStack_19a4;
                auVar52._12_4_ = fStack_19a4;
                auVar55 = minps(auVar52,auVar25);
                auVar20._0_4_ = (local_1980 - fVar1) * (local_1980 - fVar1) * local_1960 + *pfVar11;
                auVar20._4_4_ =
                     (local_1980 - fVar2) * (local_1980 - fVar2) * fStack_195c + pfVar11[1];
                auVar20._8_4_ =
                     (local_1980 - fVar3) * (local_1980 - fVar3) * fStack_1958 + pfVar11[2];
                auVar20._12_4_ =
                     (local_1980 - fVar4) * (local_1980 - fVar4) * fStack_1954 + pfVar11[3];
                auVar32._4_4_ = auVar20._12_4_;
                auVar32._0_4_ = auVar20._8_4_;
                auVar32._8_4_ = fStack_19a4;
                auVar32._12_4_ = fStack_19a4;
                auVar25 = minps(auVar32,auVar20);
                auVar21._4_4_ = auVar25._0_4_;
                auVar21._0_4_ = auVar25._12_4_;
                auVar21._8_4_ = fStack_19a4;
                auVar21._12_4_ = fStack_19a4;
                auVar25 = minps(auVar21,auVar25);
                auVar33._0_4_ =
                     (local_1990 - fVar1) * (local_1990 - fVar1) * local_1960 + pfVar11[0x10];
                auVar33._4_4_ =
                     (local_1990 - fVar2) * (local_1990 - fVar2) * fStack_195c + pfVar11[0x11];
                auVar33._8_4_ =
                     (local_1990 - fVar3) * (local_1990 - fVar3) * fStack_1958 + pfVar11[0x12];
                auVar33._12_4_ =
                     (local_1990 - fVar4) * (local_1990 - fVar4) * fStack_1954 + pfVar11[0x13];
                auVar46._4_4_ = fStack_19a4;
                auVar46._0_4_ = fStack_19a4;
                auVar46._8_4_ = auVar33._0_4_;
                auVar46._12_4_ = auVar33._4_4_;
                auVar44 = minps(auVar46,auVar33);
                auVar56._4_4_ = fStack_19a4;
                auVar56._0_4_ = fStack_19a4;
                auVar56._8_4_ = auVar44._12_4_;
                auVar56._12_4_ = auVar44._0_4_;
                auVar51 = minps(auVar56,auVar44);
                auVar34._0_4_ =
                     (local_19a0 - fVar1) * (local_19a0 - fVar1) * local_1960 + pfVar11[0x20];
                auVar34._4_4_ =
                     (local_19a0 - fVar2) * (local_19a0 - fVar2) * fStack_195c + pfVar11[0x21];
                auVar34._8_4_ =
                     (local_19a0 - fVar3) * (local_19a0 - fVar3) * fStack_1958 + pfVar11[0x22];
                auVar34._12_4_ =
                     (local_19a0 - fVar4) * (local_19a0 - fVar4) * fStack_1954 + pfVar11[0x23];
                auVar47._4_4_ = fStack_19a4;
                auVar47._0_4_ = fStack_19a4;
                auVar47._8_4_ = auVar34._0_4_;
                auVar47._12_4_ = auVar34._4_4_;
                auVar44 = minps(auVar47,auVar34);
                auVar35._4_4_ = fStack_19a4;
                auVar35._0_4_ = fStack_19a4;
                auVar35._8_4_ = auVar44._0_4_;
                auVar35._12_4_ = auVar44._8_4_;
                auVar44 = minps(auVar35,auVar44);
                auVar36._0_4_ = auVar44._0_4_ + auVar25._0_4_ + auVar55._0_4_ + auVar51._0_4_;
                auVar36._4_4_ = auVar44._4_4_ + auVar25._4_4_ + auVar55._4_4_ + auVar51._4_4_;
                auVar36._8_4_ = auVar44._8_4_ + auVar25._8_4_ + auVar55._8_4_ + auVar51._8_4_;
                auVar36._12_4_ = auVar44._12_4_ + auVar25._12_4_ + auVar55._12_4_ + auVar51._12_4_;
                pfVar11 = pfVar11 + 4;
                iVar13 = iVar13 + -1;
                _local_20 = minps(_local_20,auVar36);
                fStack_19bc = local_19c0;
                fStack_19b8 = local_19c0;
                fStack_19b4 = local_19c0;
                fStack_199c = local_19a0;
                fStack_1998 = local_19a0;
                fStack_1994 = local_19a0;
                fStack_198c = local_1990;
                fStack_1988 = local_1990;
                fStack_1984 = local_1990;
                fStack_197c = local_1980;
                fStack_1978 = local_1980;
                fStack_1974 = local_1980;
              } while (iVar13 != 0);
            }
            fVar1 = *pfVar6;
            pfVar12 = pfVar6 + 1;
            pfVar11 = pfVar6 + 2;
            pfVar5 = pfVar6 + 3;
            pfVar14 = pfVar14 + 0x40;
            pfVar6 = pfVar6 + 4;
            local_1a64 = local_1a64 + -1;
            local_30 = fVar1 * (float)local_20._0_4_ + local_30;
            fStack_2c = *pfVar12 * (float)local_20._4_4_ + fStack_2c;
            fStack_28 = *pfVar11 * fStack_18 + fStack_28;
            fStack_24 = *pfVar5 * fStack_14 + fStack_24;
            fStack_196c = local_1970;
            fStack_1968 = local_1970;
            fStack_1964 = local_1970;
          } while (local_1a64 != 0);
        }
        fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
        if (fVar1 < local_1a58) {
          local_1a68 = local_1a28[2];
          local_1a6c = local_1a28[3];
          local_1a58 = fVar1;
        }
        local_1a60 = local_1a60 + 1;
        if ((int)local_1a44 < local_1a60) goto code_r0x1034746f;
        fVar16 = (float10)local_1a08;
      } while( true );
    }
LAB_10347488:
    local_1a28[2] = local_1a68;
    local_1a28[3] = local_1a6c;
    FUN_1034a0a0(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
    pfVar14 = local_1940 + 4;
    puVar15 = local_19e0;
    iVar13 = 3;
    do {
      FUN_1034a200(pfVar14,puVar15,param_7);
      puVar15 = puVar15 + 8;
      pfVar14 = pfVar14 + 0x10;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (0 < param_6) {
      iVar13 = 0;
      pfVar14 = local_1030 + 1;
      local_1a64 = param_6;
      do {
        iVar8 = 0;
        if (3 < uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13 + 4);
          iVar9 = iVar8;
          pfVar6 = pfVar14;
          do {
            iVar8 = iVar9 + 4;
            pfVar6[-1] = (afStack_18bc[iVar9 + 3] - fVar1) * (afStack_18bc[iVar9 + 3] - fVar1) *
                         local_1a34 +
                         (afStack_1900[iVar8] - fVar2) * (afStack_1900[iVar8] - fVar2) * local_1a40;
            *pfVar6 = (afStack_18bc[iVar8] - fVar1) * (afStack_18bc[iVar8] - fVar1) * local_1a34 +
                      (afStack_1900[iVar9 + 5] - fVar2) * (afStack_1900[iVar9 + 5] - fVar2) *
                      local_1a40;
            pfVar6[1] = (afStack_18bc[iVar9 + 5] - fVar1) * (afStack_18bc[iVar9 + 5] - fVar1) *
                        local_1a34 +
                        (afStack_1900[iVar9 + 6] - fVar2) * (afStack_1900[iVar9 + 6] - fVar2) *
                        local_1a40;
            pfVar6[2] = (afStack_18bc[iVar9 + 6] - fVar1) * (afStack_18bc[iVar9 + 6] - fVar1) *
                        local_1a34 +
                        (afStack_1900[iVar9 + 7] - fVar2) * (afStack_1900[iVar9 + 7] - fVar2) *
                        local_1a40;
            iVar9 = iVar8;
            pfVar6 = pfVar6 + 4;
          } while (iVar8 < (int)(uVar7 - 3));
        }
        if (iVar8 < (int)uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13 + 4);
          pfVar6 = local_1030 + iVar13 + iVar8;
          do {
            iVar9 = iVar8 + 1;
            fVar3 = afStack_18bc[iVar8 + 3] - fVar1;
            fVar4 = afStack_1900[iVar8 + 4] - fVar2;
            *pfVar6 = fVar3 * fVar3 * local_1a34 + fVar4 * fVar4 * local_1a40;
            iVar8 = iVar9;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 < (int)uVar7);
        }
        pfVar14 = pfVar14 + 0x10;
        iVar13 = iVar13 + 0x10;
        local_1a64 = local_1a64 + -1;
      } while (local_1a64 != 0);
    }
    local_1a68 = local_1950[0];
    local_1a5c = local_1a3c;
    local_1a6c = local_1950[1];
    if (local_1a3c <= (int)local_1a44) {
      local_19f8 = (double)local_1950[0];
      local_1960 = local_1a38;
      fStack_195c = local_1a38;
      fStack_1958 = local_1a38;
      fStack_1954 = local_1a38;
      local_1a30 = (double)local_19f0;
      local_19b0 = 0.0;
      fStack_19ac = 0.0;
      fStack_19a8 = 0.0;
      fStack_19a4 = 0.0;
      local_1a00 = (double)local_1950[1];
LAB_103476fe:
      local_1a60 = local_1a3c;
      fVar16 = (float10)local_1a5c * (float10)local_1a30 + (float10)local_19f8;
      local_1a08 = (double)fVar16;
      do {
        fVar17 = (float10)0;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar16 <= fVar17) {
            fVar16 = fVar17;
          }
        }
        else {
          fVar16 = (float10)255.0;
        }
        local_1a28[0] = (float)fVar16;
        fVar16 = (float10)local_1a60 * (float10)local_1a30 + (float10)local_1a00;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar17 < fVar16) goto LAB_10347793;
        }
        else {
          fVar16 = (float10)255.0;
LAB_10347793:
          fVar17 = fVar16;
        }
        local_1a28[1] = (float)fVar17;
        FUN_1034a0a0(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
        FUN_1034a200(local_1940 + 4,local_19e0,param_7);
        local_30 = local_19b0;
        fStack_2c = fStack_19ac;
        fStack_28 = fStack_19a8;
        fStack_24 = fStack_19a4;
        if (0 < local_1a48) {
          local_1970 = 3.4028235e+38;
          pfVar14 = local_ff0;
          local_1a64 = local_1a48;
          pfVar6 = param_5;
          do {
            fStack_18 = 3.4028235e+38;
            local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
            fStack_14 = 3.4028235e+38;
            if (0 < local_1a4c) {
              pfVar12 = (float *)(((int)local_1430 - (int)param_5) + (int)pfVar6);
              local_19c0 = *pfVar12;
              local_1980 = pfVar12[1];
              local_1990 = pfVar12[2];
              local_19a0 = pfVar12[3];
              pfVar12 = local_1940;
              pfVar11 = pfVar14;
              iVar13 = local_1a4c;
              do {
                pfVar12 = pfVar12 + 4;
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                fVar3 = pfVar12[2];
                fVar4 = pfVar12[3];
                auVar22._0_4_ =
                     (local_19c0 - fVar1) * (local_19c0 - fVar1) * local_1960 + pfVar11[-0x10];
                auVar22._4_4_ =
                     (local_19c0 - fVar2) * (local_19c0 - fVar2) * fStack_195c + pfVar11[-0xf];
                auVar22._8_4_ =
                     (local_19c0 - fVar3) * (local_19c0 - fVar3) * fStack_1958 + pfVar11[-0xe];
                auVar22._12_4_ =
                     (local_19c0 - fVar4) * (local_19c0 - fVar4) * fStack_1954 + pfVar11[-0xd];
                auVar37._4_4_ = auVar22._12_4_;
                auVar37._0_4_ = auVar22._8_4_;
                auVar37._8_4_ = fStack_19a4;
                auVar37._12_4_ = fStack_19a4;
                auVar25 = minps(auVar37,auVar22);
                auVar53._4_4_ = auVar25._12_4_;
                auVar53._0_4_ = auVar25._4_4_;
                auVar53._8_4_ = fStack_19a4;
                auVar53._12_4_ = fStack_19a4;
                auVar55 = minps(auVar53,auVar25);
                auVar23._0_4_ = (local_1980 - fVar1) * (local_1980 - fVar1) * local_1960 + *pfVar11;
                auVar23._4_4_ =
                     (local_1980 - fVar2) * (local_1980 - fVar2) * fStack_195c + pfVar11[1];
                auVar23._8_4_ =
                     (local_1980 - fVar3) * (local_1980 - fVar3) * fStack_1958 + pfVar11[2];
                auVar23._12_4_ =
                     (local_1980 - fVar4) * (local_1980 - fVar4) * fStack_1954 + pfVar11[3];
                auVar38._4_4_ = auVar23._12_4_;
                auVar38._0_4_ = auVar23._8_4_;
                auVar38._8_4_ = fStack_19a4;
                auVar38._12_4_ = fStack_19a4;
                auVar25 = minps(auVar38,auVar23);
                auVar24._4_4_ = auVar25._0_4_;
                auVar24._0_4_ = auVar25._12_4_;
                auVar24._8_4_ = fStack_19a4;
                auVar24._12_4_ = fStack_19a4;
                auVar25 = minps(auVar24,auVar25);
                auVar39._0_4_ =
                     (local_1990 - fVar1) * (local_1990 - fVar1) * local_1960 + pfVar11[0x10];
                auVar39._4_4_ =
                     (local_1990 - fVar2) * (local_1990 - fVar2) * fStack_195c + pfVar11[0x11];
                auVar39._8_4_ =
                     (local_1990 - fVar3) * (local_1990 - fVar3) * fStack_1958 + pfVar11[0x12];
                auVar39._12_4_ =
                     (local_1990 - fVar4) * (local_1990 - fVar4) * fStack_1954 + pfVar11[0x13];
                auVar48._4_4_ = fStack_19a4;
                auVar48._0_4_ = fStack_19a4;
                auVar48._8_4_ = auVar39._0_4_;
                auVar48._12_4_ = auVar39._4_4_;
                auVar44 = minps(auVar48,auVar39);
                auVar57._4_4_ = fStack_19a4;
                auVar57._0_4_ = fStack_19a4;
                auVar57._8_4_ = auVar44._12_4_;
                auVar57._12_4_ = auVar44._0_4_;
                auVar51 = minps(auVar57,auVar44);
                auVar40._0_4_ =
                     (local_19a0 - fVar1) * (local_19a0 - fVar1) * local_1960 + pfVar11[0x20];
                auVar40._4_4_ =
                     (local_19a0 - fVar2) * (local_19a0 - fVar2) * fStack_195c + pfVar11[0x21];
                auVar40._8_4_ =
                     (local_19a0 - fVar3) * (local_19a0 - fVar3) * fStack_1958 + pfVar11[0x22];
                auVar40._12_4_ =
                     (local_19a0 - fVar4) * (local_19a0 - fVar4) * fStack_1954 + pfVar11[0x23];
                auVar49._4_4_ = fStack_19a4;
                auVar49._0_4_ = fStack_19a4;
                auVar49._8_4_ = auVar40._0_4_;
                auVar49._12_4_ = auVar40._4_4_;
                auVar44 = minps(auVar49,auVar40);
                auVar41._4_4_ = fStack_19a4;
                auVar41._0_4_ = fStack_19a4;
                auVar41._8_4_ = auVar44._0_4_;
                auVar41._12_4_ = auVar44._8_4_;
                auVar44 = minps(auVar41,auVar44);
                auVar42._0_4_ = auVar44._0_4_ + auVar25._0_4_ + auVar55._0_4_ + auVar51._0_4_;
                auVar42._4_4_ = auVar44._4_4_ + auVar25._4_4_ + auVar55._4_4_ + auVar51._4_4_;
                auVar42._8_4_ = auVar44._8_4_ + auVar25._8_4_ + auVar55._8_4_ + auVar51._8_4_;
                auVar42._12_4_ = auVar44._12_4_ + auVar25._12_4_ + auVar55._12_4_ + auVar51._12_4_;
                pfVar11 = pfVar11 + 4;
                iVar13 = iVar13 + -1;
                _local_20 = minps(_local_20,auVar42);
                fStack_19bc = local_19c0;
                fStack_19b8 = local_19c0;
                fStack_19b4 = local_19c0;
                fStack_199c = local_19a0;
                fStack_1998 = local_19a0;
                fStack_1994 = local_19a0;
                fStack_198c = local_1990;
                fStack_1988 = local_1990;
                fStack_1984 = local_1990;
                fStack_197c = local_1980;
                fStack_1978 = local_1980;
                fStack_1974 = local_1980;
              } while (iVar13 != 0);
            }
            fVar1 = *pfVar6;
            pfVar12 = pfVar6 + 1;
            pfVar11 = pfVar6 + 2;
            pfVar5 = pfVar6 + 3;
            pfVar14 = pfVar14 + 0x40;
            pfVar6 = pfVar6 + 4;
            local_1a64 = local_1a64 + -1;
            local_30 = fVar1 * (float)local_20._0_4_ + local_30;
            fStack_2c = *pfVar12 * (float)local_20._4_4_ + fStack_2c;
            fStack_28 = *pfVar11 * fStack_18 + fStack_28;
            fStack_24 = *pfVar5 * fStack_14 + fStack_24;
            fStack_196c = local_1970;
            fStack_1968 = local_1970;
            fStack_1964 = local_1970;
          } while (local_1a64 != 0);
        }
        fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
        if (fVar1 < local_1a58) {
          local_1a68 = local_1a28[0];
          local_1a6c = local_1a28[1];
          local_1a58 = fVar1;
        }
        local_1a60 = local_1a60 + 1;
        if ((int)local_1a44 < local_1a60) goto code_r0x10347a0f;
        fVar16 = (float10)local_1a08;
      } while( true );
    }
LAB_10347a28:
    local_1a28[0] = local_1a68;
    local_1a28[1] = local_1a6c;
    FUN_1034a0a0(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
    pfVar14 = local_1940 + 4;
    puVar15 = local_19e0;
    iVar13 = 3;
    do {
      FUN_1034a200(pfVar14,puVar15,param_7);
      puVar15 = puVar15 + 8;
      pfVar14 = pfVar14 + 0x10;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    fVar16 = (float10)FUN_10341e50(param_5,local_1940 + 4,param_6,uVar7,local_1a50,param_8);
    fVar16 = (float10)(float)fVar16;
    *local_19e4 = local_1a28[0];
    local_19e4[1] = local_1a28[1];
    local_19e4[2] = local_1a28[2];
    local_19e4[3] = local_1a28[3];
    local_19e4[4] = local_1a18;
    local_19e4[5] = local_1a14;
  }
  return fVar16;
code_r0x10346edf:
  local_1a60 = local_1a60 + 1;
  if ((int)local_1a44 < local_1a60) goto LAB_10346efc;
  goto LAB_10346bd9;
code_r0x1034746f:
  local_1a5c = local_1a5c + 1;
  if ((int)local_1a44 < local_1a5c) goto LAB_10347488;
  goto LAB_10347160;
code_r0x10347a0f:
  local_1a5c = local_1a5c + 1;
  if ((int)local_1a44 < local_1a5c) goto LAB_10347a28;
  goto LAB_103476fe;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall
FUN_10347b00(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,float *param_5,
            int param_6,uint param_7,float *param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,byte param_12)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  undefined4 *puVar17;
  float *pfVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  float10 fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  int local_2a84;
  int local_2a80;
  int local_2a7c;
  float *local_2a78;
  undefined4 local_2a74;
  int local_2a70;
  int local_2a6c;
  int local_2a68;
  int local_2a64;
  int local_2a60;
  float local_2a5c;
  int local_2a58;
  float local_2a54;
  float local_2a50;
  int local_2a4c;
  float local_2a48;
  int local_2a44;
  undefined8 local_2a40;
  float local_2a38;
  int local_2a30;
  undefined4 *local_2a2c;
  double local_2a28;
  double local_2a20;
  float local_2a18 [4];
  float local_2a08;
  float local_2a04;
  double local_29f8;
  undefined1 local_29f0 [8];
  undefined1 local_29e8 [8];
  undefined1 local_29e0 [16];
  float local_29d0 [4];
  float local_29c0;
  float local_29bc;
  double local_29a8;
  double local_29a0;
  double local_2998;
  double local_2990;
  double local_2988;
  undefined4 local_2980;
  undefined4 uStack_297c;
  undefined4 uStack_2978;
  undefined4 uStack_2974;
  float local_2970;
  float fStack_296c;
  float fStack_2968;
  float fStack_2964;
  float local_2960;
  float fStack_295c;
  float fStack_2958;
  float fStack_2954;
  float local_2950;
  float fStack_294c;
  float fStack_2948;
  float fStack_2944;
  float local_2940;
  float afStack_293c [16];
  float afStack_28fc [19];
  float local_28b0 [32];
  float local_2830 [256];
  float local_2430 [16];
  float local_23f0 [1008];
  float local_1430 [128];
  float local_1230 [128];
  float local_1030 [1024];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [8];
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 3.5593545e-29;
  local_2a44 = (int)(param_6 + 3 + (param_6 + 3 >> 0x1f & 3U)) >> 2;
  if (0 < param_6) {
    pfVar18 = local_2830;
    local_2a78 = local_1430;
    param_4 = param_4 - (int)pfVar18;
    local_2a7c = param_6;
    do {
      iVar16 = 3;
      pfVar6 = pfVar18;
      pfVar15 = local_2a78;
      do {
        fVar1 = *(float *)(param_4 + (int)pfVar6);
        iVar16 = iVar16 + -1;
        *pfVar6 = fVar1;
        *pfVar15 = fVar1;
        pfVar6 = pfVar6 + 1;
        pfVar15 = pfVar15 + 0x40;
      } while (iVar16 != 0);
      local_2a78 = local_2a78 + 1;
      pfVar18 = pfVar18 + 4;
      local_2a7c = local_2a7c + -1;
    } while (local_2a7c != 0);
  }
  if (param_8 == (float *)0x0) {
    local_2a48 = 1.0;
    local_2a54 = 1.0;
    local_2a50 = 1.0;
  }
  else {
    local_2a54 = *param_8;
    local_2a50 = param_8[1];
    local_2a48 = param_8[2];
  }
  local_2a38 = (float)(1 << (8U - (char)param_9 & 0x1f));
  local_2a30 = (int)local_2a18 + -(int)param_2;
  local_2a40 = (double)CONCAT44((float)(1 << (8U - (char)param_10 & 0x1f)),
                                (float)(1 << (8U - (char)param_11 & 0x1f)));
  local_2a7c = 2;
  puVar17 = param_2;
  do {
    iVar16 = 3;
    puVar12 = puVar17;
    do {
      uVar2 = *(undefined4 *)((param_3 - (int)param_2) + (int)puVar12);
      puVar7 = puVar12 + 2;
      iVar16 = iVar16 + -1;
      *puVar12 = uVar2;
      *(undefined4 *)((int)local_2a18 + -(int)param_2 + -8 + (int)puVar7) = uVar2;
      *(undefined4 *)(local_29e0 + (8 - (int)param_2) + (int)puVar7) = uVar2;
      puVar12 = puVar7;
    } while (iVar16 != 0);
    puVar17 = puVar17 + 1;
    local_2a7c = local_2a7c + -1;
  } while (local_2a7c != 0);
  local_2a2c = param_2;
  FUN_1034a0a0(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
  pfVar18 = afStack_293c + 3;
  puVar19 = local_29f0;
  iVar16 = 3;
  do {
    FUN_1034a200(pfVar18,puVar19,param_7);
    puVar19 = puVar19 + 8;
    pfVar18 = pfVar18 + 0x10;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  uVar21 = param_7 & 0xff;
  fVar22 = (float10)FUN_10341e50(param_5,afStack_293c + 3,param_6,uVar21,local_2a74,param_8);
  local_2a5c = (float)fVar22;
  if ((local_2a5c != 0.0) && (param_12 != 0)) {
    uVar8 = (uint)param_12;
    if (7 < param_12) {
      uVar8 = 8;
    }
    local_2a6c = -uVar8;
    uVar20 = (uint)param_12;
    if (7 < param_12) {
      uVar20 = 8;
    }
    local_2a4c = (int)(uVar21 + 3) >> 2;
    local_2a68 = local_2a6c;
    if (-uVar20 == uVar8 || local_2a6c < (int)uVar20) {
      local_29f8 = (double)local_2a40._4_4_;
      local_2960 = 0.0;
      fStack_295c = 0.0;
      fStack_2958 = 0.0;
      fStack_2954 = 0.0;
      local_2998 = (double)local_29d0[2];
      local_2990 = (double)local_29d0[3];
      local_29a0 = (double)local_29d0[0];
      local_2a20 = (double)(float)local_2a40;
      local_29a8 = (double)local_29d0[1];
      local_2988 = (double)local_29c0;
      local_2a28 = (double)local_2a38;
      local_2a40 = (double)local_29bc;
      do {
        local_2a18[2] = 255.0;
        fVar1 = (float)local_2a68 * (float)local_29f8 + (float)local_2998;
        if (((0.0 < fVar1) && (255.0 <= fVar1)) || (local_2a18[2] = fVar1, 0.0 < fVar1)) {
          local_2a60 = local_2a6c;
        }
        else {
          local_2a60 = local_2a6c;
          local_2a18[2] = 0.0;
        }
        do {
          local_2a18[3] = 0.0;
          fVar1 = (float)local_2a60 * (float)local_29f8 + (float)local_2990;
          if ((fVar1 <= 0.0) || (fVar1 < 255.0)) {
            if (0.0 < fVar1) goto LAB_10347e7d;
          }
          else {
            fVar1 = 255.0;
LAB_10347e7d:
            local_2a18[3] = fVar1;
          }
          FUN_1034a0a0(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
          FUN_1034a200(afStack_28fc + 3,local_29e8,param_7);
          if (0 < param_6) {
            iVar16 = 0;
            pfVar18 = local_1030 + 1;
            local_2a70 = param_6;
            do {
              iVar9 = 0;
              if (3 < uVar21) {
                fVar1 = *(float *)((int)local_2830 + iVar16 + 4);
                iVar13 = iVar9;
                pfVar6 = pfVar18;
                do {
                  iVar9 = iVar13 + 4;
                  pfVar6[-1] = (afStack_28fc[iVar13 + 3] - fVar1) *
                               (afStack_28fc[iVar13 + 3] - fVar1) * local_2a50;
                  *pfVar6 = (afStack_28fc[iVar9] - fVar1) * (afStack_28fc[iVar9] - fVar1) *
                            local_2a50;
                  pfVar6[1] = (afStack_28fc[iVar13 + 5] - fVar1) *
                              (afStack_28fc[iVar13 + 5] - fVar1) * local_2a50;
                  pfVar6[2] = (afStack_28fc[iVar13 + 6] - fVar1) *
                              (afStack_28fc[iVar13 + 6] - fVar1) * local_2a50;
                  iVar13 = iVar9;
                  pfVar6 = pfVar6 + 4;
                } while (iVar9 < (int)(uVar21 - 3));
              }
              if (iVar9 < (int)uVar21) {
                fVar1 = *(float *)((int)local_2830 + iVar16 + 4);
                pfVar6 = local_1030 + iVar9 + iVar16;
                do {
                  iVar13 = iVar9 + 3;
                  iVar9 = iVar9 + 1;
                  fVar3 = afStack_28fc[iVar13] - fVar1;
                  *pfVar6 = fVar3 * fVar3 * local_2a50;
                  pfVar6 = pfVar6 + 1;
                } while (iVar9 < (int)uVar21);
              }
              pfVar18 = pfVar18 + 0x10;
              iVar16 = iVar16 + 0x10;
              local_2a70 = local_2a70 + -1;
            } while (local_2a70 != 0);
          }
          local_2a70 = local_2a6c;
          do {
            local_2a18[0] = (float)local_2a70 * (float)local_2a20 + (float)local_29a0;
            if ((local_2a18[0] <= 0.0) || (local_2a18[0] < 255.0)) {
              if (0.0 < local_2a18[0]) goto LAB_10348001;
              local_2a58 = local_2a6c;
              local_2a18[0] = 0.0;
            }
            else {
              local_2a18[0] = 255.0;
LAB_10348001:
              local_2a58 = local_2a6c;
            }
            do {
              local_2a18[1] = 0.0;
              fVar1 = (float)local_2a58 * (float)local_2a20 + (float)local_29a8;
              if ((fVar1 <= 0.0) || (fVar1 < 255.0)) {
                if (0.0 < fVar1) goto LAB_1034806c;
              }
              else {
                fVar1 = 255.0;
LAB_1034806c:
                local_2a18[1] = fVar1;
              }
              FUN_1034a0a0(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
              FUN_1034a200(afStack_293c + 3,local_29f0,param_7);
              iVar16 = 0;
              if (0 < param_6) {
                iVar9 = 0;
                do {
                  iVar13 = 0;
                  if (3 < uVar21) {
                    fVar1 = *(float *)((int)local_2830 + iVar9);
                    iVar10 = iVar16 << 6;
                    iVar14 = iVar13;
                    do {
                      iVar13 = iVar14 + 4;
                      *(float *)((int)local_2430 + iVar10) =
                           (afStack_293c[iVar14 + 3] - fVar1) * (afStack_293c[iVar14 + 3] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10);
                      *(float *)((int)local_2430 + iVar10 + 4) =
                           (afStack_293c[iVar13] - fVar1) * (afStack_293c[iVar13] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10 + 4);
                      *(float *)((int)local_2430 + iVar10 + 8) =
                           (afStack_293c[iVar14 + 5] - fVar1) * (afStack_293c[iVar14 + 5] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10 + 8);
                      *(float *)((int)local_2430 + iVar10 + 0xc) =
                           (afStack_293c[iVar14 + 6] - fVar1) * (afStack_293c[iVar14 + 6] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10 + 0xc);
                      iVar10 = iVar10 + 0x10;
                      iVar14 = iVar13;
                    } while (iVar13 < (int)(uVar21 - 3));
                  }
                  if (iVar13 < (int)uVar21) {
                    fVar1 = *(float *)((int)local_2830 + iVar9);
                    iVar10 = (iVar9 + iVar13) * 4;
                    do {
                      iVar14 = iVar13 + 3;
                      iVar13 = iVar13 + 1;
                      fVar3 = afStack_293c[iVar14] - fVar1;
                      *(float *)((int)local_2430 + iVar10) =
                           fVar3 * fVar3 * local_2a48 + *(float *)((int)local_1030 + iVar10);
                      iVar10 = iVar10 + 4;
                    } while (iVar13 < (int)uVar21);
                  }
                  iVar16 = iVar16 + 1;
                  iVar9 = iVar9 + 0x10;
                } while (iVar16 < param_6);
              }
              local_2a64 = local_2a6c;
              do {
                local_2a08 = (float)local_2a64 * (float)local_2a28 + (float)local_2988;
                if ((local_2a08 <= 0.0) || (local_2a08 < 255.0)) {
                  if (0.0 < local_2a08) goto LAB_10348212;
                  local_2a84 = local_2a6c;
                  local_2a08 = 0.0;
                }
                else {
                  local_2a08 = 255.0;
LAB_10348212:
                  local_2a84 = local_2a6c;
                }
                do {
                  local_2a04 = 0.0;
                  fVar1 = (float)local_2a84 * (float)local_2a28 + (float)local_2a40;
                  if ((fVar1 <= 0.0) || (fVar1 < 255.0)) {
                    if (0.0 < fVar1) goto LAB_10348287;
                  }
                  else {
                    fVar1 = 255.0;
LAB_10348287:
                    local_2a04 = fVar1;
                  }
                  FUN_1034a0a0(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
                  FUN_1034a200(local_28b0,local_29e0,param_7);
                  local_30 = local_2960;
                  fStack_2c = fStack_295c;
                  fStack_28 = fStack_2958;
                  fStack_24 = fStack_2954;
                  if (0 < local_2a44) {
                    local_2980 = 0x7f7fffff;
                    pfVar18 = local_23f0;
                    local_2a80 = local_2a44;
                    pfVar6 = param_5;
                    do {
                      fStack_18 = 3.4028235e+38;
                      local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
                      fStack_14 = 3.4028235e+38;
                      if (0 < local_2a4c) {
                        pfVar15 = (float *)(((int)local_1230 - (int)param_5) + (int)pfVar6);
                        local_2970 = *pfVar15;
                        local_2940 = pfVar15[1];
                        local_2950 = pfVar15[2];
                        local_29d0[0] = pfVar15[3];
                        pfVar15 = local_28b0;
                        pfVar11 = pfVar18;
                        iVar16 = local_2a4c;
                        do {
                          fVar1 = *pfVar15;
                          fVar3 = pfVar15[1];
                          fVar4 = pfVar15[2];
                          fVar5 = pfVar15[3];
                          auVar23._0_4_ =
                               (local_2970 - fVar1) * (local_2970 - fVar1) * local_2a54 +
                               pfVar11[-0x10];
                          auVar23._4_4_ =
                               (local_2970 - fVar3) * (local_2970 - fVar3) * local_2a54 +
                               pfVar11[-0xf];
                          auVar23._8_4_ =
                               (local_2970 - fVar4) * (local_2970 - fVar4) * local_2a54 +
                               pfVar11[-0xe];
                          auVar23._12_4_ =
                               (local_2970 - fVar5) * (local_2970 - fVar5) * local_2a54 +
                               pfVar11[-0xd];
                          auVar33._4_4_ = auVar23._12_4_;
                          auVar33._0_4_ = auVar23._8_4_;
                          auVar33._8_4_ = fStack_2954;
                          auVar33._12_4_ = fStack_2954;
                          auVar23 = minps(auVar33,auVar23);
                          auVar32._4_4_ = auVar23._12_4_;
                          auVar32._0_4_ = auVar23._4_4_;
                          auVar32._8_4_ = fStack_2954;
                          auVar32._12_4_ = fStack_2954;
                          auVar33 = minps(auVar32,auVar23);
                          auVar30._0_4_ =
                               (local_2940 - fVar1) * (local_2940 - fVar1) * local_2a54 + *pfVar11;
                          auVar30._4_4_ =
                               (local_2940 - fVar3) * (local_2940 - fVar3) * local_2a54 + pfVar11[1]
                          ;
                          auVar30._8_4_ =
                               (local_2940 - fVar4) * (local_2940 - fVar4) * local_2a54 + pfVar11[2]
                          ;
                          auVar30._12_4_ =
                               (local_2940 - fVar5) * (local_2940 - fVar5) * local_2a54 + pfVar11[3]
                          ;
                          auVar24._4_4_ = auVar30._12_4_;
                          auVar24._0_4_ = auVar30._8_4_;
                          auVar24._8_4_ = fStack_2954;
                          auVar24._12_4_ = fStack_2954;
                          auVar23 = minps(auVar24,auVar30);
                          auVar35._4_4_ = auVar23._0_4_;
                          auVar35._0_4_ = auVar23._12_4_;
                          auVar35._8_4_ = fStack_2954;
                          auVar35._12_4_ = fStack_2954;
                          auVar23 = minps(auVar35,auVar23);
                          auVar25._0_4_ =
                               (local_2950 - fVar1) * (local_2950 - fVar1) * local_2a54 +
                               pfVar11[0x10];
                          auVar25._4_4_ =
                               (local_2950 - fVar3) * (local_2950 - fVar3) * local_2a54 +
                               pfVar11[0x11];
                          auVar25._8_4_ =
                               (local_2950 - fVar4) * (local_2950 - fVar4) * local_2a54 +
                               pfVar11[0x12];
                          auVar25._12_4_ =
                               (local_2950 - fVar5) * (local_2950 - fVar5) * local_2a54 +
                               pfVar11[0x13];
                          auVar29._4_4_ = fStack_2954;
                          auVar29._0_4_ = fStack_2954;
                          auVar29._8_4_ = auVar25._0_4_;
                          auVar29._12_4_ = auVar25._4_4_;
                          auVar30 = minps(auVar29,auVar25);
                          auVar34._4_4_ = fStack_2954;
                          auVar34._0_4_ = fStack_2954;
                          auVar34._8_4_ = auVar30._12_4_;
                          auVar34._12_4_ = auVar30._0_4_;
                          auVar35 = minps(auVar34,auVar30);
                          auVar26._0_4_ =
                               (local_29d0[0] - fVar1) * (local_29d0[0] - fVar1) * local_2a54 +
                               pfVar11[0x20];
                          auVar26._4_4_ =
                               (local_29d0[0] - fVar3) * (local_29d0[0] - fVar3) * local_2a54 +
                               pfVar11[0x21];
                          auVar26._8_4_ =
                               (local_29d0[0] - fVar4) * (local_29d0[0] - fVar4) * local_2a54 +
                               pfVar11[0x22];
                          auVar26._12_4_ =
                               (local_29d0[0] - fVar5) * (local_29d0[0] - fVar5) * local_2a54 +
                               pfVar11[0x23];
                          auVar31._4_4_ = fStack_2954;
                          auVar31._0_4_ = fStack_2954;
                          auVar31._8_4_ = auVar26._0_4_;
                          auVar31._12_4_ = auVar26._4_4_;
                          auVar30 = minps(auVar31,auVar26);
                          auVar27._4_4_ = fStack_2954;
                          auVar27._0_4_ = fStack_2954;
                          auVar27._8_4_ = auVar30._0_4_;
                          auVar27._12_4_ = auVar30._8_4_;
                          auVar30 = minps(auVar27,auVar30);
                          auVar28._0_4_ =
                               auVar30._0_4_ + auVar23._0_4_ + auVar33._0_4_ + auVar35._0_4_;
                          auVar28._4_4_ =
                               auVar30._4_4_ + auVar23._4_4_ + auVar33._4_4_ + auVar35._4_4_;
                          auVar28._8_4_ =
                               auVar30._8_4_ + auVar23._8_4_ + auVar33._8_4_ + auVar35._8_4_;
                          auVar28._12_4_ =
                               auVar30._12_4_ + auVar23._12_4_ + auVar33._12_4_ + auVar35._12_4_;
                          pfVar15 = pfVar15 + 4;
                          pfVar11 = pfVar11 + 4;
                          iVar16 = iVar16 + -1;
                          _local_20 = minps(_local_20,auVar28);
                          local_29d0[1] = local_29d0[0];
                          local_29d0[2] = local_29d0[0];
                          local_29d0[3] = local_29d0[0];
                          fStack_296c = local_2970;
                          fStack_2968 = local_2970;
                          fStack_2964 = local_2970;
                          fStack_294c = local_2950;
                          fStack_2948 = local_2950;
                          fStack_2944 = local_2950;
                          afStack_293c[0] = local_2940;
                          afStack_293c[1] = local_2940;
                          afStack_293c[2] = local_2940;
                        } while (iVar16 != 0);
                      }
                      fVar1 = *pfVar6;
                      pfVar15 = pfVar6 + 1;
                      pfVar11 = pfVar6 + 2;
                      fStack_24 = pfVar6[3] * fStack_14 + fStack_24;
                      pfVar18 = pfVar18 + 0x40;
                      pfVar6 = pfVar6 + 4;
                      local_2a80 = local_2a80 + -1;
                      local_30 = fVar1 * (float)local_20._0_4_ + local_30;
                      fStack_2c = *pfVar15 * (float)local_20._4_4_ + fStack_2c;
                      fStack_28 = *pfVar11 * fStack_18 + fStack_28;
                      uStack_297c = local_2980;
                      uStack_2978 = local_2980;
                      uStack_2974 = local_2980;
                    } while (local_2a80 != 0);
                  }
                  fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
                  if (fVar1 < local_2a5c) {
                    iVar16 = 2;
                    puVar17 = local_2a2c;
                    do {
                      iVar9 = 3;
                      puVar12 = puVar17;
                      do {
                        iVar9 = iVar9 + -1;
                        *puVar12 = *(undefined4 *)(local_2a30 + (int)puVar12);
                        puVar12 = puVar12 + 2;
                      } while (iVar9 != 0);
                      puVar17 = puVar17 + 1;
                      iVar16 = iVar16 + -1;
                      local_2a5c = fVar1;
                    } while (iVar16 != 0);
                  }
                  local_2a84 = local_2a84 + 1;
                } while (local_2a84 <= (int)uVar20);
                local_2a64 = local_2a64 + 1;
              } while (local_2a64 <= (int)uVar20);
              local_2a58 = local_2a58 + 1;
            } while (local_2a58 <= (int)uVar20);
            local_2a70 = local_2a70 + 1;
          } while (local_2a70 <= (int)uVar20);
          local_2a60 = local_2a60 + 1;
        } while (local_2a60 <= (int)uVar20);
        local_2a68 = local_2a68 + 1;
      } while (local_2a68 <= (int)uVar20);
    }
    FUN_1034a0a0(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
    pfVar18 = afStack_293c + 3;
    puVar19 = local_29f0;
    iVar16 = 3;
    do {
      FUN_1034a200(pfVar18,puVar19,param_7);
      puVar19 = puVar19 + 8;
      pfVar18 = pfVar18 + 0x10;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    FUN_10341e50(param_5,afStack_293c + 3,param_6,uVar21,local_2a74,param_8);
  }
  return;
}



void FUN_10348620(undefined4 param_1,float *param_2,int param_3,int param_4,uint param_5,
                 char param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int local_de4;
  char local_ddd;
  int local_ddc;
  undefined8 local_dd8;
  float local_dcc;
  float local_dc8;
  float local_dc4;
  float local_dc0;
  float local_dbc;
  float local_db8;
  float local_da4;
  float local_da0;
  float local_d9c;
  undefined8 local_d98;
  float local_d90;
  float local_d8c;
  float local_d88;
  undefined4 local_d84;
  double local_d80;
  float local_d74;
  undefined4 local_d70;
  float local_d6c [8];
  float local_d4c;
  float local_d48;
  int local_d44;
  float local_d40;
  float local_d3c;
  float local_d38;
  float local_d20 [2];
  double local_d18;
  float local_d10 [60];
  float afStack_c20 [4];
  float local_c10 [64];
  float local_b10 [64];
  float local_a10 [64];
  float local_910 [64];
  float local_810 [256];
  float local_410 [259];
  
  local_d84 = param_1;
  local_ddc = param_3;
  local_d70 = param_8;
  if (0 < param_4) {
    pfVar4 = param_2 + 2;
    pfVar5 = local_810 + 1;
    iVar7 = param_4;
    do {
      iVar7 = iVar7 + -1;
      pfVar5[-1] = pfVar4[-2] / 255.0;
      *pfVar5 = pfVar4[-1] / 255.0;
      *(float *)((int)local_910 + (0xf0 - (int)param_2) + (int)(pfVar4 + 4)) = *pfVar4 / 255.0;
      pfVar4 = pfVar4 + 4;
      pfVar5 = pfVar5 + 4;
    } while (iVar7 != 0);
  }
  local_d44 = (int)(param_4 + 3 + (param_4 + 3 >> 0x1f & 3U)) >> 2;
  if (param_4 < 3) {
    local_d6c[0] = *param_2;
    local_d6c[1] = param_2[param_4 * 4 + -4];
    local_d6c[2] = param_2[1];
    local_d6c[3] = param_2[param_4 * 4 + -3];
    local_d6c[4] = param_2[2];
    local_d6c[5] = param_2[param_4 * 4 + -2];
  }
  else {
    local_ddd = '\x01';
    FUN_103443c0(local_410,&local_d40,&local_ddd,local_810,param_3,3,param_4);
    if (local_ddd == '\0') {
      local_d74 = 1e+07;
      local_dc0 = local_d40;
      local_dbc = local_d3c;
      local_db8 = local_d38;
      while( true ) {
        local_dc8 = 1000.0;
        pfVar4 = local_a10;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        local_dc4 = -1000.0;
        pfVar4 = local_d10;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        pfVar4 = local_910;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        pfVar4 = afStack_c20 + 4;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        iVar7 = 0;
        if (0 < param_4) {
          pfVar4 = local_410;
          local_d98._4_4_ = (undefined4)((ulonglong)(double)local_dc0 >> 0x20);
          local_dd8._4_4_ = (undefined4)((ulonglong)(double)local_db8 >> 0x20);
          do {
            fVar1 = pfVar4[1];
            fVar2 = *pfVar4;
            fVar3 = pfVar4[2];
            fVar9 = local_db8 * fVar3 + local_dbc * fVar1 + local_dc0 * fVar2;
            local_d10[iVar7] = fVar9;
            local_a10[iVar7] = fVar9;
            fVar1 = fVar1 - fVar9 * local_dbc;
            fVar2 = fVar2 - fVar9 * local_dc0;
            fVar3 = fVar3 - fVar9 * local_db8;
            local_910[iVar7] = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
            if (fVar9 <= local_dc8) {
              local_dc8 = fVar9;
            }
            if (local_dc4 <= fVar9) {
              local_dc4 = fVar9;
            }
            iVar7 = iVar7 + 1;
            pfVar4 = pfVar4 + 4;
          } while (iVar7 < param_4);
        }
        local_da4 = 1.0;
        iVar7 = 0;
        local_d48 = (local_dc4 - local_dc8) * 0.125;
        local_d4c = local_dc8 - local_d48;
        local_d48 = local_d48 + local_dc4;
        local_d80 = (double)local_d4c;
        fVar1 = local_d48 - local_d4c;
        local_d18 = (double)fVar1;
        fVar2 = fVar1 * fVar1;
        fVar1 = 1.0 / fVar1;
        if (3 < param_4) {
          pfVar4 = (float *)(param_3 + 8);
          iVar6 = iVar7;
          do {
            iVar7 = iVar6 + 4;
            pfVar5 = pfVar4 + 4;
            local_d20[iVar7] = (local_d10[iVar6] - local_d4c) * fVar1;
            afStack_c20[iVar7] = pfVar4[-2] * fVar2;
            local_d20[iVar6 + 5] = (local_d20[iVar6 + 5] - local_d4c) * fVar1;
            afStack_c20[iVar6 + 5] = pfVar4[-1] * fVar2;
            *(float *)((int)local_d20 + -param_3 + (int)pfVar5) =
                 (*(float *)((int)local_d20 + -param_3 + (int)pfVar5) - local_d4c) * fVar1;
            *(float *)(((int)afStack_c20 - param_3) + (int)pfVar5) = *pfVar4 * fVar2;
            *(float *)((int)local_d20 + -local_ddc + 4 + (int)pfVar5) =
                 (*(float *)((int)local_d20 + -local_ddc + 4 + (int)pfVar5) - local_d4c) * fVar1;
            *(float *)((int)afStack_c20 + (4 - local_ddc) + (int)pfVar5) = pfVar4[1] * fVar2;
            pfVar4 = pfVar5;
            iVar6 = iVar7;
          } while (iVar7 < param_4 + -3);
          param_3 = local_ddc;
        }
        if (iVar7 < param_4) {
          do {
            iVar6 = iVar7 + 1;
            local_d10[iVar7] = (local_d10[iVar7] - local_d4c) * fVar1;
            afStack_c20[iVar7 + 4] =
                 *(float *)((int)(local_d10 + iVar7) + (param_3 - (int)local_d10)) * fVar2;
            iVar7 = iVar6;
          } while (iVar6 < param_4);
        }
        local_dc8 = (local_dc8 - local_d4c) * fVar1;
        local_dc4 = fVar1 * (local_dc4 - local_d4c);
        local_dd8 = (double)CONCAT44(local_dd8._4_4_,0x47fa0000);
        local_dcc = local_dc8 - 0.05;
        if (local_dcc <= 0.0) {
          local_dcc = 0.0;
        }
        if (local_dc4 + 0.05 < 1.0) {
          local_da4 = local_dc4 + 0.05;
        }
        iVar7 = 8;
        local_d98 = (double)CONCAT44(local_d98._4_4_,local_da4);
        local_de4 = 8;
        while( true ) {
          do {
            fVar8 = (float10)FUN_10342400(0,local_dcc,local_da4,param_4,param_5);
            fVar3 = local_d6c[2];
            fVar2 = local_d6c[1];
            fVar1 = local_d6c[0];
            if ((float)fVar8 < (float)local_dd8) {
              local_dd8 = (double)CONCAT44(local_dd8._4_4_,(float)fVar8);
              local_da0 = local_dcc;
              local_d9c = local_da4;
            }
            iVar7 = iVar7 + -1;
            local_da4 = local_da4 - 0.025;
          } while (iVar7 != 0);
          local_de4 = local_de4 + -1;
          local_dcc = local_dcc + 0.025;
          if (local_de4 == 0) break;
          iVar7 = 8;
          local_da4 = (float)local_d98;
        }
        local_da0 = local_da0 * (float)local_d18 + (float)local_d80;
        local_d9c = (float)local_d18 * local_d9c + (float)local_d80;
        if (local_d74 <= (float)local_dd8 + 0.001) break;
        local_d74 = (float)local_dd8;
        iVar7 = (param_5 & 0xff) - 1;
        local_d40 = local_dc0;
        local_d3c = local_dbc;
        local_d38 = local_db8;
        local_d20[0] = local_da0;
        local_d20[1] = local_d9c;
        fVar2 = (float)iVar7;
        fVar3 = 1.0 / ((local_d9c - local_da0) / fVar2);
        fVar1 = 1.0 / fVar2;
        fVar2 = fVar2 * 0.5;
        local_d98 = (double)CONCAT44(local_d98._4_4_,fVar2);
        if (0 < local_d44) {
          fVar9 = (float)iVar7;
          iVar6 = 0;
          iVar7 = local_d44;
          do {
            auVar10._0_4_ = (float)(int)((*(float *)((int)local_a10 + iVar6) - local_da0) * fVar3);
            auVar10._4_4_ =
                 (float)(int)((*(float *)((int)local_a10 + iVar6 + 4) - local_da0) * fVar3);
            auVar10._8_4_ =
                 (float)(int)((*(float *)((int)local_a10 + iVar6 + 8) - local_da0) * fVar3);
            auVar10._12_4_ =
                 (float)(int)((*(float *)((int)local_a10 + iVar6 + 0xc) - local_da0) * fVar3);
            auVar10 = maxps(auVar10,ZEXT816(0));
            auVar11._4_4_ = fVar9;
            auVar11._0_4_ = fVar9;
            auVar11._8_4_ = fVar9;
            auVar11._12_4_ = fVar9;
            auVar11 = minps(auVar10,auVar11);
            *(float *)((int)local_b10 + iVar6) = (auVar11._0_4_ - fVar2) * fVar1;
            *(float *)((int)local_b10 + iVar6 + 4) = (auVar11._4_4_ - fVar2) * fVar1;
            *(float *)((int)local_b10 + iVar6 + 8) = (auVar11._8_4_ - fVar2) * fVar1;
            *(float *)((int)local_b10 + iVar6 + 0xc) = (auVar11._12_4_ - fVar2) * fVar1;
            iVar6 = iVar6 + 0x10;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        iVar7 = 0;
        local_dd8 = (double)((ulonglong)local_dd8 & 0xffffffff00000000);
        local_d88 = 0.0;
        local_d8c = 0.0;
        local_d90 = 0.0;
        if (0 < param_4) {
          pfVar4 = local_410 + 1;
          do {
            pfVar5 = local_b10 + iVar7;
            iVar6 = iVar7 * 4;
            iVar7 = iVar7 + 1;
            fVar1 = *(float *)(local_ddc + iVar6) * *pfVar5;
            local_dd8 = (double)CONCAT44(local_dd8._4_4_,(float)local_dd8 + fVar1 * *pfVar5);
            local_d90 = pfVar4[-1] * fVar1 + local_d90;
            local_d8c = *pfVar4 * fVar1 + local_d8c;
            local_d88 = fVar1 * pfVar4[1] + local_d88;
            pfVar4 = pfVar4 + 4;
          } while (iVar7 < param_4);
        }
        local_db8 = 0.0;
        local_dbc = 0.0;
        local_dc0 = 0.0;
        if (0.0 < (float)local_dd8) {
          local_dc0 = local_d90 / (float)local_dd8;
          local_dbc = local_d8c / (float)local_dd8;
          local_db8 = local_d88 / (float)local_dd8;
          local_d80 = (double)local_dbc;
          local_d98 = (double)local_dc0;
          local_dd8 = (double)local_db8;
          fVar8 = (float10)FUN_10368b10();
          local_db8 = (float)fVar8;
          local_dc0 = (float)local_d98 / local_db8;
          local_dbc = (float)local_d80 / local_db8;
          local_db8 = (float)local_dd8 / local_db8;
        }
        param_3 = local_ddc;
      }
      local_d80 = (double)local_d6c[2];
      iVar7 = 0;
      do {
        fVar9 = *(float *)((int)local_d20 + iVar7);
        iVar6 = iVar7 + 4;
        *(float *)((int)local_d6c + iVar7) = (local_d40 * fVar9 + fVar1) * 255.0;
        *(float *)((int)local_d6c + iVar7 + 8) = (local_d3c * fVar9 + fVar2) * 255.0;
        *(float *)((int)local_d6c + iVar7 + 0x10) = (fVar9 * local_d38 + fVar3) * 255.0;
        iVar7 = iVar6;
      } while (iVar6 < 8);
    }
    else {
      local_d6c[0] = *param_2;
      local_d6c[1] = param_2[param_4 * 4 + -4];
      local_d6c[2] = param_2[1];
      local_d6c[3] = param_2[param_4 * 4 + -3];
      local_d6c[4] = param_2[2];
      local_d6c[5] = param_2[param_4 * 4 + -2];
    }
  }
  FUN_103439e0(&local_d40,local_d6c,0,0x437f0000,param_10,param_11);
  if (param_6 == '\0') {
    FUN_10346770(&local_d40,param_2,local_ddc,param_4,param_5,local_d70,param_9,param_10,param_11,
                 param_7);
    return;
  }
  FUN_10347b00(&local_d40,param_2,local_ddc,param_4,param_5,local_d70,param_9,param_10,param_11,
               param_7);
  return;
}



void FUN_10348f10(undefined4 param_1,float *param_2,int param_3,int param_4,uint param_5,
                 char param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_dd0;
  char local_dc9;
  undefined8 local_dc8;
  float local_dbc;
  float local_db8;
  float local_db4;
  float local_db0;
  float local_dac;
  float local_da8;
  undefined8 local_da0;
  float local_d98;
  float local_d94;
  float local_d90;
  float local_d8c;
  float local_d88;
  uint local_d84;
  double local_d80;
  float local_d74;
  float local_d70 [8];
  double local_d50;
  float local_d48;
  float local_d44;
  double local_d40;
  float local_d38;
  float local_d34;
  float local_d30;
  float afStack_d20 [67];
  float afStack_c14 [61];
  float afStack_b20 [4];
  float local_b10 [64];
  float local_a10 [64];
  float local_910 [64];
  float local_810 [256];
  float local_410 [259];
  
  if (0 < param_4) {
    pfVar7 = param_2 + 2;
    pfVar8 = local_810 + 1;
    iVar10 = param_4;
    do {
      iVar10 = iVar10 + -1;
      pfVar8[-1] = pfVar7[-2] / 255.0;
      *pfVar8 = pfVar7[-1] / 255.0;
      *(float *)((int)local_910 + (0xf0 - (int)param_2) + (int)(pfVar7 + 4)) = *pfVar7 / 255.0;
      pfVar7 = pfVar7 + 4;
      pfVar8 = pfVar8 + 4;
    } while (iVar10 != 0);
  }
  if (param_4 < 3) {
    local_d70[0] = *param_2;
    local_d70[1] = param_2[param_4 * 4 + -4];
    local_d70[2] = param_2[1];
    local_d70[3] = param_2[param_4 * 4 + -3];
    local_d70[4] = param_2[2];
    local_d70[5] = param_2[param_4 * 4 + -2];
  }
  else {
    local_dc9 = '\x01';
    FUN_103443c0(local_410,&local_d38,&local_dc9,local_810,param_3,3,param_4);
    if (local_dc9 == '\0') {
      local_d84 = param_5 & 0xff;
      local_d74 = 1e+07;
      local_db0 = local_d38;
      local_dac = local_d34;
      local_da8 = local_d30;
      while( true ) {
        local_db8 = 1000.0;
        pfVar7 = local_a10;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        local_db4 = -1000.0;
        pfVar7 = afStack_d20 + 4;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        pfVar7 = local_910;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        pfVar7 = afStack_b20 + 4;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        iVar10 = 0;
        if (0 < param_4) {
          pfVar7 = local_410;
          local_da0._4_4_ = (undefined4)((ulonglong)(double)local_db0 >> 0x20);
          local_dc8._4_4_ = (uint)((ulonglong)(double)local_da8 >> 0x20);
          do {
            fVar1 = pfVar7[1];
            fVar2 = *pfVar7;
            fVar3 = pfVar7[2];
            fVar4 = local_da8 * fVar3 + local_dac * fVar1 + local_db0 * fVar2;
            afStack_d20[iVar10 + 4] = fVar4;
            local_a10[iVar10] = fVar4;
            fVar1 = fVar1 - fVar4 * local_dac;
            fVar2 = fVar2 - fVar4 * local_db0;
            fVar3 = fVar3 - fVar4 * local_da8;
            local_910[iVar10] = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
            if (fVar4 <= local_db8) {
              local_db8 = fVar4;
            }
            if (local_db4 <= fVar4) {
              local_db4 = fVar4;
            }
            iVar10 = iVar10 + 1;
            pfVar7 = pfVar7 + 4;
          } while (iVar10 < param_4);
        }
        iVar10 = 0;
        local_d44 = (local_db4 - local_db8) * 0.125;
        local_d48 = local_db8 - local_d44;
        local_d44 = local_d44 + local_db4;
        local_d40 = (double)local_d48;
        fVar1 = local_d44 - local_d48;
        local_d50 = (double)fVar1;
        fVar2 = fVar1 * fVar1;
        fVar1 = 1.0 / fVar1;
        if (3 < param_4) {
          pfVar7 = (float *)(param_3 + 8);
          iVar9 = iVar10;
          do {
            iVar10 = iVar9 + 4;
            pfVar8 = pfVar7 + 4;
            afStack_d20[iVar10] = (afStack_d20[iVar9 + 4] - local_d48) * fVar1;
            afStack_b20[iVar10] = pfVar7[-2] * fVar2;
            afStack_d20[iVar9 + 5] = (afStack_d20[iVar9 + 5] - local_d48) * fVar1;
            afStack_b20[iVar9 + 5] = pfVar7[-1] * fVar2;
            *(float *)((int)afStack_d20 + -param_3 + (int)pfVar8) =
                 (*(float *)((int)afStack_d20 + -param_3 + (int)pfVar8) - local_d48) * fVar1;
            *(float *)(((int)afStack_b20 - param_3) + (int)pfVar8) = *pfVar7 * fVar2;
            *(float *)((int)afStack_d20 + -param_3 + 4 + (int)pfVar8) =
                 (*(float *)((int)afStack_d20 + -param_3 + 4 + (int)pfVar8) - local_d48) * fVar1;
            *(float *)((int)afStack_b20 + (4 - param_3) + (int)pfVar8) = pfVar7[1] * fVar2;
            pfVar7 = pfVar8;
            iVar9 = iVar10;
          } while (iVar10 < param_4 + -3);
        }
        local_dc8 = (double)((ulonglong)local_dc8._4_4_ << 0x20);
        if (iVar10 < param_4) {
          do {
            iVar9 = iVar10 + 1;
            afStack_d20[iVar10 + 4] = (afStack_d20[iVar10 + 4] - local_d48) * fVar1;
            afStack_b20[iVar10 + 4] =
                 *(float *)((int)(afStack_d20 + iVar10 + 4) + (param_3 - (int)(afStack_d20 + 4))) *
                 fVar2;
            iVar10 = iVar9;
          } while (iVar9 < param_4);
        }
        local_db8 = (local_db8 - local_d48) * fVar1;
        local_db4 = fVar1 * (local_db4 - local_d48);
        local_dbc = 128000.0;
        local_dd0 = local_db8 - 0.05;
        if (local_dd0 <= 0.0) {
          local_dd0 = 0.0;
        }
        fVar1 = local_db4 + 0.05;
        if (1.0 <= fVar1) {
          fVar1 = 1.0;
        }
        local_da0 = (double)CONCAT44(local_da0._4_4_,fVar1);
        iVar10 = 8;
        do {
          iVar9 = 8;
          local_dc8 = (double)CONCAT44(local_dc8._4_4_,(undefined4)local_da0);
          do {
            fVar11 = (float10)FUN_10344250(afStack_d20 + 4,afStack_b20 + 4,local_dbc,local_dd0,
                                           (float)local_dc8,param_4);
            fVar3 = local_d70[2];
            fVar2 = local_d70[1];
            fVar1 = local_d70[0];
            if ((float)fVar11 < local_dbc) {
              local_d8c = local_dd0;
              local_d88 = (float)local_dc8;
              local_dbc = (float)fVar11;
            }
            iVar9 = iVar9 + -1;
            local_dc8 = (double)CONCAT44(local_dc8._4_4_,(float)local_dc8 - 0.025);
          } while (iVar9 != 0);
          iVar10 = iVar10 + -1;
          local_dd0 = local_dd0 + 0.025;
        } while (iVar10 != 0);
        fVar4 = local_d8c * (float)local_d50 + (float)local_d40;
        fVar5 = (float)local_d50 * local_d88 + (float)local_d40;
        local_d8c = fVar4;
        local_d88 = fVar5;
        if (local_d74 <= local_dbc + 0.001) break;
        local_d38 = local_db0;
        iVar10 = 0;
        local_d34 = local_dac;
        local_d30 = local_da8;
        afStack_d20[2] = fVar4;
        afStack_d20[3] = fVar5;
        local_d40 = (double)fVar5;
        local_d50 = (double)fVar4;
        fVar2 = (float)(int)(local_d84 - 1);
        fVar1 = (fVar5 - fVar4) / fVar2;
        local_dc8 = (double)CONCAT44(local_dc8._4_4_,fVar1 * 0.5);
        fVar1 = 1.0 / fVar1;
        local_da0 = (double)CONCAT44(local_da0._4_4_,1.0 / fVar2);
        local_d74 = local_dbc;
        if (0 < param_4) {
          local_d80 = (double)(fVar2 * 0.5);
          local_da0 = (double)(1.0 / fVar2);
          do {
            local_dbc = fVar1;
            fVar1 = local_a10[iVar10] - fVar4;
            if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
              if (local_a10[iVar10] - fVar5 < 0.0) {
                fVar11 = (float10)FUN_103639d0();
                afStack_c14[iVar10 + 1] = (float)fVar11;
                fVar4 = (float)local_d50;
                fVar5 = (float)local_d40;
              }
              else {
                afStack_c14[iVar10 + 1] = fVar2;
              }
            }
            else {
              afStack_c14[iVar10 + 1] = 0.0;
            }
            iVar9 = iVar10 + 1;
            iVar10 = iVar10 + 1;
            afStack_c14[iVar10] = (afStack_c14[iVar9] - (float)local_d80) * (float)local_da0;
            fVar1 = local_dbc;
          } while (iVar10 < param_4);
        }
        local_dbc = fVar1;
        local_dd0 = 0.0;
        iVar10 = 0;
        local_d90 = 0.0;
        local_d94 = 0.0;
        local_d98 = 0.0;
        if (0 < param_4) {
          pfVar7 = local_410 + 1;
          do {
            iVar6 = iVar10 + 1;
            iVar9 = iVar10 * 4;
            iVar10 = iVar10 + 1;
            fVar1 = *(float *)(param_3 + iVar9) * afStack_c14[iVar6];
            local_dd0 = local_dd0 + fVar1 * afStack_c14[iVar6];
            local_d98 = pfVar7[-1] * fVar1 + local_d98;
            local_d94 = *pfVar7 * fVar1 + local_d94;
            local_d90 = fVar1 * pfVar7[1] + local_d90;
            pfVar7 = pfVar7 + 4;
          } while (iVar10 < param_4);
        }
        local_da8 = 0.0;
        local_dac = 0.0;
        local_db0 = 0.0;
        if (0.0 < local_dd0) {
          local_db0 = local_d98 / local_dd0;
          local_dac = local_d94 / local_dd0;
          local_da8 = local_d90 / local_dd0;
          local_d80 = (double)local_dac;
          local_da0 = (double)local_db0;
          local_dc8 = (double)local_da8;
          fVar11 = (float10)FUN_10368b10();
          local_da8 = (float)fVar11;
          local_db0 = (float)local_da0 / local_da8;
          local_dac = (float)local_d80 / local_da8;
          local_da8 = (float)local_dc8 / local_da8;
        }
      }
      local_d80 = (double)local_d70[2];
      iVar10 = 0;
      do {
        fVar4 = *(float *)((int)afStack_d20 + iVar10 + 8);
        iVar9 = iVar10 + 4;
        *(float *)((int)local_d70 + iVar10) = (fVar4 * local_d38 + fVar1) * 255.0;
        *(float *)((int)local_d70 + iVar10 + 8) = (fVar4 * local_d34 + fVar2) * 255.0;
        *(float *)((int)local_d70 + iVar10 + 0x10) = (fVar4 * local_d30 + fVar3) * 255.0;
        iVar10 = iVar9;
      } while (iVar9 < 8);
    }
    else {
      local_d70[0] = *param_2;
      local_d70[1] = param_2[param_4 * 4 + -4];
      local_d70[2] = param_2[1];
      local_d70[3] = param_2[param_4 * 4 + -3];
      local_d70[4] = param_2[2];
      local_d70[5] = param_2[param_4 * 4 + -2];
    }
  }
  FUN_103439e0(&local_d38,local_d70,0,0x437f0000,param_10,param_11);
  if (param_6 == '\0') {
    FUN_10344ab0(param_1,&local_d38,param_2,param_3,param_4,param_5,param_8,param_9,param_10,
                 param_11,param_7);
    return;
  }
  FUN_10345d20(param_1,&local_d38,param_2,param_3,param_4,param_5,param_8,param_9,param_10,param_11,
               param_7);
  return;
}



float10 FUN_103497e0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined1 *param_6,void *param_7,uint param_8,char param_9,
                    undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                    float param_14)

{
  float fVar1;
  float fVar2;
  uint _Size;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  float *pfVar15;
  float10 fVar16;
  float *local_944;
  int local_940;
  int local_93c;
  float *local_934;
  undefined4 local_930;
  float local_92c;
  float local_928;
  float local_924;
  float local_910 [64];
  float local_810 [256];
  float local_410 [259];
  
  _memset(local_910,0,0x100);
  _memset(local_410,0,0x400);
  _Size = param_2 & 0xffff;
  uVar14 = 0;
  local_944 = (float *)0x0;
  if (3 < _Size) {
    local_940 = (_Size - 4 >> 2) + 1;
    pfVar5 = (float *)(param_1 + 8);
    uVar14 = local_940 * 4;
    pfVar4 = local_810 + 3;
    pfVar9 = local_810 + 2;
    pfVar6 = local_810 + 1;
    pfVar7 = local_810;
    do {
      if ((char)param_13 == '\0') {
LAB_1034987e:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = *pfVar5;
        pfVar7 = pfVar7 + 4;
        pfVar11 = pfVar6 + 4;
        *pfVar6 = pfVar5[-1];
        pfVar15 = pfVar9 + 4;
        pfVar10 = pfVar4 + 4;
        *pfVar9 = pfVar5[-2];
        *pfVar4 = 0.0;
      }
      else {
        pfVar10 = pfVar4;
        pfVar11 = pfVar6;
        pfVar15 = pfVar9;
        if (param_14 <= pfVar5[1]) goto LAB_1034987e;
      }
      if ((char)param_13 == '\0') {
LAB_103498b4:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = pfVar5[4];
        pfVar7 = pfVar7 + 4;
        pfVar9 = pfVar11 + 4;
        *pfVar11 = pfVar5[3];
        pfVar6 = pfVar15 + 4;
        pfVar4 = pfVar10 + 4;
        *pfVar15 = pfVar5[2];
        *pfVar10 = 0.0;
      }
      else {
        pfVar4 = pfVar10;
        pfVar9 = pfVar11;
        pfVar6 = pfVar15;
        if (param_14 <= pfVar5[5]) goto LAB_103498b4;
      }
      if ((char)param_13 == '\0') {
LAB_103498eb:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = pfVar5[8];
        pfVar7 = pfVar7 + 4;
        pfVar11 = pfVar9 + 4;
        *pfVar9 = pfVar5[7];
        pfVar15 = pfVar6 + 4;
        pfVar10 = pfVar4 + 4;
        *pfVar6 = pfVar5[6];
        *pfVar4 = 0.0;
      }
      else {
        pfVar10 = pfVar4;
        pfVar11 = pfVar9;
        pfVar15 = pfVar6;
        if (param_14 <= pfVar5[9]) goto LAB_103498eb;
      }
      if ((char)param_13 == '\0') {
LAB_10349922:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = pfVar5[0xc];
        pfVar7 = pfVar7 + 4;
        pfVar6 = pfVar11 + 4;
        *pfVar11 = pfVar5[0xb];
        pfVar9 = pfVar15 + 4;
        pfVar4 = pfVar10 + 4;
        *pfVar15 = pfVar5[10];
        *pfVar10 = 0.0;
      }
      else {
        pfVar4 = pfVar10;
        pfVar6 = pfVar11;
        pfVar9 = pfVar15;
        if (param_14 <= pfVar5[0xd]) goto LAB_10349922;
      }
      pfVar5 = pfVar5 + 0x10;
      local_940 = local_940 + -1;
    } while (local_940 != 0);
  }
  if (uVar14 < _Size) {
    pfVar4 = (float *)(uVar14 * 0x10 + 8 + param_1);
    local_940 = _Size - uVar14;
    pfVar9 = local_810 + (int)local_944 * 4 + 1;
    do {
      if (((char)param_13 == '\0') || (pfVar6 = pfVar9, param_14 <= pfVar4[1])) {
        local_944 = (float *)((int)local_944 + 1);
        pfVar9[-1] = *pfVar4;
        pfVar6 = pfVar9 + 4;
        *pfVar9 = pfVar4[-1];
        pfVar9[1] = pfVar4[-2];
        pfVar9[2] = 0.0;
      }
      pfVar4 = pfVar4 + 4;
      local_940 = local_940 + -1;
      pfVar9 = pfVar6;
    } while (local_940 != 0);
  }
  if (local_944 == (float *)0x0) {
    param_6[5] = 0xff;
    param_6[3] = 0xff;
    param_6[1] = 0xff;
    param_6[4] = 0;
    param_6[2] = 0;
    *param_6 = 0;
    _memset(param_7,0xff,_Size);
    return (float10)0;
  }
  if (((local_944 != (float *)_Size) && ((char)param_13 != '\0')) && ((param_8 & 1) == 0)) {
    return (float10)3.4028235e+38;
  }
  _qsort(local_810,(size_t)local_944,0x10,(_PtFuncCompare *)&LAB_10341de0);
  local_910[0] = 1.0;
  local_940 = 0;
  local_410[0] = local_810[0];
  local_410[1] = local_810[1];
  local_410[2] = local_810[2];
  local_410[3] = local_810[3];
  local_930 = local_810[0];
  local_92c = local_810[1];
  local_928 = local_810[2];
  local_924 = local_810[3];
  iVar12 = 0;
  if (1 < local_944) {
    local_934 = local_910;
    pfVar4 = local_410;
    local_93c = (int)local_944 - 1;
    pfVar9 = local_810;
    local_944 = pfVar4;
    do {
      pfVar9 = pfVar9 + 4;
      uVar14 = 0x10;
      pfVar6 = (float *)&local_930;
      pfVar7 = pfVar9;
      do {
        if (*pfVar6 != *pfVar7) goto LAB_10349aa7;
        uVar14 = uVar14 - 4;
        pfVar7 = pfVar7 + 1;
        pfVar6 = pfVar6 + 1;
      } while (3 < uVar14);
      if (uVar14 == 0) {
LAB_10349b0c:
        iVar3 = 0;
      }
      else {
LAB_10349aa7:
        iVar12 = (uint)*(byte *)pfVar6 - (uint)*(byte *)pfVar7;
        pfVar4 = local_944;
        if (iVar12 == 0) {
          if (uVar14 == 1) goto LAB_10349b0c;
          iVar12 = (uint)*(byte *)((int)pfVar6 + 1) - (uint)*(byte *)((int)pfVar7 + 1);
          if (iVar12 == 0) {
            if (uVar14 == 2) goto LAB_10349b0c;
            iVar12 = (uint)*(byte *)((int)pfVar6 + 2) - (uint)*(byte *)((int)pfVar7 + 2);
            if (iVar12 == 0) {
              if ((uVar14 == 3) ||
                 (iVar12 = (uint)*(byte *)((int)pfVar6 + 3) - (uint)*(byte *)((int)pfVar7 + 3),
                 iVar12 == 0)) goto LAB_10349b0c;
            }
          }
        }
        iVar3 = 1;
        if (iVar12 < 1) {
          iVar3 = -1;
        }
      }
      if (iVar3 == 0) {
        *local_934 = *local_934 + 1.0;
      }
      else {
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        local_940 = local_940 + 1;
        local_944 = pfVar4 + 4;
        local_910[local_940] = 1.0;
        *local_944 = fVar1;
        fVar1 = pfVar9[2];
        pfVar4[5] = fVar2;
        fVar2 = pfVar9[3];
        pfVar4[6] = fVar1;
        local_930 = *pfVar9;
        pfVar4[7] = fVar2;
        local_92c = pfVar9[1];
        local_934 = local_910 + local_940;
        local_928 = pfVar9[2];
        local_924 = pfVar9[3];
        pfVar4 = local_944;
      }
      local_93c = local_93c + -1;
    } while (local_93c != 0);
    iVar12 = local_940;
  }
  iVar12 = iVar12 + 1;
  if (iVar12 != 0) {
    pfVar4 = local_410 + 1;
    iVar3 = iVar12;
    do {
      iVar3 = iVar3 + -1;
      pfVar4[-1] = pfVar4[-1] * 255.0;
      *pfVar4 = *pfVar4 * 255.0;
      pfVar4[1] = pfVar4[1] * 255.0;
      pfVar4[2] = pfVar4[2] * 255.0;
      pfVar4 = pfVar4 + 4;
    } while (iVar3 != 0);
  }
  if (param_9 == '\0') {
    FUN_10348f10(&local_930,local_410,local_910,iVar12,param_8,param_10,param_11,param_12,param_3,
                 param_4,param_5);
  }
  else {
    FUN_10348620(&local_930,local_410,local_910,iVar12,param_8,param_10,param_11,param_12,param_3,
                 param_4,param_5);
  }
  pfVar4 = (float *)&local_930;
  iVar12 = 3;
  puVar13 = param_6;
  do {
    iVar3 = 0;
    do {
      fVar1 = *pfVar4;
      iVar8 = iVar3 + 1;
      pfVar4 = pfVar4 + 1;
      local_93c._0_1_ = (undefined1)(int)ROUND(fVar1);
      puVar13[iVar3] = (undefined1)local_93c;
      iVar3 = iVar8;
    } while (iVar8 < 2);
    puVar13 = puVar13 + 2;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  if (_Size != 0) {
    pfVar4 = (float *)(param_1 + 4);
    pfVar9 = local_810;
    do {
      pfVar6 = pfVar4 + 4;
      _Size = _Size - 1;
      *pfVar9 = pfVar4[1] * 255.0;
      *(float *)((int)local_910 + (0xf0 - param_1) + (int)pfVar6) = *pfVar4 * 255.0;
      *(float *)((int)local_910 + (0xf4 - param_1) + (int)pfVar6) = pfVar4[-1] * 255.0;
      *(undefined4 *)((int)local_910 + (0xf8 - param_1) + (int)pfVar6) = 0;
      pfVar4 = pfVar6;
      pfVar9 = pfVar9 + 4;
    } while (_Size != 0);
  }
  fVar16 = (float10)FUN_10344020(local_810,param_2,param_6,param_7,param_8,param_12,param_13,
                                 param_14,param_3,param_4,param_5);
  return fVar16;
}



float10 FUN_10349d60(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined1 *param_6,void *param_7,uint param_8,char param_9,
                    undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                    int param_14)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint _Size;
  undefined1 *puVar10;
  float10 fVar11;
  undefined1 local_734;
  float local_730 [8];
  float local_710 [64];
  undefined4 local_610;
  float local_510 [64];
  float local_410 [259];
  
  _memset(local_710,0,0x100);
  _memset(local_410,0,0x400);
  _Size = param_2 & 0xffff;
  uVar9 = 0;
  uVar4 = 0;
  if (_Size != 0) {
    do {
      if (((char)param_13 == '\0') ||
         ((uint)(param_14 << 0x18) <= (*(uint *)(param_1 + uVar4 * 4) & 0xff000000))) {
        local_510[uVar9] = (float)(*(uint *)(param_1 + uVar4 * 4) | 0xff000000);
        uVar9 = uVar9 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < _Size);
    if (uVar9 != 0) {
      if (((uVar9 != _Size) && ((char)param_13 != '\0')) && ((param_8 & 1) == 0)) {
        return (float10)3.4028235e+38;
      }
      _qsort(local_510,uVar9,4,(_PtFuncCompare *)&LAB_10341dd0);
      local_710[0] = 1.0;
      iVar5 = 0;
      local_610 = local_510[0];
      uVar4 = 1;
      if (3 < (int)(uVar9 - 1)) {
        pfVar6 = local_710;
        do {
          fVar3 = local_510[uVar4];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          fVar3 = local_510[uVar4 + 1];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          fVar3 = local_510[uVar4 + 2];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          fVar3 = local_510[uVar4 + 3];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          uVar4 = uVar4 + 4;
        } while (uVar4 < uVar9 - 3);
      }
      for (; uVar4 < uVar9; uVar4 = uVar4 + 1) {
        fVar3 = local_510[uVar4];
        if (local_510[0] == fVar3) {
          local_710[iVar5] = local_710[iVar5] + 1.0;
        }
        else {
          local_710[iVar5 + 1] = 1.0;
          local_710[iVar5 + 0x41] = fVar3;
          iVar5 = iVar5 + 1;
          local_510[0] = fVar3;
        }
      }
      uVar4 = iVar5 + 1;
      uVar9 = 0;
      if (uVar4 != 0) {
        pfVar6 = local_410 + 1;
        do {
          bVar1 = *(byte *)((int)local_710 + uVar9 * 4 + 0x101);
          bVar2 = *(byte *)(local_710 + uVar9 + 0x40);
          pfVar6[1] = (float)*(byte *)((int)local_710 + uVar9 * 4 + 0x102);
          uVar9 = uVar9 + 1;
          *pfVar6 = (float)bVar1;
          pfVar6[-1] = (float)bVar2;
          pfVar6[2] = 255.0;
          pfVar6 = pfVar6 + 4;
        } while (uVar9 < uVar4);
      }
      if (param_9 == '\0') {
        FUN_10348f10(local_730,local_410,local_710,uVar4,param_8,param_10,param_11,param_12,param_3,
                     param_4,param_5);
      }
      else {
        FUN_10348620();
      }
      pfVar6 = local_730;
      iVar5 = 3;
      puVar10 = param_6;
      do {
        iVar7 = 0;
        do {
          fVar3 = *pfVar6;
          iVar8 = iVar7 + 1;
          pfVar6 = pfVar6 + 1;
          local_734 = (undefined1)(int)ROUND(fVar3);
          puVar10[iVar7] = local_734;
          iVar7 = iVar8;
        } while (iVar8 < 2);
        puVar10 = puVar10 + 2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      fVar11 = (float10)FUN_10343c60(param_1,param_2,param_6,param_7,param_8,param_12,param_13,
                                     param_14,param_3,param_4,param_5);
      return fVar11;
    }
  }
  param_6[4] = 0;
  param_6[2] = 0;
  *param_6 = 0;
  param_6[5] = 0xff;
  param_6[3] = 0xff;
  param_6[1] = 0xff;
  _memset(param_7,0xff,_Size);
  return (float10)0;
}



void FUN_1034a0a0(byte *param_1,float *param_2,float *param_3,byte param_4,byte param_5,byte param_6
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float local_4c [18];
  
  local_4c[2] = (float)(1 << (param_4 & 0x1f));
  *param_1 = 1;
  local_4c[1] = (float)(1 << (param_5 & 0x1f));
  local_4c[0] = (float)(1 << (param_6 & 0x1f));
  *param_1 = param_3[1] == *param_3;
  *param_1 = *param_1 & param_3[3] == param_3[2];
  *param_1 = *param_1 & param_3[5] == param_3[4];
  iVar7 = 0;
  iVar4 = (int)param_3 - (int)param_2;
  do {
    fVar1 = local_4c[iVar7];
    iVar5 = 2;
    pfVar6 = param_2;
    do {
      fVar2 = *(float *)(iVar4 + (int)pfVar6);
      fVar8 = (float10)FUN_103639d0((double)(fVar2 / fVar1));
      fVar2 = (float)fVar8 + fVar2;
      *pfVar6 = fVar2;
      fVar3 = 0.0;
      if (0.0 < fVar2) {
        fVar3 = fVar2;
      }
      *pfVar6 = fVar3;
      if (255.0 <= fVar3) {
        fVar3 = 255.0;
      }
      param_2 = pfVar6 + 1;
      iVar5 = iVar5 + -1;
      *pfVar6 = fVar3;
      pfVar6 = param_2;
    } while (iVar5 != 0);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return;
}



// WARNING: Removing unreachable block (ram,0x1034a231)

void FUN_1034a200(float *param_1,float *param_2,byte param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float10 fVar4;
  int local_54;
  int local_50;
  
  uVar3 = (uint)param_3;
  *param_1 = *param_2;
  param_1[uVar3 - 1] = param_2[1];
  if ((param_3 & 1) != 0) {
    param_1[uVar3] = 1e+06;
  }
  iVar1 = uVar3 - 1;
  local_50 = 1;
  if (1 < iVar1) {
    local_54 = uVar3 - 2;
    do {
      fVar2 = (float)*(int *)(&DAT_10532614 + uVar3 * 4);
      if (*(int *)(&DAT_10532614 + uVar3 * 4) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar4 = (float10)FUN_103639d0((double)((fVar2 + (float)local_54 * *param_1 +
                                                      (float)local_50 * param_1[uVar3 - 1]) /
                                            (float)iVar1));
      local_54 = local_54 + -1;
      param_1[local_50] = (float)fVar4;
      local_50 = local_50 + 1;
    } while (local_50 < iVar1);
  }
  return;
}



void FUN_1034a2e0(float *param_1)

{
  float fVar1;
  
  fVar1 = 1.0 / (SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) +
                1.1920929e-07);
  *param_1 = *param_1 * fVar1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}



void FUN_1034a360(void)

{
  float10 fVar1;
  int local_4;
  
  local_4 = 0;
  do {
    fVar1 = (float10)local_4;
    local_4 = local_4 + 1;
    fVar1 = (float10)fsin(fVar1 * (float10)0.02454369260617026);
    *(float *)(local_4 * 4 + 0x105eb8fc) = (float)fVar1;
  } while (local_4 < 0x100);
  return;
}



void FUN_1034a390(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar4 = (float10)*param_1;
  fVar5 = (float10)param_1[4];
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar6 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
  if ((float10)0.001 < fVar6) {
    fVar5 = (float10)fpatan(fVar5,fVar4);
    fVar4 = (float10)57.29578;
    param_2[1] = (float)(fVar5 * fVar4);
    fVar5 = (float10)fpatan(-(float10)fVar1,fVar6);
    *param_2 = (float)(fVar5 * fVar4);
    fVar5 = (float10)fpatan((float10)fVar2,(float10)fVar3);
    param_2[2] = (float)(fVar5 * fVar4);
    return;
  }
  fVar4 = (float10)fpatan(-(float10)param_1[1],(float10)param_1[5]);
  param_2[1] = (float)(fVar4 * (float10)57.29578);
  fVar4 = (float10)fpatan(-(float10)fVar1,fVar6);
  *param_2 = (float)(fVar4 * (float10)57.29578);
  param_2[2] = 0.0;
  return;
}



void FUN_1034a440(float *param_1,float *param_2,float *param_3)

{
  *param_3 = *param_1 * *param_2 + param_2[1] * param_1[1] + param_2[2] * param_1[2] + param_2[3];
  param_3[1] = param_2[4] * *param_1 + param_2[5] * param_1[1] + param_2[6] * param_1[2] +
               param_2[7];
  param_3[2] = param_2[8] * *param_1 + param_2[9] * param_1[1] + param_2[10] * param_1[2] +
               param_2[0xb];
  return;
}



void FUN_1034a4a0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1 - param_2[3];
  fVar2 = param_1[1] - param_2[7];
  fVar3 = param_1[2] - param_2[0xb];
  *param_3 = *param_2 * fVar1 + param_2[4] * fVar2 + param_2[8] * fVar3;
  param_3[1] = param_2[1] * fVar1 + param_2[5] * fVar2 + param_2[9] * fVar3;
  param_3[2] = fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1;
  return;
}



void FUN_1034a500(float *param_1,float *param_2,float *param_3)

{
  *param_3 = *param_1 * *param_2 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  param_3[1] = param_2[4] * *param_1 + param_2[5] * param_1[1] + param_2[6] * param_1[2];
  param_3[2] = param_2[8] * *param_1 + param_2[9] * param_1[1] + param_2[10] * param_1[2];
  return;
}



void FUN_1034a560(float *param_1,float *param_2,float *param_3)

{
  *param_3 = *param_1 * *param_2 + param_2[4] * param_1[1] + param_2[8] * param_1[2];
  param_3[1] = param_2[5] * param_1[1] + param_2[9] * param_1[2] + param_2[1] * *param_1;
  param_3[2] = param_2[6] * param_1[1] + param_2[10] * param_1[2] + param_2[2] * *param_1;
  return;
}



void FUN_1034a5c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



void FUN_1034a5e0(int param_1,int param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + param_2 * 4);
  param_3[1] = *(undefined4 *)(param_1 + 0x10 + param_2 * 4);
  param_3[2] = *(undefined4 *)(param_1 + 0x20 + param_2 * 4);
  return;
}



void FUN_1034a600(undefined4 *param_1,int param_2,int param_3)

{
  *(undefined4 *)(param_3 + param_2 * 4) = *param_1;
  *(undefined4 *)(param_3 + 0x10 + param_2 * 4) = param_1[1];
  *(undefined4 *)(param_3 + 0x20 + param_2 * 4) = param_1[2];
  return;
}



int FUN_1034a620(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 = param_1 >> 1, param_1 != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



void FUN_1034a640(undefined4 *param_1,undefined4 *param_2,float *param_3,undefined4 *param_4)

{
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  *param_3 = (float)param_1[1];
  param_3[1] = (float)param_1[5];
  param_3[2] = (float)param_1[9];
  *param_4 = param_1[2];
  param_4[1] = param_1[6];
  param_4[2] = param_1[10];
  *param_3 = *param_3 * -1.0;
  param_3[1] = param_3[1] * -1.0;
  param_3[2] = param_3[2] * -1.0;
  return;
}



void FUN_1034a6a0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((ABS(*param_1) < 1e-06) && (ABS(param_1[1]) < 1e-06)) {
    *param_2 = 0.0;
    param_2[1] = -1.0;
    param_2[2] = 0.0;
    *param_3 = -param_1[2];
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    return;
  }
  *param_2 = param_1[1] - param_1[2] * 0.0;
  param_2[1] = param_1[2] * 0.0 - *param_1;
  fVar1 = *param_1 * 0.0 - param_1[1] * 0.0;
  param_2[2] = fVar1;
  fVar3 = 1.0 / (SQRT(param_2[1] * param_2[1] + *param_2 * *param_2 + fVar1 * fVar1) + 1.1920929e-07
                );
  *param_2 = *param_2 * fVar3;
  fVar1 = param_2[1];
  param_2[1] = fVar1 * fVar3;
  fVar2 = param_2[2];
  param_2[2] = fVar3 * fVar2;
  *param_3 = param_1[2] * fVar1 * fVar3 - fVar3 * fVar2 * param_1[1];
  param_3[1] = *param_1 * param_2[2] - param_1[2] * *param_2;
  fVar1 = param_1[1] * *param_2 - param_2[1] * *param_1;
  param_3[2] = fVar1;
  fVar1 = 1.0 / (SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + fVar1 * fVar1) + 1.1920929e-07
                );
  *param_3 = *param_3 * fVar1;
  param_3[1] = fVar1 * param_3[1];
  param_3[2] = fVar1 * param_3[2];
  return;
}



void FUN_1034a7b0(undefined4 *param_1,undefined4 *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1034a6a0(param_1,&local_18,&local_c);
  *param_2 = *param_1;
  param_2[4] = param_1[1];
  param_2[8] = param_1[2];
  param_2[1] = -local_18;
  param_2[5] = -local_14;
  param_2[9] = -local_10;
  param_2[2] = local_c;
  param_2[6] = local_8;
  param_2[10] = local_4;
  return;
}



void FUN_1034a820(float *param_1,float *param_2,float *param_3)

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
  float fVar23;
  float fVar24;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_1[8];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  fVar13 = param_2[8];
  fVar14 = param_2[9];
  fVar15 = param_2[10];
  fVar16 = param_2[0xb];
  fVar17 = param_2[4];
  fVar18 = param_2[5];
  fVar19 = param_2[6];
  fVar20 = param_2[7];
  fVar21 = *param_2;
  fVar22 = param_2[1];
  fVar23 = param_2[2];
  fVar24 = param_2[3];
  *param_3 = fVar3 * fVar13 + fVar2 * fVar17 + fVar1 * fVar21 + 0.0;
  param_3[1] = fVar3 * fVar14 + fVar2 * fVar18 + fVar1 * fVar22 + 0.0;
  param_3[2] = fVar3 * fVar15 + fVar2 * fVar19 + fVar1 * fVar23 + 0.0;
  param_3[3] = fVar3 * fVar16 + fVar2 * fVar20 + fVar1 * fVar24 + fVar4;
  param_3[4] = fVar7 * fVar13 + fVar6 * fVar17 + fVar5 * fVar21 + 0.0;
  param_3[5] = fVar7 * fVar14 + fVar6 * fVar18 + fVar5 * fVar22 + 0.0;
  param_3[6] = fVar7 * fVar15 + fVar6 * fVar19 + fVar5 * fVar23 + 0.0;
  param_3[7] = fVar7 * fVar16 + fVar6 * fVar20 + fVar5 * fVar24 + fVar8;
  param_3[8] = fVar11 * fVar13 + fVar10 * fVar17 + fVar9 * fVar21 + 0.0;
  param_3[9] = fVar11 * fVar14 + fVar10 * fVar18 + fVar9 * fVar22 + 0.0;
  param_3[10] = fVar11 * fVar15 + fVar10 * fVar19 + fVar9 * fVar23 + 0.0;
  param_3[0xb] = fVar11 * fVar16 + fVar10 * fVar20 + fVar9 * fVar24 + fVar12;
  return;
}



void FUN_1034a8f0(float *param_1,float *param_2,float *param_3)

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
  float fVar23;
  float fVar24;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_1[8];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  fVar13 = param_2[8];
  fVar14 = param_2[9];
  fVar15 = param_2[10];
  fVar16 = param_2[0xb];
  fVar17 = param_2[4];
  fVar18 = param_2[5];
  fVar19 = param_2[6];
  fVar20 = param_2[7];
  fVar21 = *param_2;
  fVar22 = param_2[1];
  fVar23 = param_2[2];
  fVar24 = param_2[3];
  *param_3 = fVar3 * fVar13 + fVar2 * fVar17 + fVar1 * fVar21 + 0.0;
  param_3[1] = fVar3 * fVar14 + fVar2 * fVar18 + fVar1 * fVar22 + 0.0;
  param_3[2] = fVar3 * fVar15 + fVar2 * fVar19 + fVar1 * fVar23 + 0.0;
  param_3[3] = fVar3 * fVar16 + fVar2 * fVar20 + fVar1 * fVar24 + fVar4;
  param_3[4] = fVar7 * fVar13 + fVar6 * fVar17 + fVar5 * fVar21 + 0.0;
  param_3[5] = fVar7 * fVar14 + fVar6 * fVar18 + fVar5 * fVar22 + 0.0;
  param_3[6] = fVar7 * fVar15 + fVar6 * fVar19 + fVar5 * fVar23 + 0.0;
  param_3[7] = fVar7 * fVar16 + fVar6 * fVar20 + fVar5 * fVar24 + fVar8;
  param_3[8] = fVar11 * fVar13 + fVar10 * fVar17 + fVar9 * fVar21 + 0.0;
  param_3[9] = fVar11 * fVar14 + fVar10 * fVar18 + fVar9 * fVar22 + 0.0;
  param_3[10] = fVar11 * fVar15 + fVar10 * fVar19 + fVar9 * fVar23 + 0.0;
  param_3[0xb] = fVar11 * fVar16 + fVar10 * fVar20 + fVar9 * fVar24 + fVar12;
  return;
}



byte FUN_1034a9c0(float *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 < 0.0;
  if (param_1[1] < 0.0) {
    bVar1 = bVar1 | 2;
  }
  if (param_1[2] < 0.0) {
    bVar1 = bVar1 | 4;
  }
  return bVar1;
}



byte FUN_1034aa00(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  byte bVar5;
  
  bVar5 = *(byte *)(param_3 + 4);
  if (bVar5 < 3) {
    if (param_3[3] <= param_1[bVar5]) {
      return 1;
    }
    fVar1 = param_2[bVar5];
    fVar2 = param_3[3];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      return 3;
    }
    return 2;
  }
  switch(*(undefined1 *)((int)param_3 + 0x11)) {
  case 0:
    fVar1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
    fVar2 = *param_1 * *param_3 + param_1[1] * param_3[1] + param_1[2] * param_3[2];
    break;
  case 1:
    pfVar4 = param_2;
    param_2 = param_1;
    goto LAB_1034aa97;
  case 2:
    fVar1 = *param_2 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    fVar2 = param_1[2];
    goto LAB_1034aaae;
  case 3:
    fVar1 = *param_1 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    fVar2 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_1[2] * param_3[2];
    break;
  case 4:
    fVar1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_1[2] * param_3[2];
    fVar2 = *param_1 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    break;
  case 5:
    fVar1 = *param_1 * *param_3 + param_2[1] * param_3[1] + param_1[2] * param_3[2];
    fVar2 = *param_2 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    break;
  case 6:
    pfVar4 = param_1;
LAB_1034aa97:
    fVar1 = *param_2 * *param_3 + pfVar4[1] * param_3[1] + pfVar4[2] * param_3[2];
    fVar2 = param_2[2];
    param_1 = pfVar4;
LAB_1034aaae:
    fVar2 = *param_1 * *param_3 + param_2[1] * param_3[1] + fVar2 * param_3[2];
    break;
  case 7:
    fVar1 = *param_1 * *param_3 + param_1[1] * param_3[1] + param_1[2] * param_3[2];
    fVar2 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
    break;
  default:
    fVar1 = 0.0;
    fVar2 = 0.0;
  }
  fVar3 = param_3[3];
  bVar5 = (!NAN(fVar3) && !NAN(fVar1)) && fVar3 < fVar1 != (fVar3 == fVar1);
  if (fVar2 < param_3[3]) {
    bVar5 = bVar5 | 2;
  }
  return bVar5;
}



void FUN_1034ac10(float *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar4 = (float10)param_1[1] * (float10)0.017453292;
  fVar1 = (float10)0.017453292 * (float10)*param_1;
  fVar2 = (float10)fcos(fVar1);
  fVar3 = (float10)fcos(fVar4);
  *param_2 = (float)(fVar3 * fVar2);
  fVar3 = (float10)fsin(fVar4);
  param_2[1] = (float)(fVar3 * fVar2);
  fVar1 = (float10)fsin(fVar1);
  param_2[2] = (float)-fVar1;
  return;
}



void FUN_1034ac50(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)0.017453292;
  fVar2 = (float10)fsin((float10)param_1[1] * fVar1);
  fVar3 = (float10)fcos((float10)param_1[1] * fVar1);
  fVar4 = (float10)fsin((float10)*param_1 * fVar1);
  fVar5 = (float10)fcos((float10)*param_1 * fVar1);
  fVar6 = (float10)fsin((float10)param_1[2] * fVar1);
  fVar1 = (float10)fcos((float10)param_1[2] * fVar1);
  if (param_2 != (float *)0x0) {
    *param_2 = (float)(fVar5 * fVar3);
    param_2[1] = (float)(fVar5 * fVar2);
    param_2[2] = (float)-fVar4;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = (float)(fVar1 * fVar2 - fVar6 * fVar4 * fVar3);
    param_3[1] = (float)(fVar1 * fVar3 * (float10)-1.0 - (float10)(float)(fVar6 * fVar4) * fVar2);
    param_3[2] = (float)(fVar6 * fVar5 * (float10)-1.0);
  }
  if (param_4 == (float *)0x0) {
    return;
  }
  *param_4 = (float)(fVar6 * fVar2 + fVar1 * fVar4 * fVar3);
  param_4[1] = (float)(fVar1 * fVar4 * fVar2 - fVar6 * fVar3);
  param_4[2] = (float)(fVar5 * fVar1);
  return;
}



void FUN_1034ad20(float *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)0;
  if ((fVar1 == (float10)param_1[1]) && (fVar1 == (float10)*param_1)) {
    if ((float10)param_1[2] <= fVar1) {
      *param_2 = 90.0;
      param_2[1] = (float)fVar1;
      param_2[2] = (float)fVar1;
      return;
    }
    *param_2 = 270.0;
    param_2[1] = (float)fVar1;
    param_2[2] = (float)fVar1;
    return;
  }
  fVar2 = (float10)fpatan((float10)param_1[1],(float10)*param_1);
  fVar2 = fVar2 * (float10)180.0 * (float10)0.3183098861837907;
  if (fVar2 < fVar1) {
    fVar2 = fVar2 + (float10)360.0;
  }
  fVar3 = (float10)fpatan(-(float10)param_1[2],
                          (float10)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1]));
  fVar3 = fVar3 * (float10)180.0 * (float10)0.3183098861837907;
  if (fVar3 < fVar1) {
    fVar3 = fVar3 + (float10)360.0;
  }
  *param_2 = (float)fVar3;
  param_2[1] = (float)fVar2;
  param_2[2] = (float)fVar1;
  return;
}



void FUN_1034ae00(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 auVar8 [16];
  float local_20;
  
  fVar4 = (float10)param_2[1] * (float10)param_1[2] - (float10)param_1[1] * (float10)param_2[2];
  fVar5 = (float10)*param_1 * (float10)param_2[2] - (float10)*param_2 * (float10)param_1[2];
  fVar6 = (float10)param_1[1] * (float10)*param_2 - (float10)*param_1 * (float10)param_2[1];
  fVar1 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6 + (float10)1.1920929e-07;
  auVar8 = ZEXT416((uint)(float)fVar1);
  auVar8 = rsqrtss(auVar8,auVar8);
  local_20 = auVar8._0_4_;
  fVar2 = (float10)local_20;
  fVar2 = fVar2 * (float10)0.5 * ((float10)3.0 - fVar2 * fVar1 * fVar2);
  fVar1 = SQRT((float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1]);
  if ((float10)0.001 < fVar1) {
    fVar7 = (float10)fpatan((float10)param_1[1],(float10)*param_1);
    fVar3 = (float10)57.29578;
    param_3[1] = (float)(fVar7 * fVar3);
    fVar1 = (float10)fpatan(-(float10)param_1[2],fVar1);
    *param_3 = (float)(fVar1 * fVar3);
    fVar1 = (float10)fpatan(fVar2 * fVar6,
                            (float10)*param_1 * fVar5 * fVar2 - (float10)param_1[1] * fVar4 * fVar2)
    ;
    param_3[2] = (float)(fVar1 * fVar3);
    return;
  }
  fVar2 = (float10)fpatan(-(fVar4 * fVar2),fVar5 * fVar2);
  param_3[1] = (float)(fVar2 * (float10)57.29578);
  fVar1 = (float10)fpatan(-(float10)param_1[2],fVar1);
  *param_3 = (float)(fVar1 * (float10)57.29578);
  param_3[2] = 0.0;
  return;
}



void FUN_1034af10(undefined4 *param_1)

{
  _memset(param_1,0,0x30);
  *param_1 = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  return;
}



void FUN_1034af30(float *param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar2 = (float10)fsin((float10)param_2 * (float10)0.017453292519943295);
  fVar3 = (float10)fcos((float10)param_2 * (float10)0.017453292519943295);
  fVar4 = (float10)*param_1 * (float10)*param_1;
  fVar5 = (float10)param_1[1] * (float10)param_1[1];
  fVar6 = (float10)param_1[2] * (float10)param_1[2];
  fVar1 = (float10)1;
  *param_3 = (float)((fVar1 - fVar4) * fVar3 + fVar4);
  fVar4 = fVar1 - fVar3;
  param_3[4] = (float)((float10)param_1[2] * fVar2 + (float10)*param_1 * fVar4 * (float10)param_1[1]
                      );
  param_3[8] = (float)((float10)*param_1 * fVar4 * (float10)param_1[2] - fVar2 * (float10)param_1[1]
                      );
  param_3[1] = (float)((float10)*param_1 * fVar4 * (float10)param_1[1] - (float10)param_1[2] * fVar2
                      );
  param_3[5] = (float)((fVar1 - fVar5) * fVar3 + fVar5);
  param_3[9] = (float)((float10)*param_1 * fVar2 + fVar4 * (float10)param_1[2] * (float10)param_1[1]
                      );
  param_3[2] = (float)(fVar2 * (float10)param_1[1] + (float10)*param_1 * fVar4 * (float10)param_1[2]
                      );
  param_3[6] = (float)(fVar4 * (float10)param_1[2] * (float10)param_1[1] - (float10)*param_1 * fVar2
                      );
  param_3[10] = (float)((fVar1 - fVar6) * fVar3 + fVar6);
  param_3[3] = 0.0;
  param_3[7] = 0.0;
  param_3[0xb] = 0.0;
  return;
}



void FUN_1034b000(float *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)0.017453292;
  fVar2 = (float10)fsin((float10)param_1[1] * fVar1);
  fVar3 = (float10)fcos((float10)param_1[1] * fVar1);
  fVar4 = (float10)fsin((float10)*param_1 * fVar1);
  fVar5 = (float10)fcos((float10)*param_1 * fVar1);
  fVar6 = (float10)fsin((float10)param_1[2] * fVar1);
  fVar1 = (float10)fcos((float10)param_1[2] * fVar1);
  *param_2 = (float)(fVar5 * fVar3);
  param_2[4] = (float)(fVar5 * fVar2);
  param_2[8] = (float)-fVar4;
  param_2[1] = (float)(fVar6 * fVar4 * fVar3 - fVar1 * fVar2);
  param_2[5] = (float)(fVar1 * fVar3 + (float10)(float)(fVar6 * fVar4) * fVar2);
  param_2[9] = (float)(fVar6 * fVar5);
  param_2[2] = (float)(fVar6 * fVar2 + fVar1 * fVar4 * fVar3);
  param_2[6] = (float)(fVar1 * fVar4 * fVar2 - fVar6 * fVar3);
  param_2[10] = (float)(fVar5 * fVar1);
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}



void FUN_1034b0b0(float *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)0.017453292;
  fVar2 = (float10)fsin((float10)param_1[1] * fVar1);
  fVar3 = (float10)fcos((float10)param_1[1] * fVar1);
  fVar4 = (float10)fsin((float10)*param_1 * fVar1);
  fVar5 = (float10)fcos((float10)*param_1 * fVar1);
  fVar6 = (float10)fsin((float10)param_1[2] * fVar1);
  fVar1 = (float10)fcos((float10)param_1[2] * fVar1);
  *param_2 = (float)(fVar5 * fVar3);
  param_2[1] = (float)(fVar5 * fVar2);
  param_2[2] = (float)-fVar4;
  param_2[4] = (float)(fVar6 * fVar4 * fVar3 - fVar1 * fVar2);
  param_2[5] = (float)(fVar1 * fVar3 + (float10)(float)(fVar6 * fVar4) * fVar2);
  param_2[6] = (float)(fVar6 * fVar5);
  param_2[8] = (float)(fVar6 * fVar2 + fVar1 * fVar4 * fVar3);
  param_2[9] = (float)(fVar1 * fVar4 * fVar2 - fVar6 * fVar3);
  param_2[10] = (float)(fVar5 * fVar1);
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}



void FUN_1034b160(undefined4 *param_1,undefined4 *param_2)

{
  param_1[2] = 0x47c34f80;
  param_1[1] = 0x47c34f80;
  *param_1 = 0x47c34f80;
  param_2[2] = 0xc7c34f80;
  param_2[1] = 0xc7c34f80;
  *param_2 = 0xc7c34f80;
  return;
}



void FUN_1034b190(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (fVar1 < *param_2) {
    *param_2 = fVar1;
  }
  if (*param_3 < fVar1) {
    *param_3 = fVar1;
  }
  fVar1 = param_1[1];
  if (fVar1 < param_2[1]) {
    param_2[1] = fVar1;
  }
  if (param_3[1] < fVar1) {
    param_3[1] = fVar1;
  }
  fVar1 = param_1[2];
  if (fVar1 < param_2[2]) {
    param_2[2] = fVar1;
  }
  if (fVar1 <= param_3[2]) {
    return;
  }
  param_3[2] = fVar1;
  return;
}



undefined4
FUN_1034b200(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  
  fVar1 = (param_3 - param_5) * (param_1 - param_3) * (param_1 - param_5);
  if (fVar1 == 0.0) {
    return 0;
  }
  fVar1 = 1.0 / fVar1;
  *param_7 = ((param_2 - param_6) * param_3 +
             (param_4 - param_2) * param_5 + (param_6 - param_4) * param_1) * fVar1;
  *param_8 = ((param_2 - param_4) * param_5 * param_5 +
             (param_6 - param_2) * param_3 * param_3 + (param_4 - param_6) * param_1 * param_1) *
             fVar1;
  *param_9 = (param_4 * (param_5 - param_1) * param_1 * param_5 +
             ((param_2 * param_5 - param_1 * param_6) * param_3 +
             (param_1 * param_1 * param_6 - param_2 * param_5 * param_5)) * param_3) * fVar1;
  return 1;
}



void FUN_1034b2d0(float *param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_1 == param_3) {
    local_c = *param_1;
    local_8 = param_1[1];
    local_4 = param_1[2];
    FUN_1034b2d0(&local_c,param_2,param_3);
    return;
  }
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.017453292);
  fVar2 = (float10)fcos((float10)param_2 * (float10)0.017453292);
  *param_3 = (float)((float10)*param_1 * fVar2 - (float10)param_1[1] * fVar1);
  param_3[1] = (float)(fVar2 * (float10)param_1[1] + (float10)*param_1 * fVar1);
  param_3[2] = param_1[2];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1034b350(undefined4 param_1,float param_2)

{
  float10 fVar1;
  
  if ((float10)param_2 == (float10)_DAT_10532660) {
    FUN_10363fc0();
    return;
  }
  fVar1 = (float10)log2((float10)param_2);
  _DAT_105ebd24 = (float)((float10)0.6931471805599453 * fVar1 * (float10)-1.4427);
  FUN_10363fc0();
  return;
}



float10 FUN_1034b3a0(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)fcos((float10)param_1 * (float10)3.141592653589793);
  return ((float10)1 - fVar1) * (float10)0.5;
}



void FUN_1034b3c0(float *param_1,float *param_2,float *param_3)

{
  if ((param_1[2] + param_2[2]) * (param_1[2] + param_2[2]) +
      (*param_1 + *param_2) * (*param_1 + *param_2) +
      (param_1[1] + param_2[1]) * (param_1[1] + param_2[1]) +
      (param_1[3] + param_2[3]) * (param_1[3] + param_2[3]) <
      (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
      (*param_1 - *param_2) * (*param_1 - *param_2) +
      (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
      (param_1[3] - param_2[3]) * (param_1[3] - param_2[3])) {
    *param_3 = -*param_2;
    param_3[1] = -param_2[1];
    param_3[2] = -param_2[2];
    param_3[3] = -param_2[3];
    return;
  }
  if (param_3 != param_2) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
  }
  return;
}



void FUN_1034b470(float *param_1,float *param_2,float param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)param_1[3] * (float10)param_2[3] +
          (float10)*param_1 * (float10)*param_2 +
          (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2];
  fVar2 = (float10)1;
  if ((float10)1e-06 < fVar3 + fVar2) {
    if (fVar2 - fVar3 <= (float10)1e-06) {
      fVar3 = (float10)param_3;
      fVar2 = fVar2 - fVar3;
    }
    else {
      fVar3 = (float10)FUN_103638c0();
      fVar1 = (float10)fsin(fVar3);
      fVar1 = (float10)1 / fVar1;
      fVar2 = (float10)fsin(((float10)1 - (float10)param_3) * fVar3);
      fVar2 = fVar2 * fVar1;
      fVar3 = (float10)fsin(fVar3 * (float10)param_3);
      fVar3 = fVar3 * fVar1;
    }
    *param_4 = (float)((float10)*param_2 * fVar3 + (float10)*param_1 * fVar2);
    param_4[1] = (float)((float10)param_1[1] * fVar2 + (float10)param_2[1] * fVar3);
    param_4[2] = (float)((float10)param_1[2] * fVar2 + (float10)param_2[2] * fVar3);
    param_4[3] = (float)(fVar2 * (float10)param_1[3] + fVar3 * (float10)param_2[3]);
    return;
  }
  *param_4 = -param_2[1];
  param_4[1] = *param_2;
  param_4[2] = -param_2[3];
  param_4[3] = param_2[2];
  fVar2 = (float10)fsin((fVar2 - (float10)param_3) * (float10)1.5707963267948966);
  fVar3 = (float10)fsin((float10)param_3 * (float10)1.5707963267948966);
  *param_4 = (float)((float10)*param_4 * fVar3 + (float10)*param_1 * fVar2);
  param_4[1] = (float)((float10)param_4[1] * fVar3 + (float10)param_1[1] * fVar2);
  param_4[2] = (float)(fVar3 * (float10)param_4[2] + (float10)param_1[2] * fVar2);
  return;
}



void FUN_1034b5a0(float *param_1)

{
  float fVar1;
  
  fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
          param_1[3] * param_1[3];
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / SQRT(fVar1);
    param_1[3] = fVar1 * param_1[3];
    param_1[2] = fVar1 * param_1[2];
    param_1[1] = param_1[1] * fVar1;
    *param_1 = fVar1 * *param_1;
  }
  return;
}



void FUN_1034b600(float *param_1,float param_2,float *param_3)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  
  pfVar1 = param_1;
  param_1 = (float *)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  if (1.0 <= (float)param_1) {
    param_1 = (float *)0x3f800000;
  }
  fVar2 = (float10)FUN_10368d40();
  fVar2 = (float10)fsin(fVar2 * (float10)param_2);
  fVar3 = fVar2 / ((float10)(float)param_1 + (float10)1.1920929e-07);
  *param_3 = (float)((float10)*pfVar1 * fVar3);
  param_3[1] = (float)(fVar3 * (float10)pfVar1[1]);
  param_3[2] = (float)(fVar3 * (float10)pfVar1[2]);
  fVar3 = (float10)1 - fVar2 * fVar2;
  fVar2 = (float10)0;
  if (fVar3 < fVar2) {
    fVar3 = fVar2;
  }
  fVar3 = SQRT(fVar3);
  if ((float10)pfVar1[3] < fVar2) {
    fVar3 = -fVar3;
  }
  param_3[3] = (float)fVar3;
  return;
}



float10 FUN_1034b6a0(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] +
         (float10)param_1[2] * (float10)param_2[2] + (float10)param_1[3] * (float10)param_2[3];
}



void FUN_1034b6d0(float *param_1,undefined4 param_2,float *param_3)

{
  float *extraout_EDX;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_1 == param_3) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = param_1[3];
    FUN_1034b6d0(&local_10,param_2,param_3);
    return;
  }
  FUN_1034b3c0(param_1,param_2,&local_10);
  *param_3 = ((extraout_EDX[1] * local_8 + *extraout_EDX * local_4) - extraout_EDX[2] * local_c) +
             extraout_EDX[3] * local_10;
  param_3[1] = extraout_EDX[1] * local_4 +
               extraout_EDX[3] * local_c + (extraout_EDX[2] * local_10 - *extraout_EDX * local_8);
  param_3[2] = extraout_EDX[2] * local_4 +
               extraout_EDX[3] * local_8 + (*extraout_EDX * local_c - extraout_EDX[1] * local_10);
  param_3[3] = extraout_EDX[3] * local_4 -
               (local_10 * *extraout_EDX + extraout_EDX[1] * local_c + extraout_EDX[2] * local_8);
  return;
}



void FUN_1034b7b0(float *param_1,float *param_2)

{
  *param_2 = (1.0 - param_1[1] * param_1[1] * 2.0) - param_1[2] * param_1[2] * 2.0;
  param_2[4] = (*param_1 * param_1[1] + param_1[2] * param_1[3]) * 2.0;
  param_2[8] = param_1[2] * *param_1 * 2.0 - param_1[3] * param_1[1] * 2.0;
  param_2[1] = *param_1 * param_1[1] * 2.0 - param_1[2] * param_1[3] * 2.0;
  param_2[5] = (1.0 - *param_1 * *param_1 * 2.0) - param_1[2] * param_1[2] * 2.0;
  param_2[9] = (*param_1 * param_1[3] + param_1[2] * param_1[1]) * 2.0;
  param_2[2] = (param_1[3] * param_1[1] + param_1[2] * *param_1) * 2.0;
  param_2[6] = param_1[2] * param_1[1] * 2.0 - *param_1 * param_1[3] * 2.0;
  param_2[10] = (1.0 - *param_1 * *param_1 * 2.0) - param_1[1] * param_1[1] * 2.0;
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}



void FUN_1034b8a0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_103638c0();
  fVar2 = (fVar2 + fVar2) * (float10)57.29578;
  *param_3 = (float)fVar2;
  if ((float10)180.0 < fVar2) {
    *param_3 = (float)(fVar2 - (float10)360.0);
  }
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  fVar1 = param_1[2];
  param_2[2] = fVar1;
  fVar1 = 1.0 / (SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + fVar1 * fVar1) + 1.1920929e-07
                );
  *param_2 = *param_2 * fVar1;
  param_2[1] = param_2[1] * fVar1;
  param_2[2] = fVar1 * param_2[2];
  return;
}



void FUN_1034b920(float *param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_2 * (float10)0.017453292 * (float10)0.5;
  fVar2 = (float10)fsin(fVar1);
  *param_3 = (float)((float10)*param_1 * fVar2);
  param_3[1] = (float)((float10)param_1[1] * fVar2);
  param_3[2] = (float)(fVar2 * (float10)param_1[2]);
  fVar1 = (float10)fcos(fVar1);
  param_3[3] = (float)fVar1;
  return;
}



void FUN_1034b960(float *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)0.5;
  fVar2 = (float10)fsin((float10)param_1[2] * fVar1);
  fVar3 = (float10)fcos((float10)param_1[2] * fVar1);
  fVar4 = (float10)fsin((float10)param_1[1] * fVar1);
  fVar5 = (float10)fcos((float10)param_1[1] * fVar1);
  fVar6 = (float10)fsin((float10)*param_1 * fVar1);
  fVar1 = (float10)fcos((float10)*param_1 * fVar1);
  *param_2 = (float)(fVar6 * fVar5 * fVar3 - fVar1 * fVar4 * fVar2);
  param_2[1] = (float)((float10)(float)(fVar1 * fVar4) * fVar3 +
                      (float10)(float)(fVar6 * fVar5) * fVar2);
  param_2[2] = (float)(fVar1 * fVar5 * fVar2 - fVar6 * fVar4 * fVar3);
  param_2[3] = (float)(fVar3 * fVar1 * fVar5 + fVar6 * fVar4 * fVar2);
  return;
}



void FUN_1034b9e0(float *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)0.017453292;
  fVar2 = (float10)0.5;
  fVar6 = (float10)param_1[1] * fVar1 * fVar2;
  fVar3 = (float10)fsin(fVar6);
  fVar6 = (float10)fcos(fVar6);
  fVar4 = (float10)*param_1 * fVar1 * fVar2;
  fVar5 = (float10)fsin(fVar4);
  fVar4 = (float10)fcos(fVar4);
  fVar2 = (float10)param_1[2] * fVar1 * fVar2;
  fVar1 = (float10)fsin(fVar2);
  fVar2 = (float10)fcos(fVar2);
  *param_2 = (float)(fVar1 * fVar4 * fVar6 - fVar2 * fVar5 * fVar3);
  param_2[1] = (float)((float10)(float)(fVar2 * fVar5) * fVar6 +
                      (float10)(float)(fVar1 * fVar4) * fVar3);
  param_2[2] = (float)(fVar2 * fVar4 * fVar3 - fVar5 * fVar1 * fVar6);
  param_2[3] = (float)(fVar6 * fVar2 * fVar4 + fVar5 * fVar1 * fVar3);
  return;
}



void FUN_1034ba70(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_3 - *param_2;
  *param_5 = *param_1;
  param_5[1] = param_1[1];
  param_5[2] = param_1[2];
  *param_6 = *param_4;
  param_6[1] = param_4[1];
  param_6[2] = param_4[2];
  if (fVar1 != 0.0) {
    if (*param_2 != *param_1) {
      fVar2 = fVar1 / (*param_2 - *param_1);
      *param_5 = (*param_1 - *param_2) * fVar2 + *param_2;
      param_5[1] = (param_1[1] - param_2[1]) * fVar2 + param_2[1];
      param_5[2] = (param_1[2] - param_2[2]) * fVar2 + param_2[2];
    }
    if (*param_3 != *param_4) {
      fVar1 = fVar1 / (*param_4 - *param_3);
      *param_6 = (*param_4 - *param_3) * fVar1 + *param_3;
      param_6[1] = (param_4[1] - param_3[1]) * fVar1 + param_3[1];
      param_6[2] = (param_4[2] - param_3[2]) * fVar1 + param_3[2];
      return;
    }
  }
  return;
}



void FUN_1034bb40(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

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
  
  fVar10 = param_5 * param_5 * 0.5;
  fVar9 = fVar10 * param_5;
  param_5 = param_5 * 0.5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar12 = -fVar9;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar13 = fVar9 * 3.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar11 = fVar9 * -3.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_4 * fVar9 + *param_3 * fVar11 + *param_2 * fVar13 + *param_1 * fVar12;
  param_6[1] = fVar9 * fVar7 + fVar5 * fVar11 + fVar3 * fVar13 + fVar1 * fVar12;
  param_6[2] = fVar9 * fVar8 + fVar11 * fVar6 + fVar13 * fVar4 + fVar2 * fVar12;
  fVar9 = fVar10 + fVar10;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar12 = fVar10 * -5.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar11 = fVar10 * 4.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar10 = -fVar10;
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_6 + *param_4 * fVar10 + *param_3 * fVar11 + *param_2 * fVar12 + *param_1 * fVar9
  ;
  param_6[1] = param_6[1] + fVar10 * fVar7 + fVar5 * fVar11 + fVar3 * fVar12 + fVar1 * fVar9;
  param_6[2] = param_6[2] + fVar10 * fVar8 + fVar11 * fVar6 + fVar4 * fVar12 + fVar2 * fVar9;
  fVar6 = -param_5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = *param_6 + *param_3 * param_5 + *param_1 * fVar6;
  *param_6 = fVar5;
  fVar3 = param_6[1] + fVar3 * param_5 + fVar1 * fVar6;
  param_6[1] = fVar3;
  fVar1 = param_6[2] + fVar4 * param_5 + fVar2 * fVar6;
  param_6[2] = fVar1;
  *param_6 = *param_2 + fVar5;
  param_6[1] = fVar3 + param_2[1];
  param_6[2] = fVar1 + param_2[2];
  return;
}



void FUN_1034bd20(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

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
  
  fVar9 = param_5 * param_5 * 1.5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar11 = -fVar9;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar10 = fVar9 * 3.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar12 = fVar9 * -3.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_4 * fVar9 + *param_3 * fVar12 + *param_2 * fVar10 + *param_1 * fVar11;
  param_6[1] = fVar7 * fVar9 + fVar5 * fVar12 + fVar3 * fVar10 + fVar1 * fVar11;
  param_6[2] = fVar12 * fVar6 + fVar8 * fVar9 + fVar4 * fVar10 + fVar2 * fVar11;
  fVar9 = param_5 + param_5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar11 = param_5 * -5.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar10 = param_5 * 4.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  param_5 = -param_5;
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_6 + *param_4 * param_5 + *param_3 * fVar10 + *param_2 * fVar11 +
             *param_1 * fVar9;
  param_6[1] = fVar1 * fVar9 + param_6[1] + fVar7 * param_5 + fVar5 * fVar10 + fVar3 * fVar11;
  param_6[2] = param_6[2] + param_5 * fVar8 + fVar10 * fVar6 + fVar4 * fVar11 + fVar2 * fVar9;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  *param_6 = *param_6 + *param_3 * 0.5 + *param_1 * -0.5;
  param_6[1] = fVar3 * 0.5 + param_6[1] + fVar1 * -0.5;
  param_6[2] = fVar2 * -0.5 + param_6[2] + fVar4 * 0.5;
  return;
}



void FUN_1034bed0(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6)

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
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar1 = *param_1 - *param_2;
  fVar9 = SQRT((param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
               (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]) +
               (*param_3 - *param_2) * (*param_3 - *param_2));
  uStack_14 = 0;
  fVar7 = param_1[1] - param_2[1];
  fVar8 = param_1[2] - param_2[2];
  fVar3 = *param_4 - *param_3;
  fVar4 = param_4[1] - param_3[1];
  fVar5 = param_4[2] - param_3[2];
  fVar6 = 1.0 / (SQRT(fVar1 * fVar1 + fVar7 * fVar7 + fVar8 * fVar8) + 1.1920929e-07);
  fVar2 = 1.0 / (SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5) + 1.1920929e-07);
  local_20 = fVar9 * fVar1 * fVar6 + *param_2;
  fStack_1c = fVar7 * fVar6 * fVar9 + param_2[1];
  fStack_18 = fVar6 * fVar8 * fVar9 + param_2[2];
  local_2c = fVar2 * fVar3 * fVar9 + *param_3;
  local_28 = fVar4 * fVar2 * fVar9 + param_3[1];
  local_24 = fVar2 * fVar5 * fVar9 + param_3[2];
  FUN_1034bb40(&local_20,param_2,param_3,&local_2c,param_5,param_6);
  return;
}



void FUN_1034bfe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_1034ba70(param_1,param_2,param_3,param_4,local_c,local_18);
  FUN_1034bb40(local_c,param_2,param_3,local_18,param_5,param_6);
  return;
}



void FUN_1034c040(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_5 * param_5;
  fVar2 = fVar1 * param_5;
  fVar3 = (fVar2 * 2.0 - fVar1 * 3.0) + 1.0;
  fVar4 = 1.0 - fVar3;
  param_5 = (fVar2 - fVar1 * 2.0) + param_5;
  fVar2 = fVar2 - fVar1;
  *param_6 = *param_1 * fVar3;
  param_6[1] = param_1[1] * fVar3;
  param_6[2] = fVar3 * param_1[2];
  *param_6 = *param_2 * fVar4 + *param_6;
  param_6[1] = param_2[1] * fVar4 + param_6[1];
  param_6[2] = fVar4 * param_2[2] + param_6[2];
  *param_6 = *param_3 * param_5 + *param_6;
  param_6[1] = param_3[1] * param_5 + param_6[1];
  param_6[2] = param_3[2] * param_5 + param_6[2];
  *param_6 = *param_4 * fVar2 + *param_6;
  param_6[1] = param_4[1] * fVar2 + param_6[1];
  param_6[2] = fVar2 * param_4[2] + param_6[2];
  return;
}



void FUN_1034c100(float *param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_10001800();
  FUN_10001800();
  local_10 = *param_2 - *param_1;
  local_c = param_2[1] - param_1[1];
  local_8 = param_2[2] - param_1[2];
  local_1c = *param_3 - *param_2;
  local_18 = param_3[1] - param_2[1];
  local_14 = param_3[2] - param_2[2];
  FUN_1034c040(param_2,param_3,&local_10,&local_1c,param_4,param_5);
  return;
}



void FUN_1034c1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 extraout_EDX;
  float *extraout_EDX_00;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_1034b3c0(param_3,param_1,&local_10);
  FUN_1034b3c0(extraout_EDX,param_2,&local_20);
  fVar3 = param_4 * param_4;
  fVar2 = fVar3 * param_4;
  fVar1 = (fVar2 * 2.0 - fVar3 * 3.0) + 1.0;
  *param_5 = (local_20 - local_10) * ((fVar2 - fVar3 * 2.0) + param_4) +
             fVar1 * local_20 + (1.0 - fVar1) * *extraout_EDX_00 +
             (*extraout_EDX_00 - local_20) * (fVar2 - fVar3);
  fVar1 = fVar3 * param_4;
  fVar2 = (fVar1 * 2.0 - fVar3 * 3.0) + 1.0;
  param_5[1] = (extraout_EDX_00[1] - local_1c) * (fVar1 - fVar3) +
               (local_1c - local_c) * ((fVar1 - fVar3 * 2.0) + param_4) +
               fVar2 * local_1c + (1.0 - fVar2) * extraout_EDX_00[1];
  fVar1 = fVar3 * param_4;
  fVar2 = (fVar1 * 2.0 - fVar3 * 3.0) + 1.0;
  param_5[2] = (extraout_EDX_00[2] - local_18) * (fVar1 - fVar3) +
               (local_18 - local_8) * ((fVar1 - fVar3 * 2.0) + param_4) +
               fVar2 * local_18 + (1.0 - fVar2) * extraout_EDX_00[2];
  fVar1 = fVar3 * param_4;
  fVar2 = (fVar1 * 2.0 - fVar3 * 3.0) + 1.0;
  param_5[3] = (1.0 - fVar2) * extraout_EDX_00[3] + fVar2 * local_14 +
               (local_14 - local_4) * ((fVar1 - fVar3 * 2.0) + param_4) +
               (fVar1 - fVar3) * (extraout_EDX_00[3] - local_14);
  FUN_1034b5a0(param_5);
  return;
}



void FUN_1034c340(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float param_8,float *param_9)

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
  
  param_1 = 1.0 - param_1;
  fVar9 = (param_3 + 1.0) * (param_2 + 1.0) * param_1;
  fVar10 = (1.0 - param_2) * param_1;
  fVar14 = (1.0 - param_3) * fVar10;
  param_1 = (1.0 - param_3) * (param_2 + 1.0) * param_1;
  fVar10 = fVar10 * (param_3 + 1.0);
  fVar16 = param_8 * param_8 * 0.5;
  fVar12 = fVar16 * param_8;
  param_8 = param_8 * 0.5;
  *param_9 = 0.0;
  param_9[1] = 0.0;
  param_9[2] = 0.0;
  fVar15 = -(fVar12 * fVar9);
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar13 = (((fVar9 + 4.0) - fVar14) - param_1) * fVar12;
  fVar3 = param_5[1];
  fVar4 = param_5[2];
  fVar11 = (((param_1 + fVar14) - 4.0) - fVar10) * fVar12;
  fVar5 = param_6[1];
  fVar6 = param_6[2];
  fVar12 = fVar12 * fVar10;
  fVar7 = param_7[1];
  fVar8 = param_7[2];
  *param_9 = *param_7 * fVar12 + *param_6 * fVar11 + *param_5 * fVar13 + *param_4 * fVar15;
  param_9[1] = fVar7 * fVar12 + fVar5 * fVar11 + fVar3 * fVar13 + fVar1 * fVar15;
  param_9[2] = fVar12 * fVar8 + fVar11 * fVar6 + fVar13 * fVar4 + fVar15 * fVar2;
  fVar13 = fVar16 * fVar9 * 2.0;
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar12 = ((fVar14 * 2.0 - (fVar9 * 2.0 + 6.0)) + param_1) * fVar16;
  fVar3 = param_5[1];
  fVar4 = param_5[2];
  fVar11 = (((6.0 - fVar14 * 2.0) - param_1) + fVar10) * fVar16;
  fVar5 = param_6[1];
  fVar6 = param_6[2];
  fVar10 = -(fVar16 * fVar10);
  fVar7 = param_7[1];
  fVar8 = param_7[2];
  *param_9 = *param_7 * fVar10 + *param_9 + *param_6 * fVar11 + *param_5 * fVar12 +
             *param_4 * fVar13;
  param_9[1] = param_9[1] + fVar7 * fVar10 + fVar5 * fVar11 + fVar3 * fVar12 + fVar1 * fVar13;
  param_9[2] = fVar8 * fVar10 + fVar6 * fVar11 + fVar12 * fVar4 + fVar2 * fVar13 + param_9[2];
  fVar10 = -(fVar9 * param_8);
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar7 = (fVar9 - fVar14) * param_8;
  fVar3 = param_5[1];
  fVar4 = param_5[2];
  fVar14 = fVar14 * param_8;
  fVar5 = param_6[1];
  fVar6 = param_6[2];
  fVar8 = *param_6 * fVar14 + *param_9 + *param_5 * fVar7 + *param_4 * fVar10;
  *param_9 = fVar8;
  fVar3 = param_9[1] + fVar5 * fVar14 + fVar3 * fVar7 + fVar1 * fVar10;
  param_9[1] = fVar3;
  fVar1 = fVar2 * fVar10 + fVar6 * fVar14 + fVar4 * fVar7 + param_9[2];
  param_9[2] = fVar1;
  *param_9 = fVar8 + *param_5;
  param_9[1] = param_5[1] + fVar3;
  param_9[2] = fVar1 + param_5[2];
  return;
}



void FUN_1034c5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_1034ba70(param_4,param_5,param_6,param_7,local_c,local_18);
  FUN_1034c340(param_1,param_2,param_3,local_c,param_5,param_6,local_18,param_8,param_9);
  return;
}



void FUN_1034c630(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,float param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = param_5 * param_5;
  param_5 = fVar5 * param_5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar6 = param_5 + param_5;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_5 = param_5 * -2.0;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  *param_6 = *param_3 * param_5 + *param_2 * fVar6;
  param_6[1] = fVar3 * param_5 + fVar1 * fVar6;
  param_6[2] = fVar2 * fVar6 + fVar4 * param_5;
  fVar6 = fVar5 * -3.0;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar5 = fVar5 * 3.0;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar7 = *param_6 + *param_3 * fVar5 + *param_2 * fVar6;
  *param_6 = fVar7;
  fVar3 = param_6[1] + fVar3 * fVar5 + fVar1 * fVar6;
  param_6[1] = fVar3;
  fVar1 = param_6[2] + fVar4 * fVar5 + fVar2 * fVar6;
  param_6[2] = fVar1;
  *param_6 = *param_2 + fVar7;
  param_6[1] = param_2[1] + fVar3;
  param_6[2] = fVar1 + param_2[2];
  return;
}



void FUN_1034c700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_1034ba70(param_1,param_2,param_3,param_4,local_c,local_18);
  FUN_1034c630(local_c,param_2,param_3,local_18,param_5,param_6);
  return;
}



void FUN_1034c760(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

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
  
  fVar12 = param_5 * 0.16666667;
  fVar9 = fVar12 * param_5;
  param_5 = fVar9 * param_5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar13 = -param_5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar11 = param_5 * 3.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar10 = param_5 * -3.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_4 * param_5 + *param_3 * fVar10 + *param_2 * fVar11 + *param_1 * fVar13;
  param_6[1] = fVar7 * param_5 + fVar10 * fVar5 + fVar11 * fVar3 + fVar13 * fVar1;
  param_6[2] = fVar8 * param_5 + fVar10 * fVar6 + fVar11 * fVar4 + fVar13 * fVar2;
  fVar7 = fVar9 * 3.0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar9 = fVar9 * -6.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  *param_6 = *param_6 + *param_3 * fVar7 + *param_2 * fVar9 + *param_1 * fVar7;
  param_6[1] = fVar9 * fVar3 + fVar7 * fVar5 + fVar7 * fVar1 + param_6[1];
  param_6[2] = param_6[2] + fVar7 * fVar6 + fVar9 * fVar4 + fVar7 * fVar2;
  fVar5 = fVar12 * -3.0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar12 = fVar12 * 3.0;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  *param_6 = *param_6 + *param_3 * fVar12 + *param_1 * fVar5;
  param_6[1] = fVar12 * fVar3 + fVar5 * fVar1 + param_6[1];
  param_6[2] = param_6[2] + fVar12 * fVar4 + fVar5 * fVar2;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  *param_6 = *param_6 + *param_3 * 0.16666667 + *param_2 * 0.6666667 + *param_1 * 0.16666667;
  param_6[1] = fVar5 * 0.16666667 + fVar3 * 0.6666667 + fVar1 * 0.16666667 + param_6[1];
  param_6[2] = param_6[2] + fVar6 * 0.16666667 + fVar4 * 0.6666667 + fVar2 * 0.16666667;
  return;
}



float10 FUN_1034c980(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)0;
  if (*param_1 <= *param_3) {
    if (*param_2 < *param_3) {
      fVar1 = (float10)*param_3 - (float10)*param_2;
      goto LAB_1034c9b3;
    }
  }
  else {
    fVar1 = (float10)*param_1 - (float10)*param_3;
LAB_1034c9b3:
    fVar1 = fVar1 * fVar1;
  }
  if (param_1[1] <= param_3[1]) {
    if (param_3[1] <= param_2[1]) goto LAB_1034c9e1;
    fVar2 = (float10)param_3[1] - (float10)param_2[1];
  }
  else {
    fVar2 = (float10)param_1[1] - (float10)param_3[1];
  }
  fVar1 = fVar2 * fVar2 + fVar1;
LAB_1034c9e1:
  if (param_3[2] < param_1[2]) {
    return ((float10)param_1[2] - (float10)param_3[2]) * ((float10)param_1[2] - (float10)param_3[2])
           + fVar1;
  }
  if (param_2[2] < param_3[2]) {
    fVar1 = ((float10)param_3[2] - (float10)param_2[2]) *
            ((float10)param_3[2] - (float10)param_2[2]) + fVar1;
  }
  return fVar1;
}



void FUN_1034ca20(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  if (*param_3 <= *param_2) {
    if (*param_1 <= *param_3) {
      fVar1 = *param_3;
    }
    else {
      fVar1 = *param_1;
    }
  }
  else {
    fVar1 = *param_2;
  }
  *param_4 = fVar1;
  if (param_3[1] <= param_2[1]) {
    if (param_1[1] <= param_3[1]) {
      fVar1 = param_3[1];
    }
    else {
      fVar1 = param_1[1];
    }
  }
  else {
    fVar1 = param_2[1];
  }
  param_4[1] = fVar1;
  if (param_2[2] < param_3[2]) {
    param_4[2] = param_2[2];
    return;
  }
  if (param_3[2] < param_1[2]) {
    param_4[2] = param_1[2];
    return;
  }
  param_4[2] = param_3[2];
  return;
}



float10 FUN_1034cac0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  *param_4 = *param_3 - *param_2;
  param_4[1] = param_3[1] - param_2[1];
  fVar1 = (float10)param_3[2] - (float10)param_2[2];
  param_4[2] = (float)fVar1;
  fVar2 = fVar1 * fVar1 +
          (float10)*param_4 * (float10)*param_4 + (float10)param_4[1] * (float10)param_4[1];
  if (fVar2 < (float10)1e-05) {
    return (float10)0;
  }
  return (((float10)*param_1 * (float10)*param_4 +
          (float10)param_1[2] * fVar1 + (float10)param_1[1] * (float10)param_4[1]) -
         (fVar1 * (float10)param_2[2] +
         (float10)param_2[1] * (float10)param_4[1] + (float10)*param_2 * (float10)*param_4)) / fVar2
  ;
}



void FUN_1034cb40(undefined4 param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5
                 )

{
  float10 fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float10)FUN_1034cac0(param_1,param_2,param_3,&local_c);
  if (param_5 != (float *)0x0) {
    *param_5 = (float)fVar1;
  }
  *param_4 = (float)((float10)local_c * fVar1 + (float10)*param_2);
  param_4[1] = (float)((float10)local_8 * fVar1 + (float10)param_2[1]);
  param_4[2] = (float)(fVar1 * (float10)local_4 + (float10)param_2[2]);
  return;
}



void FUN_1034cba0(undefined4 param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5
                 )

{
  float10 fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float10)FUN_1034cac0(param_1,param_2,param_3,&local_c);
  if (fVar1 <= (float10)1) {
    if (fVar1 < (float10)0) {
      fVar1 = (float10)0;
    }
  }
  else {
    fVar1 = (float10)1;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = (float)fVar1;
  }
  *param_4 = (float)((float10)local_c * fVar1 + (float10)*param_2);
  param_4[1] = (float)((float10)local_8 * fVar1 + (float10)param_2[1]);
  param_4[2] = (float)(fVar1 * (float10)local_4 + (float10)param_2[2]);
  return;
}



float10 FUN_1034cc20(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  FUN_1034cba0(param_1,param_2,param_3,&local_20,param_4);
  return (float10)SQRT((param_1[1] - fStack_1c) * (param_1[1] - fStack_1c) +
                       (param_1[2] - fStack_18) * (param_1[2] - fStack_18) +
                       (*param_1 - local_20) * (*param_1 - local_20));
}



void FUN_1034cc90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CPUInformation *pCVar1;
  
  if (DAT_105ebd00 == '\0') {
    pCVar1 = GetCPUInformation();
    if (((byte)pCVar1[4] & 8) == 0) {
      Error("SSE is required.");
    }
    DAT_105ebd00 = '\x01';
    FUN_1034a360();
    FUN_1034f680(param_1,param_2,param_3,param_4);
    FUN_10350950(0x31415926);
  }
  return;
}



float10 FUN_1034cd00(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_1036361a();
  if (param_1 <= param_2) {
    if (fVar1 <= (float10)-180.0) {
      fVar1 = fVar1 + (float10)360.0;
    }
  }
  else {
    fVar2 = (float10)180.0;
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      return fVar1 - (float10)360.0;
    }
  }
  return fVar1;
}



float10 FUN_1034cd50(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1 - (float10)param_2;
  if (fVar1 < (float10)-180.0) {
    return fVar1 + (float10)360.0;
  }
  if ((float10)180.0 < fVar1) {
    fVar1 = fVar1 - (float10)360.0;
  }
  return fVar1;
}



float10 FUN_1034cd90(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_1036361a();
  if ((float10)180.0 < fVar1) {
    fVar1 = fVar1 - (float10)360.0;
  }
  if (fVar1 < (float10)-180.0) {
    return (float10)360.0 + fVar1;
  }
  return fVar1;
}



float10 FUN_1034cdd0(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_1036361a();
  if (fVar1 < (float10)0) {
    fVar1 = fVar1 + (float10)360.0;
  }
  return fVar1;
}



void FUN_1034ce00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_1034b9e0(param_1,local_30);
  FUN_1034b9e0(param_2,local_10);
  FUN_1034b600(local_30,0xbf800000,local_20);
  FUN_1034b6d0(local_10,local_20,local_30);
  FUN_1034b5a0(local_30);
  FUN_1034b8a0(local_30,param_3,param_4);
  return;
}



float10 FUN_1034ce80(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1;
  if ((fVar1 < (float10)1) || ((float10)179.0 < fVar1)) {
    fVar1 = (float10)90.0;
  }
  fVar1 = (float10)fptan(fVar1 * (float10)0.017453292 * (float10)0.5);
  fVar1 = (float10)fpatan(fVar1 / (float10)param_2,(float10)1);
  return fVar1 * (float10)57.29578 + fVar1 * (float10)57.29578;
}



void FUN_1034ced0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float param_6,float param_7,float param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  fVar3 = *param_1 * *param_2 + param_2[2] * param_1[2] + param_1[1] * param_2[1];
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_9[0x14] = -*param_2;
  param_9[0x15] = -fVar1;
  param_9[0x16] = -fVar2;
  param_9[0x17] = -param_6 - fVar3;
  param_9[0x10] = *param_2;
  param_9[0x11] = param_2[1];
  param_9[0x12] = param_2[2];
  param_9[0x13] = fVar3 + param_5;
  fVar4 = (float10)fptan((float10)param_7 * (float10)0.5 * (float10)0.017453292);
  fVar5 = (float10)fptan((float10)param_8 * (float10)0.5 * (float10)0.017453292);
  fVar6 = fVar4 * (float10)*param_2 + (float10)*param_3;
  fVar7 = fVar4 * (float10)param_2[1] + (float10)param_3[1];
  fVar4 = (float10)param_2[2] * fVar4 + (float10)param_3[2];
  fVar8 = (float10)2.0;
  fVar13 = fVar6 - (float10)*param_3 * fVar8;
  fVar11 = (float10)1 /
           (SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4) + (float10)1.1920929e-07);
  fVar9 = (float10)(float)(fVar4 - (float10)param_3[2] * fVar8);
  fVar10 = (float10)(float)(fVar7 - (float10)param_3[1] * fVar8);
  fVar12 = (float10)1 /
           (SQRT(fVar13 * fVar13 + fVar10 * fVar10 + fVar9 * fVar9) + (float10)1.1920929e-07);
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  param_9[4] = (float)(fVar6 * fVar11);
  param_9[5] = (float)(fVar7 * fVar11);
  param_9[6] = (float)(fVar4 * fVar11);
  param_9[7] = (float)((float10)(float)(fVar4 * fVar11) * (float10)fVar2 +
                       (float10)fVar1 * fVar6 * fVar11 +
                      (float10)fVar3 * (float10)(float)(fVar7 * fVar11));
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  *param_9 = (float)(fVar13 * fVar12);
  param_9[1] = (float)(fVar10 * fVar12);
  param_9[2] = (float)(fVar12 * fVar9);
  param_9[3] = (float)((float10)fVar3 * fVar10 * fVar12 +
                      (float10)(float)(fVar12 * fVar9) * (float10)fVar2 +
                      (float10)fVar1 * fVar13 * fVar12);
  fVar4 = fVar5 * (float10)*param_2 + (float10)*param_4;
  fVar6 = fVar5 * (float10)param_2[1] + (float10)param_4[1];
  fVar5 = (float10)param_2[2] * fVar5 + (float10)param_4[2];
  fVar7 = fVar4 - (float10)*param_4 * fVar8;
  fVar9 = fVar6 - (float10)param_4[1] * fVar8;
  fVar11 = fVar5 - (float10)param_4[2] * fVar8;
  fVar8 = (float10)1 /
          (SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5) + (float10)1.1920929e-07);
  fVar10 = (float10)1 /
           (SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar11 * fVar11) + (float10)1.1920929e-07);
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  param_9[0xc] = (float)(fVar8 * fVar4);
  param_9[0xd] = (float)(fVar6 * fVar8);
  param_9[0xe] = (float)(fVar8 * fVar5);
  param_9[0xf] = (float)((float10)fVar3 * fVar6 * fVar8 +
                        fVar8 * fVar5 * (float10)fVar2 + (float10)fVar1 * fVar8 * fVar4);
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  param_9[8] = (float)(fVar10 * fVar7);
  param_9[9] = (float)(fVar9 * fVar10);
  param_9[10] = (float)(fVar10 * fVar11);
  param_9[0xb] = (float)((float10)fVar3 * fVar9 * fVar10 +
                        fVar10 * fVar11 * (float10)fVar2 + (float10)fVar1 * fVar10 * fVar7);
  return;
}



void __fastcall FUN_1034d120(float *param_1)

{
  param_1[0x10] = (float)-(uint)(*param_1 < 0.0);
  param_1[0x11] = (float)-(uint)(param_1[1] < 0.0);
  param_1[0x12] = (float)-(uint)(param_1[2] < 0.0);
  param_1[0x13] = (float)-(uint)(param_1[3] < 0.0);
  param_1[0x14] = (float)-(uint)(param_1[4] < 0.0);
  param_1[0x15] = (float)-(uint)(param_1[5] < 0.0);
  param_1[0x16] = (float)-(uint)(param_1[6] < 0.0);
  param_1[0x17] = (float)-(uint)(param_1[7] < 0.0);
  param_1[0x18] = (float)-(uint)(param_1[8] < 0.0);
  param_1[0x19] = (float)-(uint)(param_1[9] < 0.0);
  param_1[0x1a] = (float)-(uint)(param_1[10] < 0.0);
  param_1[0x1b] = (float)-(uint)(param_1[0xb] < 0.0);
  param_1[0x1c] = ABS(*param_1);
  param_1[0x1d] = ABS(param_1[1]);
  param_1[0x1e] = ABS(param_1[2]);
  param_1[0x1f] = ABS(param_1[3]);
  param_1[0x20] = ABS(param_1[4]);
  param_1[0x21] = ABS(param_1[5]);
  param_1[0x22] = ABS(param_1[6]);
  param_1[0x23] = ABS(param_1[7]);
  param_1[0x24] = ABS(param_1[8]);
  param_1[0x25] = ABS(param_1[9]);
  param_1[0x26] = ABS(param_1[10]);
  param_1[0x27] = ABS(param_1[0xb]);
  return;
}



void __thiscall FUN_1034d1a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar4 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  param_1[4] = param_2[4];
  param_1[5] = uVar4;
  param_1[6] = uVar5;
  param_1[7] = uVar6;
  uVar4 = param_2[9];
  uVar5 = param_2[10];
  uVar6 = param_2[0xb];
  param_1[8] = param_2[8];
  param_1[9] = uVar4;
  param_1[10] = uVar5;
  param_1[0xb] = uVar6;
  uVar4 = param_2[0xd];
  uVar5 = param_2[0xe];
  uVar6 = param_2[0xf];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar5;
  param_1[0xf] = uVar6;
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[0xb];
  *param_1 = *param_1;
  param_1[1] = param_1[4];
  param_1[2] = param_1[8];
  param_1[3] = param_1[0xc];
  param_1[4] = uVar1;
  param_1[5] = param_1[5];
  param_1[6] = param_1[9];
  param_1[7] = param_1[0xd];
  param_1[8] = uVar2;
  param_1[9] = uVar4;
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xe];
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar6;
  param_1[0xf] = param_1[0xf];
  FUN_1034d120();
  return;
}



void __thiscall FUN_1034d220(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar4 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  param_1[4] = param_2[4];
  param_1[5] = uVar4;
  param_1[6] = uVar5;
  param_1[7] = uVar6;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[0xb];
  *param_1 = *param_1;
  param_1[1] = param_1[4];
  param_1[2] = param_1[8];
  param_1[3] = param_1[0xc];
  param_1[4] = uVar1;
  param_1[5] = param_1[5];
  param_1[6] = param_1[9];
  param_1[7] = param_1[0xd];
  param_1[8] = uVar2;
  param_1[9] = uVar4;
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xe];
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar6;
  param_1[0xf] = param_1[0xf];
  FUN_1034d120();
  return;
}



void * __fastcall FUN_1034d2b0(void *param_1)

{
  _memset(param_1,0,0x140);
  return param_1;
}



uint __thiscall FUN_1034d2d0(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  iVar9 = 0;
  puVar7 = (uint *)(param_1 + 0x50);
  do {
    auVar10._4_4_ =
         -(uint)((float)(~puVar7[5] & uVar6 | puVar7[5] & uVar3) * (float)puVar7[-0xb] +
                 (float)(~puVar7[1] & uVar5 | puVar7[1] & uVar2) * (float)puVar7[-0xf] +
                 (float)(~puVar7[-3] & uVar4 | puVar7[-3] & uVar1) * (float)puVar7[-0x13] <
                (float)puVar7[-7]);
    auVar10._0_4_ =
         -(uint)((float)(~puVar7[4] & uVar6 | puVar7[4] & uVar3) * (float)puVar7[-0xc] +
                 (float)(~*puVar7 & uVar5 | *puVar7 & uVar2) * (float)puVar7[-0x10] +
                 (float)(~puVar7[-4] & uVar4 | puVar7[-4] & uVar1) * (float)puVar7[-0x14] <
                (float)puVar7[-8]);
    auVar10._8_4_ =
         -(uint)((float)(~puVar7[6] & uVar6 | puVar7[6] & uVar3) * (float)puVar7[-10] +
                 (float)(~puVar7[2] & uVar5 | puVar7[2] & uVar2) * (float)puVar7[-0xe] +
                 (float)(~puVar7[-2] & uVar4 | puVar7[-2] & uVar1) * (float)puVar7[-0x12] <
                (float)puVar7[-6]);
    auVar10._12_4_ =
         -(uint)((float)(~puVar7[7] & uVar6 | puVar7[7] & uVar3) * (float)puVar7[-9] +
                 (float)(~puVar7[3] & uVar5 | puVar7[3] & uVar2) * (float)puVar7[-0xd] +
                 (float)(~puVar7[-1] & uVar4 | puVar7[-1] & uVar1) * (float)puVar7[-0x11] <
                (float)puVar7[-5]);
    iVar8 = movmskps(param_1,auVar10);
    if (iVar8 != 0) {
      return CONCAT31((int3)((uint)puVar7 >> 8),1);
    }
    iVar9 = iVar9 + 1;
    puVar7 = puVar7 + 0x28;
    param_1 = 0;
  } while (iVar9 < 2);
  return (uint)puVar7 & 0xffffff00;
}



void FUN_1034d3a0(float *param_1,undefined4 *param_2,int param_3,int param_4,float param_5,
                 char param_6,undefined4 *param_7,undefined4 *param_8,float *param_9)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 0;
  if (3 < param_3) {
    pfVar4 = param_1 + 2;
    do {
      fVar1 = pfVar4[-2];
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))
      goto LAB_1034d410;
      fVar1 = pfVar4[-1];
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1)) {
        iVar3 = iVar3 + 1;
        goto LAB_1034d410;
      }
      fVar1 = *pfVar4;
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1)) {
        iVar3 = iVar3 + 2;
        goto LAB_1034d410;
      }
      fVar1 = pfVar4[1];
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1)) {
        iVar3 = iVar3 + 3;
        goto LAB_1034d410;
      }
      iVar3 = iVar3 + 4;
      pfVar4 = pfVar4 + 4;
    } while (iVar3 < param_3 + -3);
  }
  while ((iVar3 < param_3 &&
         (fVar1 = param_1[iVar3],
         (NAN(param_5) || NAN(fVar1)) || param_5 < fVar1 == (param_5 == fVar1)))) {
    iVar3 = iVar3 + 1;
  }
LAB_1034d410:
  if (iVar3 == 0) {
    if (param_6 == '\0') {
      uVar2 = *param_2;
      *param_8 = uVar2;
      *param_7 = uVar2;
      *param_9 = 1.0;
      return;
    }
    fVar1 = ((float)param_4 - param_1[param_3 + -1]) + *param_1;
    param_5 = ((float)param_4 - param_1[param_3 + -1]) + param_5;
  }
  else {
    if (iVar3 == param_3) {
      if (param_6 == '\0') {
        uVar2 = param_2[param_3 + -1];
        *param_8 = uVar2;
        *param_7 = uVar2;
        *param_9 = 1.0;
        return;
      }
      iVar3 = 0;
      fVar1 = ((float)param_4 - param_1[param_3 + -1]) + *param_1;
    }
    else {
      fVar1 = param_1[iVar3] - param_1[iVar3 + -1];
      param_3 = iVar3;
    }
    param_5 = param_5 - param_1[param_3 + -1];
  }
  *param_7 = param_2[param_3 + -1];
  *param_8 = param_2[iVar3];
  *param_9 = param_5 / fVar1;
  return;
}



void FUN_1034d4d0(float *param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int extraout_EDX;
  
  fVar1 = *param_1 + param_1[5] + param_1[10] + 1.0;
  if (fVar1 <= 1.0000001) {
    if ((*param_1 <= param_1[5]) || (*param_1 <= param_1[10])) {
      if (param_1[5] <= param_1[10]) {
        fVar1 = param_1[10];
        fVar2 = *param_1;
        fVar3 = param_1[5];
        *param_2 = param_1[8] + param_1[2];
        param_2[1] = param_1[9] + param_1[6];
        param_2[2] = ((fVar1 + 1.0) - fVar2) - fVar3;
        fVar1 = param_1[4] - param_1[1];
      }
      else {
        fVar1 = param_1[5];
        fVar2 = *param_1;
        fVar3 = param_1[10];
        *param_2 = param_1[4] + param_1[1];
        param_2[1] = ((fVar1 + 1.0) - fVar2) - fVar3;
        param_2[2] = param_1[9] + param_1[6];
        fVar1 = param_1[2] - param_1[8];
      }
    }
    else {
      *param_2 = ((*param_1 + 1.0) - param_1[5]) - param_1[10];
      param_2[1] = param_1[4] + param_1[1];
      param_2[2] = param_1[8] + param_1[2];
      fVar1 = param_1[9] - param_1[6];
    }
  }
  else {
    *param_2 = param_1[9] - param_1[6];
    param_2[1] = param_1[2] - param_1[8];
    param_2[2] = param_1[4] - param_1[1];
  }
  param_2[3] = fVar1;
  FUN_1034b5a0(param_2);
  *param_3 = *(undefined4 *)(extraout_EDX + 0xc);
  param_3[1] = *(undefined4 *)(extraout_EDX + 0x1c);
  param_3[2] = *(undefined4 *)(extraout_EDX + 0x2c);
  return;
}



void FUN_1034d5e0(float *param_1,undefined4 param_2,float *param_3)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_1034b000(param_2,&local_30);
  *param_3 = local_2c * param_1[1] + param_1[2] * local_28 + *param_1 * local_30;
  param_3[1] = local_1c * param_1[1] + param_1[2] * local_18 + *param_1 * local_20;
  param_3[2] = local_c * param_1[1] + param_1[2] * local_8 + *param_1 * local_10;
  return;
}



void FUN_1034d650(float *param_1,undefined4 param_2,float *param_3)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_1034b7b0(param_2,&local_30);
  *param_3 = local_2c * param_1[1] + param_1[2] * local_28 + *param_1 * local_30;
  param_3[1] = local_1c * param_1[1] + param_1[2] * local_18 + *param_1 * local_20;
  param_3[2] = local_c * param_1[1] + param_1[2] * local_8 + *param_1 * local_10;
  return;
}



void FUN_1034d6c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 == param_2) {
    fVar1 = param_2[1];
    param_2[1] = param_2[4];
    param_2[4] = fVar1;
    fVar1 = param_2[2];
    param_2[2] = param_2[8];
    param_2[8] = fVar1;
    fVar1 = param_2[6];
    param_2[6] = param_2[9];
    param_2[9] = fVar1;
  }
  else {
    *param_2 = *param_1;
    param_2[1] = param_1[4];
    param_2[2] = param_1[8];
    param_2[4] = param_1[1];
    param_2[5] = param_1[5];
    param_2[6] = param_1[9];
    param_2[8] = param_1[2];
    param_2[9] = param_1[6];
    param_2[10] = param_1[10];
  }
  fVar1 = param_1[3];
  fVar2 = param_1[7];
  fVar3 = param_1[0xb];
  param_2[3] = -(fVar3 * param_2[2] + *param_2 * fVar1 + param_2[1] * fVar2);
  param_2[7] = -(param_2[4] * fVar1 + param_2[5] * fVar2 + param_2[6] * fVar3);
  param_2[0xb] = -(fVar3 * param_2[10] + param_2[9] * fVar2 + param_2[8] * fVar1);
  return;
}



void FUN_1034d780(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int extraout_ECX;
  
  FUN_1034b000(param_1,param_3);
  *(undefined4 *)(extraout_ECX + 0xc) = *param_2;
  *(undefined4 *)(extraout_ECX + 0x1c) = param_2[1];
  *(undefined4 *)(extraout_ECX + 0x2c) = param_2[2];
  return;
}



void FUN_1034d7b0(undefined4 param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *extraout_ECX;
  
  FUN_1034b0b0(param_1,param_3);
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  fVar6 = *param_2;
  extraout_ECX[3] =
       (*param_2 * *extraout_ECX + extraout_ECX[1] * param_2[1] + extraout_ECX[2] * param_2[2]) *
       -1.0;
  extraout_ECX[7] =
       (extraout_ECX[4] * fVar3 + extraout_ECX[5] * fVar2 + extraout_ECX[6] * fVar1) * -1.0;
  extraout_ECX[0xb] =
       (extraout_ECX[8] * fVar6 + extraout_ECX[9] * fVar5 + extraout_ECX[10] * fVar4) * -1.0;
  return;
}



ushort FUN_1034d820(float param_1,float param_2,float param_3,float param_4,float param_5,
                   float param_6,float *param_7,float *param_8,undefined4 param_9)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float local_8;
  
  fVar3 = param_2;
  fVar2 = param_1;
  if (param_3 < param_1) {
    param_1 = param_3;
    param_3 = fVar2;
    param_2 = param_4;
    param_4 = fVar3;
  }
  fVar3 = param_4;
  fVar2 = param_3;
  if (param_5 < param_3) {
    param_3 = param_5;
    param_4 = param_6;
    param_5 = fVar2;
    param_6 = fVar3;
  }
  fVar2 = param_1;
  fVar3 = param_2;
  if (param_3 < param_1) {
    fVar2 = param_3;
    fVar3 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  param_2 = fVar3;
  param_1 = fVar2;
  local_8 = 0.0;
  do {
    uVar4 = FUN_1034b200(param_1,param_2,param_3,
                         (1.0 - local_8) * param_4 +
                         (((param_6 - param_2) * (param_3 - param_1)) / (param_5 - param_1) +
                         param_2) * local_8,param_5,param_6,param_7,param_8,param_9);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xff00;
    }
    fVar2 = *param_7 + *param_7 + *param_8;
    if ((param_4 <= param_2) || (param_6 <= param_4)) {
      if (param_2 < param_4 || (param_2 == param_4) != 0) {
        return CONCAT11(param_2 < param_4 |
                        (byte)((ushort)((ushort)(param_2 == param_4) << 0xe) >> 8),1);
      }
      bVar1 = param_4 < param_6;
      if ((param_4 <= param_6) || (bVar1 = 0.0 < fVar2, !bVar1)) {
        return CONCAT11(bVar1,1);
      }
    }
    else if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
      return CONCAT11(0.0 < fVar2 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8),1);
    }
    local_8 = local_8 + 0.05;
    if (1.0 < local_8) {
      return CONCAT11(1.0 < local_8 | (byte)((ushort)((ushort)(local_8 == 1.0) << 0xe) >> 8),1);
    }
  } while( true );
}



void FUN_1034da10(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = 1.0 - param_3;
  *param_4 = *param_2 * param_3 + *param_1 * fVar1;
  param_4[1] = param_2[1] * param_3 + param_1[1] * fVar1;
  param_4[2] = param_2[2] * param_3 + param_1[2] * fVar1;
  param_4[3] = param_3 * param_2[3] + param_1[3] * fVar1;
  fVar1 = *param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2] +
          param_4[3] * param_4[3];
  if (fVar1 == 0.0) {
    return;
  }
  fVar1 = 1.0 / SQRT(fVar1);
  param_4[3] = param_4[3] * fVar1;
  param_4[2] = param_4[2] * fVar1;
  param_4[1] = fVar1 * param_4[1];
  *param_4 = fVar1 * *param_4;
  return;
}



void FUN_1034dab0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = 1.0 - param_2;
  *param_3 = *param_1 * fVar1;
  param_3[1] = param_1[1] * fVar1;
  param_3[2] = param_1[2] * fVar1;
  if (param_3[3] < 0.0) {
    param_3[3] = param_1[3] * fVar1 - param_2;
    FUN_1034b5a0(param_3);
    return;
  }
  param_3[3] = param_2 + param_1[3] * fVar1;
  FUN_1034b5a0(param_3);
  return;
}



void FUN_1034db10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_EDX;
  undefined1 local_10 [16];
  
  FUN_1034b3c0(param_1,param_2,local_10);
  FUN_1034b470(extraout_EDX,local_10,param_3,param_4);
  return;
}



void FUN_1034db50(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int extraout_EDX;
  
  FUN_1034b7b0(param_1,param_3);
  *(undefined4 *)(extraout_EDX + 0xc) = *param_2;
  *(undefined4 *)(extraout_EDX + 0x1c) = param_2[1];
  *(undefined4 *)(extraout_EDX + 0x2c) = param_2[2];
  return;
}



void FUN_1034db80(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_30 [48];
  
  FUN_1034b7b0(param_1,local_30);
  FUN_1034a390(local_30,param_2);
  return;
}



void FUN_1034dbb0(undefined4 *param_1,float *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 local_3c [12];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  local_2c = *param_2 * -1.0;
  local_1c = param_2[1] * -1.0;
  local_c = param_2[2] * -1.0;
  local_30 = *param_1;
  local_20 = param_1[1];
  local_10 = param_1[2];
  local_28 = *param_3;
  local_18 = param_3[1];
  local_8 = param_3[2];
  FUN_1034a390(&local_30,local_3c);
  FUN_1034b9e0(local_3c,param_4);
  return;
}



void FUN_1034dc30(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c [12];
  
  FUN_1034a390(param_1,local_c);
  FUN_1034b9e0(local_c,param_2);
  return;
}



void FUN_1034dc60(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *extraout_ECX;
  undefined1 local_30 [48];
  
  FUN_1034b7b0(param_1,local_30);
  FUN_1034a390(local_30,param_2);
  fVar1 = *extraout_ECX;
  fVar2 = extraout_ECX[1];
  *extraout_ECX = extraout_ECX[2] * 0.017453292;
  extraout_ECX[1] = fVar1 * 0.017453292;
  extraout_ECX[2] = fVar2 * 0.017453292;
  return;
}



void FUN_1034dcb0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (*param_2 + *param_3) * 0.5;
  fVar3 = (param_2[1] + param_3[1]) * 0.5;
  fVar7 = (param_2[2] + param_3[2]) * 0.5;
  fVar2 = *param_3 - fVar1;
  fVar8 = param_3[1] - fVar3;
  fVar6 = param_3[2] - fVar7;
  fVar5 = param_1[2] * fVar7 + *param_1 * fVar1 + param_1[1] * fVar3 + param_1[3];
  fVar4 = fVar1 * param_1[4] + param_1[5] * fVar3 + param_1[6] * fVar7 + param_1[7];
  fVar1 = param_1[10] * fVar7 + param_1[9] * fVar3 + param_1[8] * fVar1 + param_1[0xb];
  fVar7 = ABS(param_1[2] * fVar6) + ABS(param_1[1] * fVar8) + ABS(*param_1 * fVar2);
  fVar3 = ABS(param_1[6] * fVar6) + ABS(param_1[4] * fVar2) + ABS(param_1[5] * fVar8);
  fVar2 = ABS(param_1[8] * fVar2) + ABS(param_1[10] * fVar6) + ABS(param_1[9] * fVar8);
  *param_4 = fVar5 - fVar7;
  param_4[1] = fVar4 - fVar3;
  param_4[2] = fVar1 - fVar2;
  *param_5 = fVar5 + fVar7;
  param_5[1] = fVar4 + fVar3;
  param_5[2] = fVar2 + fVar1;
  return;
}



void FUN_1034ddc0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (*param_2 + *param_3) * 0.5;
  fVar7 = (param_2[1] + param_3[1]) * 0.5;
  fVar3 = (param_2[2] + param_3[2]) * 0.5;
  fVar2 = *param_3 - fVar1;
  fVar6 = param_3[1] - fVar7;
  fVar8 = param_3[2] - fVar3;
  fVar5 = param_1[4] * fVar7 + param_1[8] * fVar3 + *param_1 * fVar1;
  fVar4 = param_1[1] * fVar1 + param_1[5] * fVar7 + param_1[9] * fVar3;
  fVar1 = fVar7 * param_1[6] + fVar3 * param_1[10] + param_1[2] * fVar1;
  fVar7 = ABS(param_1[8] * fVar8) + ABS(param_1[4] * fVar6) + ABS(*param_1 * fVar2);
  fVar3 = ABS(param_1[9] * fVar8) + ABS(param_1[5] * fVar6) + ABS(param_1[1] * fVar2);
  fVar2 = ABS(fVar8 * param_1[10]) + ABS(fVar6 * param_1[6]) + ABS(param_1[2] * fVar2);
  *param_4 = fVar5 - fVar7;
  param_4[1] = fVar4 - fVar3;
  param_4[2] = fVar1 - fVar2;
  *param_5 = fVar5 + fVar7;
  param_5[1] = fVar3 + fVar4;
  param_5[2] = fVar2 + fVar1;
  return;
}



float10 FUN_1034dec0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float local_c;
  float local_8;
  float local_4;
  
  FUN_1034cba0(param_1,param_2,param_3,&local_c,param_4);
  return ((float10)param_1[2] - (float10)local_4) * ((float10)param_1[2] - (float10)local_4) +
         ((float10)param_1[1] - (float10)local_8) * ((float10)param_1[1] - (float10)local_8) +
         ((float10)*param_1 - (float10)local_c) * ((float10)*param_1 - (float10)local_c);
}



void FUN_1034df10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,float param_6)

{
  float10 fVar1;
  undefined1 local_84 [12];
  undefined1 local_78 [12];
  undefined1 local_6c [12];
  undefined1 local_60 [64];
  undefined1 local_20 [32];
  
  FUN_1034ac50(param_2,local_78,local_84,local_6c);
  fVar1 = (float10)param_5;
  if ((fVar1 < (float10)1) || ((float10)179.0 < fVar1)) {
    fVar1 = (float10)90.0;
  }
  fVar1 = (float10)fptan(fVar1 * (float10)0.017453292 * (float10)0.5);
  fVar1 = (float10)fpatan(fVar1 / (float10)param_6,(float10)1);
  FUN_1034ced0(param_1,local_78,local_84,local_6c,param_3,param_4,param_5,
               (float)(fVar1 * (float10)57.29578 + fVar1 * (float10)57.29578),local_60);
  FUN_1034d1a0(local_60);
  FUN_1034d220(local_20);
  return;
}



void FUN_1034dff0(float *param_1,undefined4 *param_2,undefined4 param_3)

{
  int extraout_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = param_1[1] * 57.29578;
  local_8 = param_1[2] * 57.29578;
  local_4 = *param_1 * 57.29578;
  FUN_1034b000(&local_c,param_3);
  *(undefined4 *)(extraout_ECX + 0xc) = *param_2;
  *(undefined4 *)(extraout_ECX + 0x1c) = param_2[1];
  *(undefined4 *)(extraout_ECX + 0x2c) = param_2[2];
  return;
}



void FUN_1034e040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_EDX;
  undefined1 local_10 [16];
  
  FUN_1034b3c0(param_1,param_2,local_10);
  FUN_1034da10(extraout_EDX,local_10,param_3,param_4);
  return;
}



float10 FUN_1034e080(float *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar28;
  float10 fVar29;
  float10 fVar30;
  float10 fVar31;
  
  FUN_103639d0((double)*param_1);
  FUN_103639d0((double)param_1[1]);
  FUN_103639d0((double)param_1[2]);
  uVar3 = FUN_10362b70();
  uVar4 = FUN_10362b70();
  fVar30 = extraout_ST1;
  uVar5 = FUN_10362b70();
  fVar29 = (float10)*param_1 - extraout_ST1_00;
  fVar8 = (float10)param_1[1] - extraout_ST0;
  uVar6 = *(int *)(&DAT_10534e78 + (uVar3 & 0xff) * 4) + (uVar4 & 0xff);
  fVar30 = (float10)param_1[2] - fVar30;
  fVar9 = (float10)6.0;
  uVar5 = uVar5 & 0xff;
  fVar10 = (float10)15.0;
  fVar31 = fVar29 * (fVar29 * fVar9 - fVar10);
  fVar11 = (float10)10.0;
  fVar12 = fVar29 * fVar29 * fVar29;
  uVar7 = *(int *)(&DAT_10534e78 + ((uVar3 & 0xff) + 1 & 0xff) * 4) + (uVar4 & 0xff);
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar6 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar13 = fVar29;
  }
  else {
    fVar13 = fVar8;
  }
  if (uVar4 < 4) {
    fVar14 = fVar8;
  }
  else if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
    fVar14 = fVar29;
  }
  else {
    fVar14 = fVar30;
  }
  if ((uVar3 & 1) != 0) {
    fVar13 = -fVar13;
  }
  if ((uVar3 & 2) != 0) {
    fVar14 = -fVar14;
  }
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar7 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  fVar22 = (float10)1;
  fVar28 = fVar29 - fVar22;
  fVar1 = (float)fVar28;
  if (uVar4 < 8) {
    fVar15 = fVar28;
  }
  else {
    fVar15 = fVar8;
  }
  if (uVar4 < 4) {
    fVar16 = fVar8;
  }
  else if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
    fVar16 = fVar28;
  }
  else {
    fVar16 = fVar30;
  }
  if ((uVar3 & 1) != 0) {
    fVar15 = -fVar15;
  }
  if ((uVar3 & 2) != 0) {
    fVar16 = -fVar16;
  }
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar6 + 1 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  fVar17 = fVar8 - fVar22;
  fVar2 = (float)fVar17;
  if (uVar4 < 8) {
    fVar18 = fVar29;
  }
  else {
    fVar18 = fVar17;
  }
  fVar19 = fVar17;
  if (3 < uVar4) {
    if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
      fVar19 = fVar29;
    }
    else {
      fVar19 = fVar30;
    }
  }
  if ((uVar3 & 1) != 0) {
    fVar18 = -fVar18;
  }
  if ((uVar3 & 2) != 0) {
    fVar19 = -fVar19;
  }
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar7 + 1 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar20 = fVar28;
  }
  else {
    fVar20 = fVar17;
  }
  if (((3 < uVar4) && (fVar17 = fVar28, uVar4 != 0xc)) && (uVar4 != 0xe)) {
    fVar17 = fVar30;
  }
  if ((uVar3 & 1) != 0) {
    fVar20 = -fVar20;
  }
  if ((uVar3 & 2) != 0) {
    fVar17 = -fVar17;
  }
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar6 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar21 = fVar29;
  }
  else {
    fVar21 = fVar8;
  }
  if (uVar4 < 4) {
    fVar22 = fVar8;
  }
  else if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
    fVar22 = fVar29;
  }
  else {
    fVar22 = fVar30 - fVar22;
  }
  if ((uVar3 & 1) != 0) {
    fVar21 = -fVar21;
  }
  if ((uVar3 & 2) != 0) {
    fVar22 = -fVar22;
  }
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar7 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar23 = fVar28;
  }
  else {
    fVar23 = fVar8;
  }
  if (uVar4 < 4) {
    fVar28 = fVar8;
  }
  else if ((uVar4 != 0xc) && (uVar4 != 0xe)) {
    fVar28 = fVar30 - (float10)1.0;
  }
  if ((uVar3 & 1) != 0) {
    fVar23 = -fVar23;
  }
  if ((uVar3 & 2) != 0) {
    fVar28 = -fVar28;
  }
  fVar24 = (float10)fVar2;
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar6 + 1 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar25 = fVar29;
  }
  else {
    fVar25 = fVar24;
  }
  if (uVar4 < 4) {
    fVar29 = fVar24;
  }
  else if ((uVar4 != 0xc) && (uVar4 != 0xe)) {
    fVar29 = fVar30 - (float10)1.0;
  }
  if ((uVar3 & 1) != 0) {
    fVar25 = -fVar25;
  }
  if ((uVar3 & 2) != 0) {
    fVar29 = -fVar29;
  }
  fVar26 = (float10)fVar1;
  uVar3 = *(uint *)(&DAT_10534e78 +
                   (*(int *)(&DAT_10534e78 + (uVar7 + 1 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar27 = fVar26;
  }
  else {
    fVar27 = fVar24;
  }
  if (uVar4 < 4) {
    fVar26 = fVar24;
  }
  else if ((uVar4 != 0xc) && (uVar4 != 0xe)) {
    fVar26 = fVar30 - (float10)1.0;
  }
  if ((uVar3 & 1) != 0) {
    fVar27 = -fVar27;
  }
  if ((uVar3 & 2) != 0) {
    fVar26 = -fVar26;
  }
  fVar12 = (float10)(float)(fVar12 * (fVar31 + fVar11));
  fVar31 = ((float10)(float)(fVar16 + fVar15) - (float10)(float)(fVar14 + fVar13)) * fVar12 +
           (float10)(float)(fVar14 + fVar13);
  fVar13 = ((fVar23 + fVar28) - (fVar22 + fVar21)) * fVar12 + fVar22 + fVar21;
  fVar8 = (float10)(float)(fVar8 * fVar8 * fVar8 * ((fVar8 * fVar9 - fVar10) * fVar8 + fVar11));
  fVar31 = ((((float10)(float)(fVar20 + fVar17) - (float10)(float)(fVar18 + fVar19)) * fVar12 +
            (float10)(float)(fVar18 + fVar19)) - fVar31) * fVar8 + fVar31;
  return ((((((fVar26 + fVar27) - (fVar29 + fVar25)) * fVar12 + fVar29 + fVar25) - fVar13) * fVar8 +
          fVar13) - fVar31) *
         (float10)(float)(fVar30 * fVar30 * fVar30 * ((fVar30 * fVar9 - fVar10) * fVar30 + fVar11))
         + fVar31;
}



void __thiscall FUN_1034e4c0(undefined4 *param_1,undefined4 *param_2)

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
  return;
}



void __thiscall FUN_1034e530(float *param_1,float *param_2,float *param_3)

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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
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
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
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
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  
  fVar1 = param_2[9];
  fVar2 = param_1[2];
  fVar3 = param_2[5];
  fVar4 = param_1[1];
  fVar5 = param_1[3];
  fVar6 = param_2[0xd];
  fVar7 = param_2[1];
  fVar8 = *param_1;
  fVar9 = param_2[6];
  fVar10 = param_1[1];
  fVar11 = param_2[10];
  fVar12 = param_1[2];
  fVar13 = *param_1;
  fVar14 = param_2[2];
  fVar15 = param_2[0xe];
  fVar16 = param_1[3];
  fVar17 = param_2[0xf];
  fVar18 = param_1[3];
  fVar19 = param_2[7];
  fVar20 = param_1[1];
  fVar21 = param_2[0xb];
  fVar22 = param_1[2];
  fVar23 = param_2[3];
  fVar24 = *param_1;
  fVar25 = param_2[8];
  fVar26 = param_1[6];
  fVar27 = param_2[4];
  fVar28 = param_1[5];
  fVar29 = param_1[4];
  fVar30 = *param_2;
  fVar31 = param_1[7];
  fVar32 = param_2[0xc];
  fVar33 = param_2[9];
  fVar34 = param_1[6];
  fVar35 = param_2[5];
  fVar36 = param_1[5];
  fVar37 = param_1[7];
  fVar38 = param_2[0xd];
  fVar39 = param_2[1];
  fVar40 = param_1[4];
  fVar41 = param_2[6];
  fVar42 = param_1[5];
  fVar43 = param_1[4];
  fVar44 = param_2[2];
  fVar45 = param_2[10];
  fVar46 = param_1[6];
  fVar47 = param_2[0xe];
  fVar48 = param_1[7];
  fVar49 = param_2[0xf];
  fVar50 = param_1[7];
  fVar51 = param_2[7];
  fVar52 = param_1[5];
  fVar53 = param_2[0xb];
  fVar54 = param_1[6];
  fVar55 = param_2[3];
  fVar56 = param_1[4];
  fVar57 = *param_2;
  fVar58 = param_1[8];
  fVar59 = param_2[4];
  fVar60 = param_1[9];
  fVar61 = param_1[0xb];
  fVar62 = param_2[0xc];
  fVar63 = param_2[8];
  fVar64 = param_1[10];
  fVar65 = param_2[5];
  fVar66 = param_1[9];
  fVar67 = param_1[0xb];
  fVar68 = param_2[0xd];
  fVar69 = param_2[9];
  fVar70 = param_1[10];
  fVar71 = param_2[1];
  fVar72 = param_1[8];
  fVar73 = param_2[6];
  fVar74 = param_1[9];
  fVar75 = param_1[0xb];
  fVar76 = param_2[0xe];
  fVar77 = param_1[10];
  fVar78 = param_2[10];
  fVar79 = param_1[8];
  fVar80 = param_2[2];
  fVar81 = param_2[7];
  fVar82 = param_1[9];
  fVar83 = param_1[0xb];
  fVar84 = param_2[0xf];
  fVar85 = param_1[10];
  fVar86 = param_2[0xb];
  fVar87 = param_2[3];
  fVar88 = param_1[8];
  fVar89 = *param_2;
  fVar90 = param_1[0xc];
  fVar91 = param_1[0xf];
  fVar92 = param_2[0xc];
  fVar93 = param_2[4];
  fVar94 = param_1[0xd];
  fVar95 = param_2[8];
  fVar96 = param_1[0xe];
  fVar97 = param_1[0xf];
  fVar98 = param_2[0xd];
  fVar99 = param_2[5];
  fVar100 = param_1[0xd];
  fVar101 = param_2[1];
  fVar102 = param_1[0xc];
  fVar103 = param_2[9];
  fVar104 = param_1[0xe];
  fVar105 = param_2[6];
  fVar106 = param_1[0xd];
  fVar107 = param_1[0xf];
  fVar108 = param_2[0xe];
  fVar109 = param_1[0xe];
  fVar110 = param_2[10];
  fVar111 = param_1[0xc];
  fVar112 = param_2[2];
  fVar113 = param_2[7];
  fVar114 = param_1[0xd];
  fVar115 = param_1[0xf];
  fVar116 = param_2[0xf];
  fVar117 = param_1[0xe];
  fVar118 = param_2[0xb];
  fVar119 = param_2[3];
  fVar120 = param_1[0xc];
  *param_3 = param_1[3] * param_2[0xc] +
             *param_2 * *param_1 + param_2[4] * param_1[1] + param_2[8] * param_1[2];
  param_3[1] = fVar7 * fVar8 + fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_3[2] = fVar15 * fVar16 + fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10;
  param_3[3] = fVar23 * fVar24 + fVar21 * fVar22 + fVar19 * fVar20 + fVar17 * fVar18;
  param_3[4] = fVar31 * fVar32 + fVar29 * fVar30 + fVar27 * fVar28 + fVar25 * fVar26;
  param_3[5] = fVar39 * fVar40 + fVar37 * fVar38 + fVar35 * fVar36 + fVar33 * fVar34;
  param_3[6] = fVar47 * fVar48 + fVar45 * fVar46 + fVar43 * fVar44 + fVar41 * fVar42;
  param_3[7] = fVar55 * fVar56 + fVar53 * fVar54 + fVar51 * fVar52 + fVar49 * fVar50;
  param_3[8] = fVar63 * fVar64 + fVar61 * fVar62 + fVar59 * fVar60 + fVar57 * fVar58;
  param_3[9] = fVar71 * fVar72 + fVar69 * fVar70 + fVar67 * fVar68 + fVar65 * fVar66;
  param_3[10] = fVar79 * fVar80 + fVar77 * fVar78 + fVar75 * fVar76 + fVar73 * fVar74;
  param_3[0xb] = fVar87 * fVar88 + fVar85 * fVar86 + fVar83 * fVar84 + fVar81 * fVar82;
  param_3[0xc] = fVar95 * fVar96 + fVar93 * fVar94 + fVar91 * fVar92 + fVar89 * fVar90;
  param_3[0xd] = fVar103 * fVar104 + fVar101 * fVar102 + fVar99 * fVar100 + fVar97 * fVar98;
  param_3[0xe] = fVar111 * fVar112 + fVar109 * fVar110 + fVar107 * fVar108 + fVar105 * fVar106;
  param_3[0xf] = fVar119 * fVar120 + fVar117 * fVar118 + fVar115 * fVar116 + fVar113 * fVar114;
  return;
}



undefined4 FUN_1034e7a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  
  FUN_1034e530(param_2,param_1);
  return extraout_EDX;
}



uint FUN_1034e7c0(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_90 [4];
  float local_80 [32];
  
  iVar7 = 0;
  pfVar5 = local_80 + 5;
  do {
    pfVar5[-5] = *param_1;
    pfVar5[-4] = param_1[1];
    pfVar5[-3] = param_1[2];
    pfVar5[-2] = param_1[3];
    pfVar5[-1] = 0.0;
    *pfVar5 = 0.0;
    pfVar5[1] = 0.0;
    local_90[iVar7] = iVar7;
    pfVar5[2] = 0.0;
    iVar9 = iVar7 + -1;
    iVar7 = iVar7 + 1;
    param_1 = param_1 + 4;
    pfVar5[iVar9] = 1.0;
    pfVar5 = pfVar5 + 8;
  } while (iVar7 < 4);
  iVar7 = 0;
  iVar9 = 4;
  while( true ) {
    iVar8 = -1;
    iVar6 = iVar7;
    fVar3 = 1e-06;
    if (3 < iVar9) {
      do {
        if (fVar3 < ABS(local_80[iVar7 + local_90[iVar6] * 8])) {
          iVar8 = iVar6;
          fVar3 = ABS(local_80[iVar7 + local_90[iVar6] * 8]);
        }
        if (fVar3 < ABS(local_80[iVar7 + local_90[iVar6 + 1] * 8])) {
          iVar8 = iVar6 + 1;
          fVar3 = ABS(local_80[iVar7 + local_90[iVar6 + 1] * 8]);
        }
        if (fVar3 < ABS(local_80[iVar7 + local_90[iVar6 + 2] * 8])) {
          iVar8 = iVar6 + 2;
          fVar3 = ABS(local_80[iVar7 + local_90[iVar6 + 2] * 8]);
        }
        iVar1 = iVar7 + local_90[iVar6 + 3] * 8;
        fVar4 = ABS(local_80[iVar1]);
        pfVar5 = (float *)CONCAT22((short)((uint)iVar1 >> 0x10),
                                   (ushort)(fVar4 < fVar3) << 8 |
                                   (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                                   (ushort)(fVar4 == fVar3) << 0xe);
        if (!(fVar4 < fVar3 || (fVar4 == fVar3) != 0)) {
          iVar8 = iVar6 + 3;
          fVar3 = fVar4;
        }
        iVar6 = iVar6 + 4;
      } while (iVar6 < 1);
    }
    for (; iVar6 < 4; iVar6 = iVar6 + 1) {
      iVar1 = iVar7 + local_90[iVar6] * 8;
      fVar4 = ABS(local_80[iVar1]);
      pfVar5 = (float *)CONCAT22((short)((uint)iVar1 >> 0x10),
                                 (ushort)(fVar4 < fVar3) << 8 |
                                 (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                                 (ushort)(fVar4 == fVar3) << 0xe);
      if (!(fVar4 < fVar3 || (fVar4 == fVar3) != 0)) {
        iVar8 = iVar6;
        fVar3 = fVar4;
      }
    }
    if (iVar8 == -1) break;
    iVar6 = local_90[iVar8];
    local_90[iVar8] = local_90[iVar7];
    local_90[iVar7] = iVar6;
    pfVar5 = local_80 + iVar6 * 8;
    fVar3 = 1.0 / pfVar5[iVar7];
    iVar8 = 0;
    *pfVar5 = *pfVar5 * fVar3;
    local_80[iVar6 * 8 + 1] = local_80[iVar6 * 8 + 1] * fVar3;
    local_80[iVar6 * 8 + 2] = local_80[iVar6 * 8 + 2] * fVar3;
    local_80[iVar6 * 8 + 3] = local_80[iVar6 * 8 + 3] * fVar3;
    local_80[iVar6 * 8 + 4] = local_80[iVar6 * 8 + 4] * fVar3;
    local_80[iVar6 * 8 + 5] = local_80[iVar6 * 8 + 5] * fVar3;
    local_80[iVar6 * 8 + 6] = local_80[iVar6 * 8 + 6] * fVar3;
    local_80[iVar6 * 8 + 7] = fVar3 * local_80[iVar6 * 8 + 7];
    pfVar5[iVar7] = 1.0;
    do {
      if (iVar8 != iVar7) {
        iVar1 = local_90[iVar8];
        pfVar2 = local_80 + iVar1 * 8;
        fVar3 = -pfVar2[iVar7];
        *pfVar2 = *pfVar5 * fVar3 + *pfVar2;
        local_80[iVar1 * 8 + 1] = local_80[iVar6 * 8 + 1] * fVar3 + local_80[iVar1 * 8 + 1];
        local_80[iVar1 * 8 + 2] = local_80[iVar6 * 8 + 2] * fVar3 + local_80[iVar1 * 8 + 2];
        local_80[iVar1 * 8 + 3] = local_80[iVar6 * 8 + 3] * fVar3 + local_80[iVar1 * 8 + 3];
        local_80[iVar1 * 8 + 4] = local_80[iVar6 * 8 + 4] * fVar3 + local_80[iVar1 * 8 + 4];
        local_80[iVar1 * 8 + 5] = local_80[iVar6 * 8 + 5] * fVar3 + local_80[iVar1 * 8 + 5];
        local_80[iVar1 * 8 + 6] = local_80[iVar6 * 8 + 6] * fVar3 + local_80[iVar1 * 8 + 6];
        local_80[iVar1 * 8 + 7] = fVar3 * local_80[iVar6 * 8 + 7] + local_80[iVar1 * 8 + 7];
        pfVar2[iVar7] = 0.0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 4);
    iVar9 = iVar9 + -1;
    iVar7 = iVar7 + 1;
    if (iVar9 < 1) {
      iVar7 = 0;
      do {
        iVar9 = local_90[iVar7];
        *param_2 = local_80[iVar9 * 8 + 4];
        param_2[1] = local_80[iVar9 * 8 + 5];
        fVar3 = local_80[iVar9 * 8 + 7];
        param_2[2] = local_80[iVar9 * 8 + 6];
        param_2[3] = fVar3;
        iVar7 = iVar7 + 1;
        param_2 = param_2 + 4;
      } while (iVar7 < 4);
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  return (uint)pfVar5 & 0xffffff00;
}



void __thiscall FUN_1034ea50(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)0.017453292;
  fVar2 = (float10)fsin((float10)param_3[1] * fVar1);
  fVar3 = (float10)fcos((float10)param_3[1] * fVar1);
  fVar4 = (float10)fsin((float10)*param_3 * fVar1);
  fVar5 = (float10)fcos((float10)*param_3 * fVar1);
  fVar6 = (float10)fsin((float10)param_3[2] * fVar1);
  fVar1 = (float10)fcos((float10)param_3[2] * fVar1);
  *param_1 = (float)(fVar5 * fVar3);
  param_1[4] = (float)(fVar5 * fVar2);
  param_1[8] = (float)-fVar4;
  param_1[1] = (float)(fVar6 * fVar4 * fVar3 - fVar1 * fVar2);
  param_1[5] = (float)(fVar1 * fVar3 + (float10)(float)(fVar6 * fVar4) * fVar2);
  param_1[9] = (float)(fVar6 * fVar5);
  param_1[2] = (float)(fVar6 * fVar2 + fVar1 * fVar4 * fVar3);
  param_1[6] = (float)(fVar1 * fVar4 * fVar2 - fVar6 * fVar3);
  param_1[10] = (float)(fVar5 * fVar1);
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[3] = *param_2;
  param_1[7] = param_2[1];
  param_1[0xb] = param_2[2];
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return;
}



void FUN_1034eb20(undefined4 *param_1)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  return;
}



void FUN_1034eb60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == param_2) {
    uVar1 = param_2[1];
    param_2[1] = param_2[4];
    param_2[4] = uVar1;
    uVar1 = param_2[2];
    param_2[2] = param_2[8];
    param_2[8] = uVar1;
    uVar1 = param_2[3];
    param_2[3] = param_2[0xc];
    param_2[0xc] = uVar1;
    uVar1 = param_2[6];
    param_2[6] = param_2[9];
    param_2[9] = uVar1;
    uVar1 = param_2[7];
    param_2[7] = param_2[0xd];
    param_2[0xd] = uVar1;
    uVar1 = param_2[0xb];
    param_2[0xb] = param_2[0xe];
    param_2[0xe] = uVar1;
    return;
  }
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  param_2[3] = param_1[0xc];
  param_2[4] = param_1[1];
  param_2[5] = param_1[5];
  param_2[6] = param_1[9];
  param_2[7] = param_1[0xd];
  param_2[8] = param_1[2];
  param_2[9] = param_1[6];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xe];
  param_2[0xc] = param_1[3];
  param_2[0xd] = param_1[7];
  param_2[0xe] = param_1[0xb];
  param_2[0xf] = param_1[0xf];
  return;
}



void FUN_1034ec20(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != param_2) {
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}



void FUN_1034ec40(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_80 [16];
  float local_40 [16];
  
  pfVar3 = local_80;
  if (param_1 != param_3) {
    pfVar3 = param_1;
  }
  pfVar1 = local_40;
  if (param_2 != param_3) {
    pfVar1 = param_2;
  }
  if ((param_1 == param_3) && (param_1 != local_80)) {
    pfVar4 = local_80;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *param_1;
      param_1 = param_1 + 1;
      pfVar4 = pfVar4 + 1;
    }
  }
  if ((param_2 == param_3) && (param_2 != local_40)) {
    pfVar4 = local_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *param_2;
      param_2 = param_2 + 1;
      pfVar4 = pfVar4 + 1;
    }
  }
  *param_3 = pfVar3[1] * pfVar1[4] +
             pfVar3[2] * pfVar1[8] + *pfVar1 * *pfVar3 + pfVar3[3] * pfVar1[0xc];
  param_3[1] = pfVar3[1] * pfVar1[5] +
               pfVar3[2] * pfVar1[9] + *pfVar3 * pfVar1[1] + pfVar3[3] * pfVar1[0xd];
  param_3[2] = pfVar3[2] * pfVar1[10] +
               pfVar1[2] * *pfVar3 + pfVar3[3] * pfVar1[0xe] + pfVar1[6] * pfVar3[1];
  param_3[3] = pfVar1[0xb] * pfVar3[2] +
               pfVar3[3] * pfVar1[0xf] + *pfVar3 * pfVar1[3] + pfVar1[7] * pfVar3[1];
  param_3[4] = pfVar1[4] * pfVar3[5] +
               pfVar3[6] * pfVar1[8] + *pfVar1 * pfVar3[4] + pfVar3[7] * pfVar1[0xc];
  param_3[5] = pfVar1[1] * pfVar3[4] +
               pfVar1[5] * pfVar3[5] + pfVar3[6] * pfVar1[9] + pfVar3[7] * pfVar1[0xd];
  param_3[6] = pfVar1[2] * pfVar3[4] +
               pfVar3[6] * pfVar1[10] + pfVar3[7] * pfVar1[0xe] + pfVar1[6] * pfVar3[5];
  param_3[7] = pfVar3[4] * pfVar1[3] +
               pfVar3[6] * pfVar1[0xb] + pfVar3[7] * pfVar1[0xf] + pfVar1[7] * pfVar3[5];
  param_3[8] = pfVar1[4] * pfVar3[9] +
               pfVar3[10] * pfVar1[8] + *pfVar1 * pfVar3[8] + pfVar3[0xb] * pfVar1[0xc];
  param_3[9] = pfVar1[1] * pfVar3[8] +
               pfVar1[5] * pfVar3[9] + pfVar3[10] * pfVar1[9] + pfVar3[0xb] * pfVar1[0xd];
  param_3[10] = pfVar1[2] * pfVar3[8] +
                pfVar3[10] * pfVar1[10] + pfVar3[0xb] * pfVar1[0xe] + pfVar1[6] * pfVar3[9];
  param_3[0xb] = pfVar3[8] * pfVar1[3] +
                 pfVar3[10] * pfVar1[0xb] + pfVar3[0xb] * pfVar1[0xf] + pfVar1[7] * pfVar3[9];
  param_3[0xc] = pfVar3[0xe] * pfVar1[8] +
                 pfVar1[4] * pfVar3[0xd] + *pfVar1 * pfVar3[0xc] + pfVar3[0xf] * pfVar1[0xc];
  param_3[0xd] = pfVar1[1] * pfVar3[0xc] +
                 pfVar1[5] * pfVar3[0xd] + pfVar3[0xf] * pfVar1[0xd] + pfVar3[0xe] * pfVar1[9];
  param_3[0xe] = pfVar3[0xe] * pfVar1[10] +
                 pfVar1[2] * pfVar3[0xc] + pfVar3[0xf] * pfVar1[0xe] + pfVar1[6] * pfVar3[0xd];
  param_3[0xf] = pfVar3[0xc] * pfVar1[3] +
                 pfVar3[0xe] * pfVar1[0xb] + pfVar3[0xf] * pfVar1[0xf] + pfVar1[7] * pfVar3[0xd];
  return;
}



void FUN_1034eec0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_c [3];
  
  if (param_2 == param_3) {
    param_2 = local_c;
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_3 = param_1[1] * fVar2 + param_1[2] * fVar3 + *param_1 * fVar1;
  param_3[1] = param_1[6] * fVar3 + param_1[5] * fVar2 + param_1[4] * fVar1;
  param_3[2] = fVar1 * param_1[8] + param_1[9] * fVar2 + param_1[10] * fVar3;
  return;
}



void FUN_1034ef60(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_c [3];
  
  if (param_2 == param_3) {
    param_2 = local_c;
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_1[0xc] * fVar1 + param_1[0xd] * fVar2 + param_1[0xe] * fVar3 + param_1[0xf];
  if (fVar4 != 0.0) {
    fVar4 = 1.0 / fVar4;
  }
  *param_3 = *param_1 * fVar1 + param_1[2] * fVar3 + param_1[1] * fVar2 + param_1[3];
  param_3[1] = param_1[6] * fVar3 + param_1[5] * fVar2 + param_1[4] * fVar1 + param_1[7];
  param_3[2] = fVar3 * param_1[10] + param_1[8] * fVar1 + param_1[9] * fVar2 + param_1[0xb];
  *param_3 = *param_3 * fVar4;
  param_3[1] = param_3[1] * fVar4;
  param_3[2] = fVar4 * param_3[2];
  return;
}



void FUN_1034f040(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[3] = param_2;
  param_1[7] = param_3;
  param_1[0xb] = param_4;
  return;
}



void FUN_1034f090(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1034af30(param_2,param_3,param_1);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}



void FUN_1034f0c0(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.017453292519943295);
  fVar2 = (float10)fcos((float10)param_2 * (float10)0.017453292519943295);
  *param_1 = (float)fVar2;
  param_1[1] = (float)-fVar1;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[4] = (float)fVar1;
  param_1[5] = (float)fVar2;
  param_1[10] = 1.0;
  param_1[0xf] = 1.0;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  return;
}



void FUN_1034f110(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}



void FUN_1034f160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_1034b160(param_2,param_3);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  local_18 = 0;
  local_14 = 0x3f800000;
  local_10 = 0;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  local_18 = 0;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0;
  local_10 = 0;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0;
  local_10 = 0x3f800000;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  FUN_1034ef60(param_1,&local_18,local_c);
  FUN_1034b190(local_c,param_2,param_3);
  return;
}



void FUN_1034f2f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_40 [64];
  
  FUN_1034e7c0(param_1,local_40);
  FUN_1034f160(local_40,param_2,param_3);
  return;
}



void FUN_1034f320(undefined4 *param_1,undefined4 *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  param_2[4] = param_1[1];
  param_2[5] = param_1[5];
  param_2[6] = param_1[9];
  param_2[8] = param_1[2];
  param_2[9] = param_1[6];
  param_2[10] = param_1[10];
  local_18 = -(float)param_1[3];
  local_14 = -(float)param_1[7];
  local_10 = -(float)param_1[0xb];
  FUN_1034eec0(param_2,&local_18,&local_c);
  param_2[3] = local_c;
  param_2[7] = local_8;
  param_2[0xb] = local_4;
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xf] = 0x3f800000;
  return;
}



undefined4 __thiscall FUN_1034f3c0(undefined4 param_1,undefined4 param_2)

{
  FUN_1034f320(param_1,param_2);
  return param_2;
}



void __thiscall FUN_1034f3e0(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  param_2[3] = param_1[0xc];
  param_2[4] = param_1[1];
  param_2[5] = param_1[5];
  param_2[6] = param_1[9];
  param_2[7] = param_1[0xd];
  param_2[8] = param_1[2];
  param_2[9] = param_1[6];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xe];
  param_2[0xc] = param_1[3];
  param_2[0xd] = param_1[7];
  param_2[0xe] = param_1[0xb];
  param_2[0xf] = param_1[0xf];
  return;
}



void FUN_1034f450(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _memset(param_1,0,0x40);
  fVar1 = (float10)param_4;
  fVar2 = (float10)2.0;
  fVar3 = (float10)fptan((float10)param_2 * (float10)0.008726646259971648);
  *param_1 = (float)((fVar1 / (fVar3 * fVar1 * fVar2)) * fVar2);
  fVar3 = (float10)fptan((float10)0.008726646259971648 * (float10)param_3);
  param_1[5] = (float)(fVar2 * (fVar1 / (fVar3 * fVar1 * fVar2)));
  fVar2 = (float10)param_5;
  param_1[10] = (float)-(fVar2 / (fVar1 - fVar2));
  param_1[0xe] = 1.0;
  param_1[0xb] = (float)((fVar1 * fVar2) / (fVar1 - fVar2));
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_18 = 0x3f800000;
  local_4 = 0x3f800000;
  local_40 = 0xbf800000;
  local_2c = 0xbf800000;
  FUN_1034ec40(&local_40,param_1,param_1);
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_2c = 0x3f800000;
  local_18 = 0x3f800000;
  local_4 = 0x3f800000;
  local_34 = 0x3f800000;
  local_24 = 0x3f800000;
  FUN_1034ec40(&local_40,param_1,param_1);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_4 = 0x3f800000;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_40 = 0x3f000000;
  local_2c = 0x3f000000;
  FUN_1034ec40(&local_40,param_1,param_1);
  return;
}



void FUN_1034f5c0(void)

{
  FUN_10363fc0();
  return;
}



undefined4 FUN_1034f5d0(void)

{
  int iVar1;
  
  iVar1 = FUN_10362b70();
  if (iVar1 < 0) {
    return DAT_105ed550;
  }
  if (0x3ff < iVar1) {
    iVar1 = 0x3ff;
  }
  return (&DAT_105ed550)[iVar1];
}



void FUN_1034f610(byte *param_1,float *param_2)

{
  *param_2 = (float)*param_1 * *(float *)(&DAT_10535500 + (char)param_1[3] * 4) * 255.0;
  param_2[1] = (float)param_1[1] * *(float *)(&DAT_10535500 + (char)param_1[3] * 4) * 255.0;
  param_2[2] = (float)param_1[2] * *(float *)(&DAT_10535500 + (char)param_1[3] * 4) * 255.0;
  return;
}



void FUN_1034f680(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  float10 fVar5;
  float fStack00000008;
  int in_stack_00000010;
  int local_10;
  
  iVar4 = 0;
  do {
    FUN_10363fc0();
    iVar1 = FUN_10362b70();
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (0xff < iVar1) {
      iVar1 = 0xff;
    }
    (&DAT_105f3950)[iVar4] = (char)iVar1;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x100);
  local_10 = 0;
  do {
    FUN_10363fc0();
    iVar4 = FUN_10362b70();
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    else if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    (&DAT_105ee550)[local_10] = iVar4;
    local_10 = local_10 + 1;
  } while (local_10 < 0x400);
  iVar4 = 0;
  do {
    fVar5 = (float10)FUN_10363fc0();
    (&DAT_105ebd50)[iVar4] = (float)fVar5;
    fVar5 = (float10)FUN_10363fc0();
    (&DAT_105ed150)[iVar4] = (float)fVar5;
    fVar5 = (float10)FUN_10363fc0();
    (&DAT_105ef550)[iVar4] = (float)fVar5;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x100);
  iVar4 = 0;
  do {
    FUN_10363fc0();
    uVar2 = FUN_10362b70();
    (&DAT_105ed550)[iVar4] = uVar2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x400);
  fStack00000008 = 1.0;
  if (in_stack_00000010 == 2) {
    fStack00000008 = 0.5;
  }
  else if (in_stack_00000010 == 4) {
    fStack00000008 = 0.25;
  }
  iVar4 = 0;
  do {
    fVar5 = (float10)FUN_10363fc0();
    (&DAT_105ef950)[iVar4] = (float)(fVar5 * (float10)fStack00000008);
    if ((float10)1 < fVar5 * (float10)fStack00000008) {
      (&DAT_105ef950)[iVar4] = (float)(float10)1;
    }
    iVar1 = FUN_10362b70();
    if (iVar1 < 0x100) {
      bVar3 = (iVar1 < 0) - 1U & (byte)iVar1;
    }
    else {
      bVar3 = 0xff;
    }
    (&DAT_105ec150)[iVar4] = bVar3;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1000);
  return;
}



uint __fastcall FUN_1034f940(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_EDI;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  uVar1 = param_1;
  uVar3 = param_1;
  do {
    if ((uVar3 & 1) != 0) {
      uVar2 = uVar2 ^ uVar1;
    }
    uVar1 = uVar1 * 2;
    uVar3 = uVar3 >> 1;
    if (0xff < uVar1) {
      uVar1 = uVar1 ^ unaff_EDI;
    }
  } while (uVar3 != 0);
  uVar3 = 0;
  uVar1 = param_1;
  while (uVar2 != 0) {
    if ((uVar2 & 1) != 0) {
      uVar3 = uVar3 ^ uVar1;
    }
    uVar1 = uVar1 * 2;
    uVar2 = uVar2 >> 1;
    if (0xff < uVar1) {
      uVar1 = uVar1 ^ unaff_EDI;
    }
  }
  uVar2 = 0;
  uVar1 = uVar3;
  while (uVar3 != 0) {
    if ((uVar3 & 1) != 0) {
      uVar2 = uVar2 ^ uVar1;
    }
    uVar1 = uVar1 * 2;
    uVar3 = uVar3 >> 1;
    if (0xff < uVar1) {
      uVar1 = uVar1 ^ unaff_EDI;
    }
  }
  uVar1 = 0;
  while (uVar2 != 0) {
    if ((uVar2 & 1) != 0) {
      uVar1 = uVar1 ^ param_1;
    }
    param_1 = param_1 * 2;
    uVar2 = uVar2 >> 1;
    if (0xff < param_1) {
      param_1 = param_1 ^ unaff_EDI;
    }
  }
  return uVar1;
}



void FUN_1034f9d0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    iVar1 = FUN_1034f940();
    uVar3 = 0;
    puVar4 = &DAT_104c9ca8;
    for (uVar2 = iVar1 << 0x18; uVar2 != 0; uVar2 = uVar2 >> 1) {
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar3 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_105f3a58)[iVar5] = uVar3;
    iVar1 = FUN_1034f940();
    uVar3 = 0;
    puVar4 = &DAT_104c9ca8;
    for (uVar2 = iVar1 << 0x10; uVar2 != 0; uVar2 = uVar2 >> 1) {
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar3 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_105f4a58)[iVar5] = uVar3;
    iVar1 = FUN_1034f940();
    uVar3 = 0;
    puVar4 = &DAT_104c9ca8;
    for (uVar2 = iVar1 << 8; uVar2 != 0; uVar2 = uVar2 >> 1) {
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar3 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_105f5a58)[iVar5] = uVar3;
    uVar3 = FUN_1034f940();
    uVar2 = 0;
    puVar4 = &DAT_104c9ca8;
    for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
      if ((uVar3 & 1) != 0) {
        uVar2 = uVar2 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_105f6a58)[iVar5] = uVar2;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x400);
  return;
}



int * __thiscall FUN_1034faf0(int *param_1,int param_2)

{
  int iVar1;
  
  if (DAT_105f7a58 == 0) {
    FUN_1034f9d0();
    DAT_105f7a58 = 1;
  }
  if (param_2 < 1) {
    *param_1 = 1;
    param_1[1] = 8;
  }
  else {
    *param_1 = param_2;
    param_1[1] = param_2 << 4;
  }
  iVar1 = FUN_10001090(-(uint)((int)((ulonglong)(uint)param_1[1] * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)(uint)param_1[1] * 0xc));
  param_1[2] = iVar1;
  return param_1;
}



void __fastcall FUN_1034fb50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)param_1[1]) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + param_1[2]) = 0;
      *(undefined4 *)(iVar1 + 4 + param_1[2]) = 0;
      *(undefined4 *)(iVar1 + 8 + param_1[2]) = 0;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < (int)param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  FUN_10046ec0(param_1[2]);
  return;
}



uint __fastcall FUN_1034fba0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_EDI;
  
  uVar1 = (param_1 >> 0xe | param_1 << 0x12) & 0xffc00 | param_1 >> 0x10 & 0x3ff;
  uVar2 = (param_1 & 0x3ff00) * 4 | param_1 & 0x3ff;
  uVar3 = (uVar2 ^ uVar1) & unaff_EDI[2];
  uVar2 = uVar3 ^ uVar2 ^ unaff_EDI[1];
  uVar1 = *unaff_EDI ^ uVar3 ^ uVar1;
  return (&DAT_105f5a58)[uVar2 >> 10] | (&DAT_105f3a58)[uVar1 >> 10] |
         (&DAT_105f6a58)[uVar2 & 0x3ff] | (&DAT_105f4a58)[uVar1 & 0x3ff];
}



void __thiscall FUN_1034fc20(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_4;
  
  local_4 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  uVar2 = CONCAT31(CONCAT21(CONCAT11(param_2[4],param_2[5]),param_2[6]),param_2[7]);
  if (0 < *(int *)(param_1 + 4) + -1) {
    iVar3 = (*(int *)(param_1 + 4) - 2U >> 1) + 1;
    do {
      uVar1 = FUN_1034fba0();
      local_4 = local_4 ^ uVar1;
      uVar1 = FUN_1034fba0();
      uVar2 = uVar2 ^ uVar1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_3[3] = (char)uVar2;
  param_3[7] = (char)local_4;
  param_3[2] = (char)(uVar2 >> 8);
  param_3[6] = (char)(local_4 >> 8);
  param_3[1] = (char)(uVar2 >> 0x10);
  param_3[5] = (char)(local_4 >> 0x10);
  *param_3 = (char)(uVar2 >> 0x18);
  param_3[4] = (char)(local_4 >> 0x18);
  return;
}



void __thiscall FUN_1034fcf0(int param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_c;
  int local_8;
  
  local_8 = param_3 * 0xc;
  local_c = 0;
  do {
    uVar6 = *(uint *)(param_4 + local_c * 4);
    puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + local_8);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar1 = (ushort *)(param_2 + (uVar6 & 3) * 2);
    puVar2 = (ushort *)(param_2 + (uVar6 + 1 & 3) * 2);
    iVar7 = 0;
    puVar3 = (ushort *)(param_2 + (uVar6 - 2 & 3) * 2);
    puVar4 = (ushort *)(param_2 + (uVar6 - 1 & 3) * 2);
    do {
      uVar6 = (byte)*puVar1 & 1;
      puVar5 = puVar8 + iVar7 % 3;
      *puVar5 = *puVar5 * 2 | uVar6;
      *puVar1 = (ushort)(~uVar6 << 0xf) | *puVar1 >> 1;
      uVar6 = (byte)*puVar2 & 1;
      *puVar5 = *puVar5 * 2 | uVar6;
      *puVar2 = (ushort)(~uVar6 << 0xf) | *puVar2 >> 1;
      uVar6 = (byte)*puVar3 & 1;
      *puVar5 = *puVar5 * 2 | uVar6;
      *puVar3 = (ushort)(~uVar6 << 0xf) | *puVar3 >> 1;
      uVar6 = (byte)*puVar4 & 1;
      *puVar5 = *puVar5 * 2 | uVar6;
      iVar7 = iVar7 + 1;
      *puVar4 = (ushort)(~uVar6 << 0xf) | *puVar4 >> 1;
    } while (iVar7 < 0xf);
    local_c = local_c + 1;
    local_8 = local_8 + 0xc;
  } while (local_c < 8);
  return;
}



void __thiscall FUN_1034fe40(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  if (param_1[1] == 8) {
    local_a = CONCAT11(*param_2,param_2[1]);
    local_c = CONCAT11(param_2[2],param_2[3]);
    local_e = CONCAT11(param_2[4],param_2[5]);
    local_10 = CONCAT11(param_2[6],param_2[7]);
    FUN_1034fcf0(&local_10,0,&DAT_104c9d28);
    return;
  }
  iVar1 = 0;
  local_14 = 0;
  if (0 < *param_1) {
    param_2 = param_2 + 2;
    do {
      local_c = CONCAT11(*param_2,param_2[1]);
      local_a = CONCAT11(param_2[-2],param_2[-1]);
      local_e = CONCAT11(param_2[2],param_2[3]);
      local_10 = CONCAT11(param_2[4],param_2[5]);
      FUN_1034fcf0(&local_10,iVar1,&DAT_104c9d28);
      FUN_1034fcf0(&local_10,(param_1[1] - iVar1) + -8,&DAT_104c9d48);
      local_14 = local_14 + 1;
      param_2 = param_2 + 8;
      iVar1 = iVar1 + 8;
    } while (local_14 < *param_1);
  }
  return;
}



void __fastcall FUN_1034ff40(int *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  param_1[0x14] = 8;
  if ((float)param_1[0xc] != 0.0) {
    param_1[0x14] = 9;
  }
  if ((float)param_1[0xd] != 0.0) {
    param_1[0x14] = param_1[0x14] | 2;
  }
  if ((float)param_1[0xe] != 0.0) {
    param_1[0x14] = param_1[0x14] | 4;
  }
  if (*param_1 == 3) {
    fVar1 = (float10)fcos((float10)(float)param_1[0xf]);
    param_1[0x11] = (int)(float)fVar1;
    fVar2 = (float10)fcos((float10)(float)param_1[0x10]);
    param_1[0x12] = (int)(float)fVar2;
    if (fVar1 - fVar2 <= (float10)1e-10) {
      fVar1 = (float10)1;
    }
    else {
      fVar1 = (float10)1 / (fVar1 - fVar2);
    }
    param_1[0x13] = (int)(float)fVar1;
  }
  if (*param_1 == 2) {
    param_1[4] = param_1[7];
    param_1[5] = param_1[8];
    param_1[6] = param_1[9];
    param_1[4] = (int)((float)param_1[4] * 2e+06);
    param_1[5] = (int)((float)param_1[5] * 2e+06);
    param_1[6] = (int)((float)param_1[6] * 2e+06);
  }
  param_1[0x15] = (int)((float)param_1[10] * (float)param_1[10]);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1034fff0(int param_1,undefined4 param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar5;
  float fVar6;
  undefined1 auVar4 [16];
  float fVar7;
  
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  if (param_5 == '\0') {
    auVar2._4_4_ = param_3[5] * fVar3 + param_3[1] * fVar1 + param_3[9] * fVar5;
    auVar2._0_4_ = param_3[4] * fVar3 + *param_3 * fVar1 + param_3[8] * fVar5;
    auVar2._8_4_ = param_3[6] * fVar3 + param_3[2] * fVar1 + param_3[10] * fVar5;
    auVar2._12_4_ = param_3[7] * fVar3 + param_3[3] * fVar1 + param_3[0xb] * fVar5;
    auVar4 = maxps(_DAT_104c99f0,auVar2);
  }
  else {
    auVar4._0_4_ = (param_3[4] * fVar3 + *param_3 * fVar1 + param_3[8] * fVar5) * 0.5 + 0.5;
    auVar4._4_4_ = (param_3[5] * fVar3 + param_3[1] * fVar1 + param_3[9] * fVar5) * 0.5 + 0.5;
    auVar4._8_4_ = (param_3[6] * fVar3 + param_3[2] * fVar1 + param_3[10] * fVar5) * 0.5 + 0.5;
    auVar4._12_4_ = (param_3[7] * fVar3 + param_3[3] * fVar1 + param_3[0xb] * fVar5) * 0.5 + 0.5;
  }
  fVar1 = *(float *)(param_1 + 4);
  fVar3 = auVar4._0_4_;
  fVar5 = auVar4._4_4_;
  fVar6 = auVar4._8_4_;
  fVar7 = auVar4._12_4_;
  *param_4 = fVar1 * fVar3 + *param_4;
  param_4[1] = fVar1 * fVar5 + param_4[1];
  param_4[2] = fVar1 * fVar6 + param_4[2];
  param_4[3] = fVar1 * fVar7 + param_4[3];
  fVar1 = *(float *)(param_1 + 8);
  param_4[4] = fVar1 * fVar3 + param_4[4];
  param_4[5] = fVar1 * fVar5 + param_4[5];
  param_4[6] = fVar1 * fVar6 + param_4[6];
  param_4[7] = fVar1 * fVar7 + param_4[7];
  fVar1 = *(float *)(param_1 + 0xc);
  param_4[8] = fVar1 * fVar3 + param_4[8];
  param_4[9] = fVar1 * fVar5 + param_4[9];
  param_4[10] = fVar1 * fVar6 + param_4[10];
  param_4[0xb] = fVar1 * fVar7 + param_4[0xb];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_103500f0(int *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 in_XMM6 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 local_70 [8];
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [16];
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar4 = *param_1;
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      FUN_1034fff0(param_2,param_3,param_4,param_5);
      return;
    }
    if (iVar4 != 3) goto LAB_10350188;
  }
  fVar20 = (float)param_1[4];
  fVar17 = (float)param_1[5];
  fVar18 = (float)param_1[6];
  local_40 = fVar20 - *param_2;
  fStack_3c = fVar20 - param_2[1];
  fStack_38 = fVar20 - param_2[2];
  fStack_34 = fVar20 - param_2[3];
  local_30 = fVar17 - param_2[4];
  fStack_2c = fVar17 - param_2[5];
  fStack_28 = fVar17 - param_2[6];
  fStack_24 = fVar17 - param_2[7];
  local_20 = fVar18 - param_2[8];
  fStack_1c = fVar18 - param_2[9];
  fStack_18 = fVar18 - param_2[10];
  fStack_14 = fVar18 - param_2[0xb];
LAB_10350188:
  uVar5 = param_1[0x14];
  auVar16._0_4_ = local_40 * local_40 + local_30 * local_30 + local_20 * local_20;
  auVar16._4_4_ = fStack_3c * fStack_3c + fStack_2c * fStack_2c + fStack_1c * fStack_1c;
  auVar16._8_4_ = fStack_38 * fStack_38 + fStack_28 * fStack_28 + fStack_18 * fStack_18;
  auVar16._12_4_ = fStack_34 * fStack_34 + fStack_24 * fStack_24 + fStack_14 * fStack_14;
  auVar15 = maxps(_DAT_104c9a00,auVar16);
  if ((uVar5 & 1) == 0) {
    fVar20 = 1.1920929e-07;
  }
  else {
    fVar20 = (float)param_1[0xc];
    in_XMM6 = ZEXT416((uint)fVar20);
  }
  fVar17 = fVar20;
  fVar18 = fVar20;
  fVar19 = fVar20;
  if ((uVar5 & 2) != 0) {
    fVar10 = (float)param_1[0xd];
    in_XMM6 = sqrtps(ZEXT416((uint)fVar10),auVar15);
    fVar17 = fVar10 * in_XMM6._0_4_ + fVar20;
    fVar18 = fVar10 * in_XMM6._4_4_ + fVar20;
    fVar19 = fVar10 * in_XMM6._8_4_ + fVar20;
    fVar20 = fVar10 * in_XMM6._12_4_ + fVar20;
  }
  fVar10 = auVar15._4_4_;
  fVar12 = auVar15._8_4_;
  fVar13 = auVar15._12_4_;
  if ((uVar5 & 4) != 0) {
    fVar14 = (float)param_1[0xe];
    in_XMM6 = ZEXT416((uint)fVar14);
    fVar17 = fVar14 * auVar15._0_4_ + fVar17;
    fVar18 = fVar14 * fVar10 + fVar18;
    fVar19 = fVar14 * fVar12 + fVar19;
    fVar20 = fVar14 * fVar13 + fVar20;
  }
  auVar7._4_4_ = fVar18;
  auVar7._0_4_ = fVar17;
  auVar7._8_4_ = fVar19;
  auVar7._12_4_ = fVar20;
  _local_70 = rcpps(in_XMM6,auVar7);
  if ((float)param_1[10] != 0.0) {
    fVar20 = (float)param_1[0x15];
    auVar15._0_4_ = -(uint)(auVar15._0_4_ < fVar20) & local_70._0_4_;
    auVar15._4_4_ = -(uint)(fVar10 < fVar20) & local_70._4_4_;
    auVar15._8_4_ = -(uint)(fVar12 < fVar20) & local_70._8_4_;
    auVar15._12_4_ = -(uint)(fVar13 < fVar20) & local_70._12_4_;
    _local_70 = auVar15;
  }
  auVar16 = rsqrtps(auVar15,auVar16);
  fVar20 = auVar16._0_4_;
  fVar17 = auVar16._4_4_;
  fVar18 = auVar16._8_4_;
  fVar19 = auVar16._12_4_;
  fVar10 = local_30 * fVar20;
  fVar12 = fStack_2c * fVar17;
  fVar13 = fStack_28 * fVar18;
  fVar14 = fStack_24 * fVar19;
  local_20 = local_20 * fVar20;
  fStack_1c = fStack_1c * fVar17;
  fStack_18 = fStack_18 * fVar18;
  fStack_14 = fStack_14 * fVar19;
  fVar20 = fVar20 * local_40;
  fVar17 = fVar17 * fStack_3c;
  fVar18 = fVar18 * fStack_38;
  fVar19 = fVar19 * fStack_34;
  if ((char)param_5 == '\0') {
    auVar6._4_4_ = param_3[5] * fVar12 + param_3[1] * fVar17 + param_3[9] * fStack_1c;
    auVar6._0_4_ = param_3[4] * fVar10 + *param_3 * fVar20 + param_3[8] * local_20;
    auVar6._8_4_ = param_3[6] * fVar13 + param_3[2] * fVar18 + param_3[10] * fStack_18;
    auVar6._12_4_ = param_3[7] * fVar14 + param_3[3] * fVar19 + param_3[0xb] * fStack_14;
    auVar11 = maxps(_DAT_104c99f0,auVar6);
  }
  else {
    auVar11._0_4_ = (param_3[4] * fVar10 + *param_3 * fVar20 + param_3[8] * local_20) * 0.5 + 0.5;
    auVar11._4_4_ = (param_3[5] * fVar12 + param_3[1] * fVar17 + param_3[9] * fStack_1c) * 0.5 + 0.5
    ;
    auVar11._8_4_ =
         (param_3[6] * fVar13 + param_3[2] * fVar18 + param_3[10] * fStack_18) * 0.5 + 0.5;
    auVar11._12_4_ =
         (param_3[7] * fVar14 + param_3[3] * fVar19 + param_3[0xb] * fStack_14) * 0.5 + 0.5;
  }
  if (iVar4 == 3) {
    fVar1 = (float)param_1[7];
    fVar2 = (float)param_1[8];
    fVar3 = (float)param_1[9];
    local_50 = (float)DAT_104c99f0 - (fVar2 * fVar10 + fVar1 * fVar20 + fVar3 * local_20);
    fStack_4c = DAT_104c99f0._4_4_ - (fVar2 * fVar12 + fVar1 * fVar17 + fVar3 * fStack_1c);
    fStack_48 = DAT_104c99f0._8_4_ - (fVar2 * fVar13 + fVar1 * fVar18 + fVar3 * fStack_18);
    fStack_44 = DAT_104c99f0._12_4_ - (fVar2 * fVar14 + fVar1 * fVar19 + fVar3 * fStack_14);
    fVar20 = (float)param_1[0x12];
    fVar17 = (float)param_1[0x13];
    auVar9._0_4_ = (local_50 - fVar20) * fVar17;
    auVar9._4_4_ = (fStack_4c - fVar20) * fVar17;
    auVar9._8_4_ = (fStack_48 - fVar20) * fVar17;
    auVar9._12_4_ = (fStack_44 - fVar20) * fVar17;
    auVar16 = minps(auVar9,_DAT_104c9a00);
    if (((float)param_1[0xb] != 0.0) && ((float)param_1[0xb] != 1.0)) {
      local_60 = auVar16;
      uVar8 = FUN_10362b70();
      FUN_10350a10(local_60,uVar8);
    }
    fVar20 = (float)param_1[0x12];
    fVar17 = auVar11._0_4_;
    fVar18 = auVar11._8_4_;
    fVar19 = auVar11._12_4_;
    auVar11._4_4_ = (float)(-(uint)(fVar20 < fStack_4c) & (uint)(auVar16._4_4_ * auVar11._4_4_));
    auVar11._0_4_ = (float)(-(uint)(fVar20 < local_50) & (uint)(auVar16._0_4_ * fVar17));
    auVar11._8_4_ = (float)(-(uint)(fVar20 < fStack_48) & (uint)(auVar16._8_4_ * fVar18));
    auVar11._12_4_ = (float)(-(uint)(fVar20 < fStack_44) & (uint)(auVar16._12_4_ * fVar19));
  }
  fVar20 = (float)param_1[1];
  fVar17 = auVar11._0_4_ * (float)local_70._0_4_;
  fVar18 = auVar11._4_4_ * (float)local_70._4_4_;
  fStack_68 = auVar11._8_4_ * fStack_68;
  fStack_64 = auVar11._12_4_ * fStack_64;
  *param_4 = fVar20 * fVar17 + *param_4;
  param_4[1] = fVar20 * fVar18 + param_4[1];
  param_4[2] = fVar20 * fStack_68 + param_4[2];
  param_4[3] = fVar20 * fStack_64 + param_4[3];
  fVar20 = (float)param_1[2];
  param_4[4] = fVar20 * fVar17 + param_4[4];
  param_4[5] = fVar20 * fVar18 + param_4[5];
  param_4[6] = fVar20 * fStack_68 + param_4[6];
  param_4[7] = fVar20 * fStack_64 + param_4[7];
  fVar20 = (float)param_1[3];
  param_4[8] = fVar20 * fVar17 + param_4[8];
  param_4[9] = fVar20 * fVar18 + param_4[9];
  param_4[10] = fVar20 * fStack_68 + param_4[10];
  param_4[0xb] = fVar20 * fStack_64 + param_4[0xb];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10350420(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  undefined1 auVar14 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 in_XMM7 [16];
  undefined1 auVar18 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar4 = *param_1;
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      return;
    }
    if (iVar4 != 3) goto LAB_103504a1;
  }
  fVar10 = (float)param_1[4];
  fVar11 = (float)param_1[5];
  fVar12 = (float)param_1[6];
  local_40 = fVar10 - *param_2;
  fStack_3c = fVar10 - param_2[1];
  fStack_38 = fVar10 - param_2[2];
  fStack_34 = fVar10 - param_2[3];
  local_30 = fVar11 - param_2[4];
  fStack_2c = fVar11 - param_2[5];
  fStack_28 = fVar11 - param_2[6];
  fStack_24 = fVar11 - param_2[7];
  local_20 = fVar12 - param_2[8];
  fStack_1c = fVar12 - param_2[9];
  fStack_18 = fVar12 - param_2[10];
  fStack_14 = fVar12 - param_2[0xb];
LAB_103504a1:
  uVar5 = param_1[0x14];
  fVar10 = local_30 * local_30 + local_40 * local_40 + local_20 * local_20;
  fVar11 = fStack_2c * fStack_2c + fStack_3c * fStack_3c + fStack_1c * fStack_1c;
  fVar12 = fStack_28 * fStack_28 + fStack_38 * fStack_38 + fStack_18 * fStack_18;
  fVar13 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + fStack_14 * fStack_14;
  auVar17._4_4_ = fVar11;
  auVar17._0_4_ = fVar10;
  auVar17._8_4_ = fVar12;
  auVar17._12_4_ = fVar13;
  auVar14 = maxps(_DAT_104c9a00,auVar17);
  if ((uVar5 & 1) == 0) {
    auVar18._0_4_ = 1.1920929e-07;
  }
  else {
    auVar18._0_4_ = (float)param_1[0xc];
  }
  auVar18._4_4_ = auVar18._0_4_;
  auVar18._8_4_ = auVar18._0_4_;
  auVar18._12_4_ = auVar18._0_4_;
  if ((uVar5 & 2) != 0) {
    auVar18._4_4_ = (float)param_1[0xd];
    auVar17 = sqrtps(ZEXT416((uint)auVar18._4_4_),auVar14);
    in_XMM7._0_4_ = auVar18._4_4_ * auVar17._0_4_ + auVar18._0_4_;
    in_XMM7._4_4_ = auVar18._4_4_ * auVar17._4_4_ + auVar18._0_4_;
    in_XMM7._8_4_ = auVar18._4_4_ * auVar17._8_4_ + auVar18._0_4_;
    in_XMM7._12_4_ = auVar18._4_4_ * auVar17._12_4_ + auVar18._0_4_;
    auVar18._0_4_ = in_XMM7._0_4_;
    auVar18._4_4_ = in_XMM7._4_4_;
    auVar18._8_4_ = in_XMM7._8_4_;
    auVar18._12_4_ = in_XMM7._12_4_;
  }
  fVar15 = auVar14._8_4_;
  fVar16 = auVar14._12_4_;
  if ((uVar5 & 4) != 0) {
    fVar1 = (float)param_1[0xe];
    auVar18._0_4_ = fVar1 * auVar14._0_4_ + auVar18._0_4_;
    auVar18._4_4_ = fVar1 * auVar14._4_4_ + auVar18._4_4_;
    auVar18._8_4_ = fVar1 * fVar15 + auVar18._8_4_;
    auVar18._12_4_ = fVar1 * fVar16 + auVar18._12_4_;
    in_XMM7 = auVar18;
  }
  auVar7._4_4_ = auVar18._4_4_;
  auVar7._0_4_ = auVar18._0_4_;
  auVar7._8_4_ = auVar18._8_4_;
  auVar7._12_4_ = auVar18._12_4_;
  local_80 = rcpps(in_XMM7,auVar7);
  if ((float)param_1[10] != 0.0) {
    auVar18._0_4_ = (float)param_1[0x15];
    auVar14._0_8_ =
         CONCAT44(-(uint)(auVar14._4_4_ < auVar18._0_4_) & local_80._4_4_,
                  -(uint)(auVar14._0_4_ < auVar18._0_4_) & local_80._0_4_);
    auVar14._8_4_ = -(uint)(fVar15 < auVar18._0_4_) & local_80._8_4_;
    auVar14._12_4_ = -(uint)(fVar16 < auVar18._0_4_) & local_80._12_4_;
    local_80._8_4_ = auVar14._8_4_;
    local_80._0_8_ = auVar14._0_8_;
    local_80._12_4_ = auVar14._12_4_;
  }
  auVar18._0_4_ = 1.0;
  auVar18._4_4_ = 1.0;
  auVar18._8_4_ = 1.0;
  auVar18._12_4_ = 1.0;
  auVar6._4_4_ = fVar11;
  auVar6._0_4_ = fVar10;
  auVar6._8_4_ = fVar12;
  auVar6._12_4_ = fVar13;
  auVar17 = rsqrtps(auVar14,auVar6);
  fVar10 = auVar17._0_4_;
  fVar11 = auVar17._4_4_;
  fVar12 = auVar17._8_4_;
  fVar13 = auVar17._12_4_;
  local_50 = 1.0;
  fStack_4c = 1.0;
  fStack_48 = 1.0;
  fStack_44 = 1.0;
  if (iVar4 == 3) {
    fVar15 = (float)param_1[7];
    fVar16 = (float)param_1[8];
    fVar1 = (float)param_1[9];
    fVar2 = (float)param_1[0x12];
    fVar3 = (float)param_1[0x13];
    local_60 = 0.0 - (fVar15 * fVar10 * local_40 + fVar16 * local_30 * fVar10 +
                     fVar1 * local_20 * fVar10);
    fStack_5c = 0.0 - (fVar15 * fVar11 * fStack_3c + fVar16 * fStack_2c * fVar11 +
                      fVar1 * fStack_1c * fVar11);
    fStack_58 = 0.0 - (fVar15 * fVar12 * fStack_38 + fVar16 * fStack_28 * fVar12 +
                      fVar1 * fStack_18 * fVar12);
    fStack_54 = 0.0 - (fVar15 * fVar13 * fStack_34 + fVar16 * fStack_24 * fVar13 +
                      fVar1 * fStack_14 * fVar13);
    auVar9._0_4_ = (local_60 - fVar2) * fVar3;
    auVar9._4_4_ = (fStack_5c - fVar2) * fVar3;
    auVar9._8_4_ = (fStack_58 - fVar2) * fVar3;
    auVar9._12_4_ = (fStack_54 - fVar2) * fVar3;
    auVar17 = minps(auVar9,_DAT_104c9a00);
    if ((float)param_1[0xb] != 0.0) {
      if ((float)param_1[0xb] != 1.0) {
        local_70 = auVar17;
        uVar8 = FUN_10362b70();
        FUN_10350a10(local_70,uVar8);
        auVar18._0_4_ = local_50;
        auVar18._4_4_ = fStack_4c;
        auVar18._8_4_ = fStack_48;
        auVar18._12_4_ = fStack_44;
      }
    }
    fVar10 = (float)param_1[0x12];
    auVar18._0_4_ = (float)(-(uint)(fVar10 < local_60) & (uint)(auVar17._0_4_ * auVar18._0_4_));
    auVar18._4_4_ = (float)(-(uint)(fVar10 < fStack_5c) & (uint)(auVar17._4_4_ * auVar18._4_4_));
    auVar18._8_4_ = (float)(-(uint)(fVar10 < fStack_58) & (uint)(auVar17._8_4_ * auVar18._8_4_));
    auVar18._12_4_ = (float)(-(uint)(fVar10 < fStack_54) & (uint)(auVar17._12_4_ * auVar18._12_4_));
  }
  fVar10 = (float)param_1[1];
  auVar18._0_4_ = auVar18._0_4_ * local_80._0_4_;
  auVar18._4_4_ = auVar18._4_4_ * local_80._4_4_;
  auVar18._8_4_ = auVar18._8_4_ * local_80._8_4_;
  auVar18._12_4_ = auVar18._12_4_ * local_80._12_4_;
  *param_3 = fVar10 * auVar18._0_4_ + *param_3;
  param_3[1] = fVar10 * auVar18._4_4_ + param_3[1];
  param_3[2] = fVar10 * auVar18._8_4_ + param_3[2];
  param_3[3] = fVar10 * auVar18._12_4_ + param_3[3];
  fVar10 = (float)param_1[2];
  param_3[4] = fVar10 * auVar18._0_4_ + param_3[4];
  param_3[5] = fVar10 * auVar18._4_4_ + param_3[5];
  param_3[6] = fVar10 * auVar18._8_4_ + param_3[6];
  param_3[7] = fVar10 * auVar18._12_4_ + param_3[7];
  fVar10 = (float)param_1[3];
  param_3[8] = fVar10 * auVar18._0_4_ + param_3[8];
  param_3[9] = fVar10 * auVar18._4_4_ + param_3[9];
  param_3[10] = fVar10 * auVar18._8_4_ + param_3[10];
  param_3[0xb] = fVar10 * auVar18._12_4_ + param_3[0xb];
                    // WARNING: Read-only address (ram,0x104c9a00) is written
  return;
}



void __thiscall FUN_103506e0(int param_1,float param_2,float param_3)

{
  float fVar1;
  char cVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_3 < param_2) {
    Warning();
    param_3 = param_2 + param_2;
  }
  local_c = 0.0;
  local_8 = 1.0;
  local_4 = 0.0;
  cVar2 = FUN_1034d820(0,0x3f800000,param_2,0x40000000,param_3,0x43800000,&local_c,&local_8,&local_4
                      );
  if (cVar2 == '\0') {
    Warning("can\'t solve quadratic for light %f %f\n",(double)param_2,(double)param_3);
  }
  fVar1 = 2.0 / ((local_c * param_2 + local_8) * param_2 + local_4);
  *(float *)(param_1 + 0x38) = fVar1 * local_c;
  *(float *)(param_1 + 0x34) = fVar1 * local_8;
  *(float *)(param_1 + 0x30) = local_4 * fVar1;
  return;
}



// WARNING: Removing unreachable block (ram,0x10350870)
// WARNING: Removing unreachable block (ram,0x1035081c)
// WARNING: Removing unreachable block (ram,0x10350847)
// WARNING: Removing unreachable block (ram,0x10350898)

void __thiscall FUN_103507e0(int param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x370) = param_1 + 0x170;
  *(int *)(param_1 + 0x374) = param_1 + 0x360;
  pfVar2 = (float *)(param_1 + 8);
  iVar3 = 0x37;
  do {
    pfVar2[-2] = (float)(param_2 >> 0x10) * 1.5258789e-05;
    uVar1 = param_2 * -0x44bf19d3 + 0xbb40e62d;
    pfVar2[-1] = (float)(uVar1 >> 0x10) * 1.5258789e-05;
    uVar1 = uVar1 * -0x44bf19d3 + 0xbb40e62d;
    *pfVar2 = (float)(uVar1 >> 0x10) * 1.5258789e-05;
    uVar1 = uVar1 * -0x44bf19d3 + 0xbb40e62d;
    pfVar2[1] = (float)(uVar1 >> 0x10) * 1.5258789e-05;
    param_2 = uVar1 * -0x44bf19d3 + 0xbb40e62d;
    pfVar2 = pfVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



void __thiscall FUN_103508d0(uint param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pfVar1 = *(float **)(param_1 + 0x374);
  pfVar2 = *(float **)(param_1 + 0x370);
  fVar3 = (*pfVar2 + *pfVar1) - (float)(-(uint)(1.0 <= *pfVar2 + *pfVar1) & 0x3f800000);
  fVar4 = (pfVar2[1] + pfVar1[1]) - (float)(-(uint)(1.0 <= pfVar2[1] + pfVar1[1]) & 0x3f800000);
  fVar5 = (pfVar2[2] + pfVar1[2]) - (float)(-(uint)(1.0 <= pfVar2[2] + pfVar1[2]) & 0x3f800000);
  fVar6 = (pfVar2[3] + pfVar1[3]) - (float)(-(uint)(1.0 <= pfVar2[3] + pfVar1[3]) & 0x3f800000);
  *pfVar1 = fVar3;
  pfVar1[1] = fVar4;
  pfVar1[2] = fVar5;
  pfVar1[3] = fVar6;
  *(int *)(param_1 + 0x370) = *(int *)(param_1 + 0x370) + -0x10;
  if (*(uint *)(param_1 + 0x370) < param_1) {
    *(uint *)(param_1 + 0x370) = param_1 + 0x360;
  }
  *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + -0x10;
  if (*(uint *)(param_1 + 0x374) < param_1) {
    *(uint *)(param_1 + 0x374) = param_1 + 0x360;
  }
  *param_2 = fVar3;
  param_2[1] = fVar4;
  param_2[2] = fVar5;
  param_2[3] = fVar6;
  return;
}



void FUN_10350950(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_105f7a70;
  iVar2 = 0;
  do {
    FUN_103507e0(iVar2 + param_1);
    puVar1 = puVar1 + 0x380;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x105fea70);
  return;
}



void FUN_10350980(void)

{
  undefined1 local_20 [28];
  
  FUN_103508d0(local_20);
  return;
}



uint FUN_103509b0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  do {
    uVar2 = 0;
    piVar3 = &DAT_105fea70;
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
          return uVar2;
        }
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < 0x20);
    ThreadSleep(0);
  } while( true );
}



void FUN_10350a00(int param_1)

{
  (&DAT_105fea70)[param_1] = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10350a10(undefined1 (*param_1) [16],uint param_2)

{
  uint uVar1;
  float fVar2;
  float fVar5;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar6;
  undefined1 in_XMM1 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  auVar4 = _DAT_104c9a00;
  if ((uVar1 & 3) != 0) {
    auVar7 = sqrtps(in_XMM1,*param_1);
    auVar3 = _DAT_104c9a00;
    if ((uVar1 & 1) != 0) {
      auVar3 = sqrtps(_DAT_104c9a00,auVar7);
    }
    auVar4 = auVar3;
    if ((uVar1 & 2) != 0) {
      auVar4._4_4_ = auVar7._4_4_ * auVar3._4_4_;
      auVar4._0_4_ = auVar7._0_4_ * auVar3._0_4_;
      auVar4._8_4_ = auVar7._8_4_ * auVar3._8_4_;
      auVar4._12_4_ = auVar7._12_4_ * auVar3._12_4_;
    }
  }
  fVar8 = *(float *)*param_1;
  fVar9 = *(float *)(*param_1 + 4);
  fVar10 = *(float *)(*param_1 + 8);
  fVar11 = *(float *)(*param_1 + 0xc);
  uVar1 = (int)uVar1 >> 2;
  while( true ) {
    if ((uVar1 & 1) != 0) {
      fVar2 = auVar4._0_4_;
      fVar5 = auVar4._8_4_;
      fVar6 = auVar4._12_4_;
      auVar4._4_4_ = fVar9 * auVar4._4_4_;
      auVar4._0_4_ = fVar8 * fVar2;
      auVar4._8_4_ = fVar10 * fVar5;
      auVar4._12_4_ = fVar11 * fVar6;
    }
    uVar1 = (int)uVar1 >> 1;
    if (uVar1 == 0) break;
    fVar8 = fVar8 * fVar8;
    fVar9 = fVar9 * fVar9;
    fVar10 = fVar10 * fVar10;
    fVar11 = fVar11 * fVar11;
  }
  if ((int)param_2 < 0) {
    auVar3._0_8_ = CONCAT44(-(uint)(auVar4._4_4_ == 0.0),-(uint)(auVar4._0_4_ == 0.0)) &
                   0x3400000034000000;
    auVar3._8_4_ = -(uint)(auVar4._8_4_ == 0.0) & 0x34000000;
    auVar3._12_4_ = -(uint)(auVar4._12_4_ == 0.0) & 0x34000000;
    rcpps(auVar4,auVar3 | auVar4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10350a90(void)

{
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10351240(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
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
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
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
  float fVar72;
  float fVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  
  uVar76 = (uint)(*param_2 + _DAT_10537f30) & _DAT_10537f40;
  uVar82 = (uint)(param_2[1] + fRam10537f34) & uRam10537f44;
  uVar88 = (uint)(param_2[2] + fRam10537f38) & uRam10537f48;
  uVar94 = (uint)(param_2[3] + fRam10537f3c) & uRam10537f4c;
  uVar77 = (uint)(*param_3 + _DAT_10537f30) & _DAT_10537f40;
  uVar83 = (uint)(param_3[1] + fRam10537f34) & uRam10537f44;
  uVar89 = (uint)(param_3[2] + fRam10537f38) & uRam10537f48;
  uVar95 = (uint)(param_3[3] + fRam10537f3c) & uRam10537f4c;
  fVar62 = (float)(uVar76 & 0xff) * 0.00390625;
  uVar78 = (uint)(*param_4 + _DAT_10537f30) & _DAT_10537f40;
  uVar84 = (uint)(param_4[1] + fRam10537f34) & uRam10537f44;
  uVar90 = (uint)(param_4[2] + fRam10537f38) & uRam10537f48;
  uVar96 = (uint)(param_4[3] + fRam10537f3c) & uRam10537f4c;
  uVar76 = uVar76 >> 8;
  uVar75 = uVar77 >> 8;
  fVar63 = (float)(uVar77 & 0xff) * 0.00390625;
  uVar77 = *(int *)(&DAT_10535730 + (uVar76 & 0xff) * 4) + uVar75;
  uVar74 = uVar78 >> 8;
  fVar64 = (float)(uVar78 & 0xff) * 0.00390625;
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar77 & 0xff) * 4) + uVar74 & 0xff) * 4) * 0xc;
  fVar80 = *(float *)(&DAT_10537334 + iVar1);
  fVar81 = *(float *)(&DAT_10537338 + iVar1);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar77 & 0xff) * 4) + uVar74 + 1 & 0xff) * 4) * 0xc;
  fVar101 = *(float *)(&DAT_10537334 + iVar1);
  fVar102 = *(float *)(&DAT_10537338 + iVar1);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar77 + 1 & 0xff) * 4) + uVar74 & 0xff) * 4) * 0xc;
  uVar75 = uVar75 + *(int *)(&DAT_10535730 + (uVar76 + 1 & 0xff) * 4);
  fVar8 = *(float *)(&DAT_10537334 + iVar1);
  fVar9 = *(float *)(&DAT_10537338 + iVar1);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar77 + 1 & 0xff) * 4) + uVar74 + 1 & 0xff) * 4) * 0xc
  ;
  fVar10 = *(float *)(&DAT_10537334 + iVar1);
  fVar11 = *(float *)(&DAT_10537338 + iVar1);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar75 & 0xff) * 4) + uVar74 & 0xff) * 4) * 0xc;
  fVar12 = *(float *)(&DAT_10537334 + iVar1);
  fVar13 = *(float *)(&DAT_10537338 + iVar1);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar75 & 0xff) * 4) + uVar74 + 1 & 0xff) * 4) * 0xc;
  fVar14 = *(float *)(&DAT_10537334 + iVar1);
  fVar15 = *(float *)(&DAT_10537338 + iVar1);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar75 + 1 & 0xff) * 4) + uVar74 & 0xff) * 4) * 0xc;
  fVar16 = *(float *)(&DAT_10537334 + iVar1);
  fVar17 = *(float *)(&DAT_10537338 + iVar1);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar75 + 1 & 0xff) * 4) + uVar74 + 1 & 0xff) * 4) * 0xc
  ;
  fVar18 = *(float *)(&DAT_10537334 + iVar1);
  fVar19 = *(float *)(&DAT_10537338 + iVar1);
  fVar65 = (float)(uVar82 & 0xff) * 0.00390625;
  uVar82 = uVar82 >> 8;
  fVar66 = (float)(uVar83 & 0xff) * 0.00390625;
  uVar83 = uVar83 >> 8;
  uVar76 = *(int *)(&DAT_10535730 + (uVar82 & 0xff) * 4) + uVar83;
  uVar78 = uVar84 >> 8;
  fVar67 = (float)(uVar84 & 0xff) * 0.00390625;
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar76 & 0xff) * 4) + uVar78 & 0xff) * 4) * 0xc;
  fVar86 = *(float *)(&DAT_10537334 + iVar1);
  fVar87 = *(float *)(&DAT_10537338 + iVar1);
  iVar2 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar76 & 0xff) * 4) + uVar78 + 1 & 0xff) * 4) * 0xc;
  fVar104 = *(float *)(&DAT_10537334 + iVar2);
  fVar105 = *(float *)(&DAT_10537338 + iVar2);
  iVar2 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar76 + 1 & 0xff) * 4) + uVar78 & 0xff) * 4) * 0xc;
  fVar20 = *(float *)(&DAT_10537334 + iVar2);
  uVar83 = uVar83 + *(int *)(&DAT_10535730 + (uVar82 + 1 & 0xff) * 4);
  fVar21 = *(float *)(&DAT_10537338 + iVar2);
  fVar22 = *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar76 + 1 & 0xff) * 4) + uVar78 + 1 & 0xff)
                             * 4) * 0xc);
  iVar3 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar76 + 1 & 0xff) * 4) + uVar78 + 1 & 0xff) * 4) * 0xc
  ;
  fVar23 = *(float *)(&DAT_10537334 + iVar3);
  fVar24 = *(float *)(&DAT_10537338 + iVar3);
  iVar3 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar83 & 0xff) * 4) + uVar78 & 0xff) * 4) * 0xc;
  fVar25 = *(float *)(&DAT_10537334 + iVar3);
  fVar26 = *(float *)(&DAT_10537338 + iVar3);
  iVar3 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar83 & 0xff) * 4) + uVar78 + 1 & 0xff) * 4) * 0xc;
  fVar27 = *(float *)(&DAT_10537334 + iVar3);
  fVar28 = *(float *)(&DAT_10537338 + iVar3);
  iVar3 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar83 + 1 & 0xff) * 4) + uVar78 & 0xff) * 4) * 0xc;
  fVar29 = *(float *)(&DAT_10537334 + iVar3);
  fVar30 = *(float *)(&DAT_10537338 + iVar3);
  fVar31 = *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar83 + 1 & 0xff) * 4) + uVar78 + 1 & 0xff)
                             * 4) * 0xc);
  iVar3 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar83 + 1 & 0xff) * 4) + uVar78 + 1 & 0xff) * 4) * 0xc
  ;
  fVar32 = *(float *)(&DAT_10537334 + iVar3);
  fVar33 = *(float *)(&DAT_10537338 + iVar3);
  fVar68 = (float)(uVar88 & 0xff) * 0.00390625;
  uVar88 = uVar88 >> 8;
  fVar69 = (float)(uVar89 & 0xff) * 0.00390625;
  uVar89 = uVar89 >> 8;
  uVar82 = *(int *)(&DAT_10535730 + (uVar88 & 0xff) * 4) + uVar89;
  fVar70 = (float)(uVar90 & 0xff) * 0.00390625;
  uVar90 = uVar90 >> 8;
  iVar3 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 & 0xff) * 4) + uVar90 & 0xff) * 4) * 0xc;
  fVar92 = *(float *)(&DAT_10537334 + iVar3);
  fVar93 = *(float *)(&DAT_10537338 + iVar3);
  iVar4 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 & 0xff) * 4) + uVar90 + 1 & 0xff) * 4) * 0xc;
  uVar89 = uVar89 + *(int *)(&DAT_10535730 + (uVar88 + 1 & 0xff) * 4);
  fVar107 = *(float *)(&DAT_10537334 + iVar4);
  fVar108 = *(float *)(&DAT_10537338 + iVar4);
  iVar5 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar90 & 0xff) * 4) * 0xc;
  fVar34 = *(float *)(&DAT_10537334 + iVar5);
  fVar35 = *(float *)(&DAT_10537338 + iVar5);
  fVar36 = *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar90 + 1 & 0xff)
                             * 4) * 0xc);
  iVar6 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar90 + 1 & 0xff) * 4) * 0xc
  ;
  fVar37 = *(float *)(&DAT_10537334 + iVar6);
  fVar38 = *(float *)(&DAT_10537338 + iVar6);
  iVar6 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar89 & 0xff) * 4) + uVar90 & 0xff) * 4) * 0xc;
  fVar39 = *(float *)(&DAT_10537334 + iVar6);
  fVar40 = *(float *)(&DAT_10537338 + iVar6);
  iVar6 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar89 & 0xff) * 4) + uVar90 + 1 & 0xff) * 4) * 0xc;
  fVar41 = *(float *)(&DAT_10537334 + iVar6);
  fVar42 = *(float *)(&DAT_10537338 + iVar6);
  iVar6 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar89 + 1 & 0xff) * 4) + uVar90 & 0xff) * 4) * 0xc;
  fVar43 = *(float *)(&DAT_10537334 + iVar6);
  fVar44 = *(float *)(&DAT_10537338 + iVar6);
  fVar45 = *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar89 + 1 & 0xff) * 4) + uVar90 + 1 & 0xff)
                             * 4) * 0xc);
  iVar6 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar89 + 1 & 0xff) * 4) + uVar90 + 1 & 0xff) * 4) * 0xc
  ;
  fVar46 = *(float *)(&DAT_10537334 + iVar6);
  fVar47 = *(float *)(&DAT_10537338 + iVar6);
  fVar71 = (float)(uVar94 & 0xff) * 0.00390625;
  uVar94 = uVar94 >> 8;
  fVar72 = (float)(uVar95 & 0xff) * 0.00390625;
  uVar95 = uVar95 >> 8;
  uVar82 = *(int *)(&DAT_10535730 + (uVar94 & 0xff) * 4) + uVar95;
  uVar88 = uVar96 >> 8;
  fVar73 = (float)(uVar96 & 0xff) * 0.00390625;
  iVar6 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 & 0xff) * 4) + uVar88 & 0xff) * 4) * 0xc;
  fVar98 = *(float *)(&DAT_10537334 + iVar6);
  fVar99 = *(float *)(&DAT_10537338 + iVar6);
  iVar7 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 & 0xff) * 4) + uVar88 + 1 & 0xff) * 4) * 0xc;
  fVar110 = *(float *)(&DAT_10537334 + iVar7);
  fVar111 = *(float *)(&DAT_10537338 + iVar7);
  iVar7 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar88 & 0xff) * 4) * 0xc;
  fVar48 = *(float *)(&DAT_10537334 + iVar7);
  uVar95 = uVar95 + *(int *)(&DAT_10535730 + (uVar94 + 1 & 0xff) * 4);
  fVar49 = *(float *)(&DAT_10537338 + iVar7);
  fVar50 = *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar88 + 1 & 0xff)
                             * 4) * 0xc);
  iVar7 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar88 + 1 & 0xff) * 4) * 0xc
  ;
  fVar51 = *(float *)(&DAT_10537334 + iVar7);
  fVar52 = *(float *)(&DAT_10537338 + iVar7);
  iVar7 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar95 & 0xff) * 4) + uVar88 & 0xff) * 4) * 0xc;
  fVar53 = *(float *)(&DAT_10537334 + iVar7);
  fVar54 = *(float *)(&DAT_10537338 + iVar7);
  iVar7 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar95 & 0xff) * 4) + uVar88 + 1 & 0xff) * 4) * 0xc;
  fVar55 = *(float *)(&DAT_10537334 + iVar7);
  fVar56 = *(float *)(&DAT_10537338 + iVar7);
  iVar7 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar95 + 1 & 0xff) * 4) + uVar88 & 0xff) * 4) * 0xc;
  fVar57 = *(float *)(&DAT_10537334 + iVar7);
  fVar58 = *(float *)(&DAT_10537338 + iVar7);
  fVar79 = (*(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar75 & 0xff) * 4) + uVar74 & 0xff) * 4) *
                      0xc) -
           *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar77 & 0xff) * 4) + uVar74 & 0xff) * 4) *
                     0xc)) * fVar62 +
           *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar77 & 0xff) * 4) + uVar74 & 0xff) * 4) *
                     0xc);
  fVar85 = (*(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar83 & 0xff) * 4) + uVar78 & 0xff) * 4) *
                      0xc) - *(float *)(&DAT_10537330 + iVar1)) * fVar65 +
           *(float *)(&DAT_10537330 + iVar1);
  fVar91 = (*(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar89 & 0xff) * 4) + uVar90 & 0xff) * 4) *
                      0xc) - *(float *)(&DAT_10537330 + iVar3)) * fVar68 +
           *(float *)(&DAT_10537330 + iVar3);
  fVar97 = (*(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar95 & 0xff) * 4) + uVar88 & 0xff) * 4) *
                      0xc) - *(float *)(&DAT_10537330 + iVar6)) * fVar71 +
           *(float *)(&DAT_10537330 + iVar6);
  fVar100 = (*(float *)(&DAT_10537330 +
                       *(int *)(&DAT_10535f30 +
                               (*(int *)(&DAT_10535b30 + (uVar75 & 0xff) * 4) + uVar74 + 1 & 0xff) *
                               4) * 0xc) -
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar77 & 0xff) * 4) + uVar74 + 1 & 0xff) *
                              4) * 0xc)) * fVar62 +
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar77 & 0xff) * 4) + uVar74 + 1 & 0xff) *
                              4) * 0xc);
  fVar103 = (*(float *)(&DAT_10537330 +
                       *(int *)(&DAT_10535f30 +
                               (*(int *)(&DAT_10535b30 + (uVar83 & 0xff) * 4) + uVar78 + 1 & 0xff) *
                               4) * 0xc) -
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar76 & 0xff) * 4) + uVar78 + 1 & 0xff) *
                              4) * 0xc)) * fVar65 +
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar76 & 0xff) * 4) + uVar78 + 1 & 0xff) *
                              4) * 0xc);
  fVar106 = (*(float *)(&DAT_10537330 +
                       *(int *)(&DAT_10535f30 +
                               (*(int *)(&DAT_10535b30 + (uVar89 & 0xff) * 4) + uVar90 + 1 & 0xff) *
                               4) * 0xc) - *(float *)(&DAT_10537330 + iVar4)) * fVar68 +
            *(float *)(&DAT_10537330 + iVar4);
  fVar109 = (*(float *)(&DAT_10537330 +
                       *(int *)(&DAT_10535f30 +
                               (*(int *)(&DAT_10535b30 + (uVar95 & 0xff) * 4) + uVar88 + 1 & 0xff) *
                               4) * 0xc) -
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar82 & 0xff) * 4) + uVar88 + 1 & 0xff) *
                              4) * 0xc)) * fVar71 +
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar82 & 0xff) * 4) + uVar88 + 1 & 0xff) *
                              4) * 0xc);
  fVar79 = (((*(float *)(&DAT_10537330 +
                        *(int *)(&DAT_10535f30 +
                                (*(int *)(&DAT_10535b30 + (uVar75 + 1 & 0xff) * 4) + uVar74 & 0xff)
                                * 4) * 0xc) -
             *(float *)(&DAT_10537330 +
                       *(int *)(&DAT_10535f30 +
                               (*(int *)(&DAT_10535b30 + (uVar77 + 1 & 0xff) * 4) + uVar74 & 0xff) *
                               4) * 0xc)) * fVar62 +
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar77 + 1 & 0xff) * 4) + uVar74 & 0xff) *
                              4) * 0xc)) - fVar79) * fVar63 + fVar79;
  fVar85 = (((*(float *)(&DAT_10537330 +
                        *(int *)(&DAT_10535f30 +
                                (*(int *)(&DAT_10535b30 + (uVar83 + 1 & 0xff) * 4) + uVar78 & 0xff)
                                * 4) * 0xc) - *(float *)(&DAT_10537330 + iVar2)) * fVar65 +
            *(float *)(&DAT_10537330 + iVar2)) - fVar85) * fVar66 + fVar85;
  fVar91 = (((*(float *)(&DAT_10537330 +
                        *(int *)(&DAT_10535f30 +
                                (*(int *)(&DAT_10535b30 + (uVar89 + 1 & 0xff) * 4) + uVar90 & 0xff)
                                * 4) * 0xc) - *(float *)(&DAT_10537330 + iVar5)) * fVar68 +
            *(float *)(&DAT_10537330 + iVar5)) - fVar91) * fVar69 + fVar91;
  fVar97 = (((*(float *)(&DAT_10537330 +
                        *(int *)(&DAT_10535f30 +
                                (*(int *)(&DAT_10535b30 + (uVar95 + 1 & 0xff) * 4) + uVar88 & 0xff)
                                * 4) * 0xc) -
             *(float *)(&DAT_10537330 +
                       *(int *)(&DAT_10535f30 +
                               (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar88 & 0xff) *
                               4) * 0xc)) * fVar71 +
            *(float *)(&DAT_10537330 +
                      *(int *)(&DAT_10535f30 +
                              (*(int *)(&DAT_10535b30 + (uVar82 + 1 & 0xff) * 4) + uVar88 & 0xff) *
                              4) * 0xc)) - fVar97) * fVar72 + fVar97;
  fVar59 = *(float *)(&DAT_10537330 +
                     *(int *)(&DAT_10535f30 +
                             (*(int *)(&DAT_10535b30 + (uVar95 + 1 & 0xff) * 4) + uVar88 + 1 & 0xff)
                             * 4) * 0xc);
  iVar1 = *(int *)(&DAT_10535f30 +
                  (*(int *)(&DAT_10535b30 + (uVar95 + 1 & 0xff) * 4) + uVar88 + 1 & 0xff) * 4) * 0xc
  ;
  fVar60 = *(float *)(&DAT_10537334 + iVar1);
  fVar61 = *(float *)(&DAT_10537338 + iVar1);
  *param_1 = (((((*(float *)(&DAT_10537330 +
                            *(int *)(&DAT_10535f30 +
                                    (*(int *)(&DAT_10535b30 + (uVar75 + 1 & 0xff) * 4) + uVar74 + 1
                                    & 0xff) * 4) * 0xc) -
                 *(float *)(&DAT_10537330 +
                           *(int *)(&DAT_10535f30 +
                                   (*(int *)(&DAT_10535b30 + (uVar77 + 1 & 0xff) * 4) + uVar74 + 1 &
                                   0xff) * 4) * 0xc)) * fVar62 +
                *(float *)(&DAT_10537330 +
                          *(int *)(&DAT_10535f30 +
                                  (*(int *)(&DAT_10535b30 + (uVar77 + 1 & 0xff) * 4) + uVar74 + 1 &
                                  0xff) * 4) * 0xc)) - fVar100) * fVar63 + fVar100) - fVar79) *
             fVar64 + fVar79;
  param_1[1] = (((((fVar31 - fVar22) * fVar65 + fVar22) - fVar103) * fVar66 + fVar103) - fVar85) *
               fVar67 + fVar85;
  param_1[2] = (((((fVar45 - fVar36) * fVar68 + fVar36) - fVar106) * fVar69 + fVar106) - fVar91) *
               fVar70 + fVar91;
  param_1[3] = (((((fVar59 - fVar50) * fVar71 + fVar50) - fVar109) * fVar72 + fVar109) - fVar97) *
               fVar73 + fVar97;
  fVar80 = (fVar12 - fVar80) * fVar62 + fVar80;
  fVar86 = (fVar25 - fVar86) * fVar65 + fVar86;
  fVar92 = (fVar39 - fVar92) * fVar68 + fVar92;
  fVar98 = (fVar53 - fVar98) * fVar71 + fVar98;
  fVar101 = (fVar14 - fVar101) * fVar62 + fVar101;
  fVar104 = (fVar27 - fVar104) * fVar65 + fVar104;
  fVar107 = (fVar41 - fVar107) * fVar68 + fVar107;
  fVar110 = (fVar55 - fVar110) * fVar71 + fVar110;
  fVar80 = (((fVar16 - fVar8) * fVar62 + fVar8) - fVar80) * fVar63 + fVar80;
  fVar86 = (((fVar29 - fVar20) * fVar65 + fVar20) - fVar86) * fVar66 + fVar86;
  fVar92 = (((fVar43 - fVar34) * fVar68 + fVar34) - fVar92) * fVar69 + fVar92;
  fVar98 = (((fVar57 - fVar48) * fVar71 + fVar48) - fVar98) * fVar72 + fVar98;
  param_1[4] = (((((fVar18 - fVar10) * fVar62 + fVar10) - fVar101) * fVar63 + fVar101) - fVar80) *
               fVar64 + fVar80;
  param_1[5] = (((((fVar32 - fVar23) * fVar65 + fVar23) - fVar104) * fVar66 + fVar104) - fVar86) *
               fVar67 + fVar86;
  param_1[6] = (((((fVar46 - fVar37) * fVar68 + fVar37) - fVar107) * fVar69 + fVar107) - fVar92) *
               fVar70 + fVar92;
  param_1[7] = (((((fVar60 - fVar51) * fVar71 + fVar51) - fVar110) * fVar72 + fVar110) - fVar98) *
               fVar73 + fVar98;
  fVar81 = (fVar13 - fVar81) * fVar62 + fVar81;
  fVar87 = (fVar26 - fVar87) * fVar65 + fVar87;
  fVar93 = (fVar40 - fVar93) * fVar68 + fVar93;
  fVar99 = (fVar54 - fVar99) * fVar71 + fVar99;
  fVar102 = (fVar15 - fVar102) * fVar62 + fVar102;
  fVar105 = (fVar28 - fVar105) * fVar65 + fVar105;
  fVar108 = (fVar42 - fVar108) * fVar68 + fVar108;
  fVar111 = (fVar56 - fVar111) * fVar71 + fVar111;
  fVar81 = (((fVar17 - fVar9) * fVar62 + fVar9) - fVar81) * fVar63 + fVar81;
  fVar87 = (((fVar30 - fVar21) * fVar65 + fVar21) - fVar87) * fVar66 + fVar87;
  fVar93 = (((fVar44 - fVar35) * fVar68 + fVar35) - fVar93) * fVar69 + fVar93;
  fVar99 = (((fVar58 - fVar49) * fVar71 + fVar49) - fVar99) * fVar72 + fVar99;
  param_1[8] = (((((fVar19 - fVar11) * fVar62 + fVar11) - fVar102) * fVar63 + fVar102) - fVar81) *
               fVar64 + fVar81;
  param_1[9] = (((((fVar33 - fVar24) * fVar65 + fVar24) - fVar105) * fVar66 + fVar105) - fVar87) *
               fVar67 + fVar87;
  param_1[10] = (((((fVar47 - fVar38) * fVar68 + fVar38) - fVar108) * fVar69 + fVar108) - fVar93) *
                fVar70 + fVar93;
  param_1[0xb] = (((((fVar61 - fVar52) * fVar71 + fVar52) - fVar111) * fVar72 + fVar111) - fVar99) *
                 fVar73 + fVar99;
  return;
}



void FUN_10351f20(int param_1)

{
  FUN_10350a90(param_1,param_1 + 0x10,param_1 + 0x20);
  return;
}



undefined4 FUN_10351f40(undefined4 param_1,int param_2)

{
  FUN_10351240(param_1,param_2,param_2 + 0x10,param_2 + 0x20);
  return param_1;
}



void FUN_10351f60(void)

{
  if (DAT_105feb08 == '\0') {
    FUN_102e6270(0x200000,0,0,4);
    DAT_105feb08 = 1;
    DAT_105feb0c = 1;
    return;
  }
  DAT_105feb0c = 1;
  return;
}



void FUN_10351fa0(undefined4 param_1)

{
  DAT_105feb0c = 0;
  FUN_102e6230(param_1);
  return;
}



void FUN_10351fc0(void)

{
  FUN_102e6230(1);
  return;
}



undefined4
FUN_10351fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  uint local_b0;
  char local_a8;
  undefined1 local_a7 [167];
  
  bVar1 = *(byte *)(param_1 + 0x15);
  bVar2 = bVar1 & 1;
  local_b0 = CONCAT31(local_b0._1_3_,bVar1) & 0xffffff01;
  if ((bVar2 == 0) || ((bVar1 & 4) == 0)) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  if ((bVar2 == 0) || (uVar4 = 0, cVar3 != '\0')) {
    uVar4 = 1;
  }
  FUN_102e29a0(1,uVar4);
  local_a8 = '\0';
  _memset(local_a7,0,0xa7);
  cVar5 = FUN_102e3d90("<!-- dmx",&DAT_104c9e94,&local_a8,0xa8);
  if (cVar5 != '\0') {
    iVar6 = FID_conflict__sscanf
                      (&local_a8,"encoding %s %d format %s %d\n",param_2,param_3,param_4,param_5,
                       param_6,param_7);
    if (iVar6 == 4) {
      pcVar7 = "keyvalues2";
      if (bVar2 == 0) {
        pcVar7 = "binary";
      }
      iVar6 = FUN_102da170(param_2,pcVar7);
      bVar8 = true;
      if (iVar6 == 0) goto LAB_1035217a;
    }
  }
  FUN_102e2b10(0,0);
  cVar5 = FUN_102e3d90("<!-- DMXVersion",&DAT_104c9e94,param_5,4);
  bVar8 = false;
  if (cVar5 == '\0') goto LAB_1035217a;
  *param_4 = 0;
  *param_7 = 0;
  iVar6 = FUN_102da170(param_5,"binary_v1");
  if (iVar6 == 0) {
LAB_1035215c:
    bVar8 = local_b0._0_1_ == false;
    pcVar7 = "binary";
  }
  else {
    iVar6 = FUN_102da170(param_5,"binary_v2");
    if (iVar6 == 0) goto LAB_1035215c;
    iVar6 = FUN_102da170(param_5,"keyvalues2_v1");
    if (iVar6 != 0) {
      iVar6 = FUN_102da170(param_5,"keyvalues2_flat_v1");
      if (iVar6 != 0) {
        bVar8 = false;
        goto LAB_1035217a;
      }
    }
    pcVar7 = "keyvalues2";
    bVar8 = local_b0._0_1_;
  }
  FUN_102db010(param_2,pcVar7,param_3);
LAB_1035217a:
  FUN_102e29a0(local_b0,cVar3);
  if ((bVar8 == false) || (*(char *)(param_1 + 0x14) != '\0')) {
    return 0;
  }
  return 1;
}



void FUN_103521c0(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_10353160();
  return;
}



int FUN_103521d0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = DAT_105feb28;
  if (DAT_105feb0c == 0) {
    return 0;
  }
  if (param_1 == 0) {
    uVar3 = DAT_105feb3c;
  }
  else {
    uVar3 = (DAT_105feb3c - 1) + param_1 & ~(DAT_105feb3c - 1);
  }
  uVar3 = DAT_105feb28 + uVar3;
  if (DAT_105feb2c < uVar3) {
    cVar2 = FUN_102e63d0(uVar3);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  DAT_105feb28 = uVar3;
  return iVar1;
}



int FUN_10352230(int *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1[7] - param_1[3];
  pcVar3 = (char *)((*param_1 - param_1[8]) + param_1[3]);
  iVar4 = 0;
  pcVar2 = pcVar3;
  if (0 < param_3) {
    do {
      *(int *)(param_2 + iVar4 * 4) = (int)pcVar3 - (int)pcVar2;
      do {
        if (iVar5 <= (int)pcVar3 - (int)pcVar2) {
          pcVar2 = (char *)FUN_102e2ad0(iVar5 + 1,0);
          if (pcVar2 == (char *)0x0) {
            return 0;
          }
          pcVar3 = pcVar2 + iVar5;
          iVar5 = param_1[7] - param_1[3];
        }
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return (int)pcVar3 - (int)pcVar2;
}



undefined4 FUN_103522b0(int param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_28 [40];
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&param_1);
  }
  else {
    param_1 = 0;
    FUN_102e3d70(iVar1,&DAT_103c6ab4,&param_1);
  }
  if (param_1 == -2) {
    Warning("Reading externally referenced elements is not supported!\n");
    FUN_102e37d0(auStack_28,0x28);
  }
  else if ((-1 < param_1) && (*(int *)(*param_2 + param_1 * 4) != 0)) {
    return *(undefined4 *)(*param_2 + param_1 * 4);
  }
  return 0;
}



void FUN_10352340(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_8 [2];
  
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(local_8);
  }
  else {
    local_8[0] = 0;
    FUN_102e3d70(param_1,&DAT_103c6ab4,local_8);
  }
  if (*param_2 != 0xf) {
    FUN_10354860(0xf);
    puVar2 = (undefined4 *)param_2[2];
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
    }
  }
  iVar4 = local_8[0];
  piVar3 = (int *)param_2[2];
  FUN_103534a0(local_8[0]);
  if (0 < iVar4) {
    param_2 = (int *)iVar4;
    do {
      uVar5 = FUN_103522b0(param_1,param_3);
      iVar4 = piVar3[3];
      if (piVar3[1] < iVar4 + 1) {
        FUN_1016cb60((iVar4 - piVar3[1]) + 1);
      }
      piVar3[3] = piVar3[3] + 1;
      iVar6 = (piVar3[3] - iVar4) + -1;
      piVar3[4] = *piVar3;
      if (0 < iVar6) {
        iVar1 = *piVar3 + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar6 * 4);
      }
      puVar2 = (undefined4 *)(*piVar3 + iVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar5;
      }
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}



bool FUN_10352440(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  char local_411;
  uint local_410;
  int local_40c;
  int local_408;
  undefined1 local_400 [1024];
  
  FUN_10352c80(1);
  if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&local_40c);
  }
  else {
    local_40c = 0;
    FUN_102e3d70(param_1,&DAT_103c6ab4,&local_40c);
  }
  local_408 = 0;
  if (0 < local_40c) {
    do {
      if (param_6 == 0) {
        FUN_102e37d0(local_400,0x400);
        puVar5 = local_400;
      }
      else {
        if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
          cVar1 = FUN_102e2a00(2);
          if (cVar1 == '\0') {
            local_410 = 0;
          }
          else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
            local_410 = (uint)*(ushort *)((*param_1 - param_1[8]) + param_1[3]);
            param_1[3] = param_1[3] + 2;
          }
          else {
            FUN_1015c820(&local_410,(*param_1 - param_1[8]) + param_1[3],1);
            param_1[3] = param_1[3] + 2;
          }
        }
        else {
          local_410 = 0;
          FUN_102e3d70(param_1,&DAT_103c6ab4,&local_410);
        }
        if (param_4 <= (short)local_410) {
          if (param_2 != 0) {
            FUN_10352c80(0);
          }
          return false;
        }
        puVar5 = (undefined1 *)(*(int *)(param_5 + (short)local_410 * 4) + param_6);
      }
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar1 = FUN_102e2a00(1);
        if (cVar1 == '\0') {
          local_411 = '\0';
        }
        else {
          local_411 = *(char *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
          param_1[3] = param_1[3] + 1;
        }
      }
      else {
        local_411 = '\0';
        FUN_102e3d70(param_1,&DAT_10401efc,&local_411);
      }
      iVar4 = (int)local_411;
      iVar2 = FUN_10353040(puVar5);
      if (iVar2 == 0) {
        if (param_2 != 0) {
          FUN_10352c80(0);
        }
        return false;
      }
      if (iVar4 == 1) {
        uVar3 = FUN_103522b0(param_1,param_3);
        FUN_10354860(1);
        if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
          **(undefined4 **)(iVar2 + 8) = uVar3;
        }
      }
      else if (iVar4 == 0xf) {
        FUN_10352340(param_1,iVar2,param_3);
      }
      else {
        FUN_10354890(iVar4,param_1);
      }
      local_408 = local_408 + 1;
    } while (local_408 < local_40c);
  }
  iVar2 = param_1[5];
  if (param_2 != 0) {
    FUN_10352c80(0);
  }
  return (char)iVar2 == '\0';
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

bool __thiscall
FUN_10352690(undefined4 param_1,int *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 **ppuStack_95c;
  int *piStack_958;
  undefined *puStack_954;
  undefined4 uStack_950;
