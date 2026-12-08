  if (param_1[0x210] == -1) {
    uStack_480c = 0x30;
    param_1[0x210] = 0;
    puStack_4810 = (undefined1 *)0x10041f3c;
    FUN_1001a950();
    if ((char)param_1[0x206] != '\0') {
      uStack_480c = 0x10041f4c;
      FUN_10039170();
    }
    uStack_480c = 0x10041f53;
    FUN_10039420();
  }
  uStack_480c = 0x3dcccccd;
  puStack_4810 = auStack_3000;
  (**(code **)(*param_1 + 0x2e4))(auStack_1800,auStack_4800);
  FUN_1003d160(auStack_1810,&puStack_4810,auStack_3010,0x3dcccccd);
  return iVar1;
}



void __thiscall FUN_10041fe0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    *(int *)(param_1 + 8) = param_2;
    return;
  }
  if ((*(int *)(param_1 + 8) != param_2) && ((*(int *)(param_1 + 8) == 0xf || (param_2 == 0xf)))) {
    FUN_1001a950(0x10);
  }
  *(int *)(param_1 + 8) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10042070(void)

{
  if ((_DAT_1053e264 & 1) == 0) {
    _DAT_1053e264 = _DAT_1053e264 | 1;
    FUN_100d4850(&DAT_1053e1b0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1053e1ec,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_100d4690(&DAT_1053e228,"overlay_vars",0,0,&DAT_1053e4ac,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1053e1ec,2,"DT_BaseAnimatingOverlay");
  return 1;
}



int __thiscall FUN_10042110(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return *param_1 + param_2 * 0x28;
}



void __thiscall FUN_10042130(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1004218b;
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
LAB_1004218b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x2c);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_100421c0(undefined4 *param_1)

{
  uint uVar1;
  
  if (param_1[8] != 0) {
    uVar1 = 0;
    if ((param_1[3] != 0) || ((float)param_1[5] != 0.0)) {
      uVar1 = 0x10;
    }
    if ((float)param_1[7] != 0.0) {
      uVar1 = uVar1 | 8;
    }
    if (uVar1 != 0) {
      FUN_1001a950(uVar1);
    }
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



void __thiscall FUN_10042220(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    *(int *)(param_1 + 0xc) = param_2;
    return;
  }
  if (*(int *)(param_1 + 0xc) != param_2) {
    FUN_1001a950(0x10);
  }
  *(int *)(param_1 + 0xc) = param_2;
  return;
}



void __thiscall FUN_10042250(int param_1,float param_2)

{
  if ((*(int *)(param_1 + 0x20) != 0) && (param_2 != *(float *)(param_1 + 0x1c))) {
    FUN_1001a950(8);
  }
  *(float *)(param_1 + 0x1c) = param_2;
  return;
}



void __thiscall FUN_10042280(int param_1,float param_2)

{
  if ((*(int *)(param_1 + 0x20) != 0) && (param_2 != *(float *)(param_1 + 0x14))) {
    if (*(float *)(param_1 + 0x14) == 0.0) {
      FUN_1001a950(0x10);
    }
    else if (param_2 == 0.0) {
      FUN_1001a950(0x10);
      *(float *)(param_1 + 0x14) = param_2;
      return;
    }
  }
  *(float *)(param_1 + 0x14) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10042370(void)

{
  if ((_DAT_1053e410 & 1) == 0) {
    _DAT_1053e410 = _DAT_1053e410 | 1;
    FUN_100d4850(&DAT_1053e2a8,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1053e2e4,"m_nSequence",0xc,4,0,&LAB_100422e0);
    FUN_100d4550(&DAT_1053e320,"m_flCycle",0x1c,4,0,&LAB_10042330);
    FUN_100d4550(&DAT_1053e35c,"m_flPrevCycle",0x10,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1053e398,"m_flWeight",0x14,4,0,&LAB_10042310);
    FUN_100d4850(&DAT_1053e3d4,"m_nOrder",8,4,0,&LAB_10042020);
  }
  FUN_100d4520(&DAT_1053e2e4,5,"DT_Animationlayer");
  return 1;
}



int __thiscall FUN_10042440(int param_1,int param_2)

{
  return *(int *)(param_1 + 0x8f0) + param_2 * 0x24;
}



undefined4 __fastcall FUN_10042560(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar1 = FUN_100413d0();
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x8fc)) {
    iVar3 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x8f0) + iVar3);
      if (*(int *)(*(int *)(param_1 + 0x8f0) + 0x20 + iVar3) != 0) {
        uVar2 = 0;
        if ((puVar5[3] != 0) || ((float)puVar5[5] != 0.0)) {
          uVar2 = 0x10;
        }
        if ((float)puVar5[7] != 0.0) {
          uVar2 = uVar2 | 8;
        }
        if (uVar2 != 0) {
          FUN_1001a950(uVar2);
        }
      }
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      iVar4 = iVar4 + 1;
      puVar5[6] = 0;
      puVar5[7] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined4 *)(iVar3 + 8 + *(int *)(param_1 + 0x8f0)) = 0xf;
      iVar3 = iVar3 + 0x24;
    } while (iVar4 < *(int *)(param_1 + 0x8fc));
  }
  return uVar1;
}



void __thiscall FUN_10042610(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(*param_1 + param_2 * 0x24,*param_1 + (param_2 + param_3) * 0x24,iVar1 * 0x24);
  }
  param_1[3] = param_1[3] - param_3;
  return;
}



void __thiscall FUN_10042660(int *param_1,int param_2,int param_3)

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
  FUN_102dafa0(iVar2 * 0x2c + *param_1,iVar1 * 0x2c + *param_1,iVar3 * 0x2c);
  param_1[3] = param_1[3] - param_3;
  return;
}



bool __thiscall
FUN_100426f0(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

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
      fVar1 = *(float *)(*(int *)(param_1 + 8) + iVar3 * 0x28);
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
        fVar2 = *(float *)(*(int *)(param_1 + 8) + iVar4 * 0x28) - fVar1;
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
          if (0.0001 < fVar1 - *(float *)(*(int *)(param_1 + 8) + iVar4 * 0x28)) {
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
        uVar6 = (uint)*(byte *)(param_1 + 0x1d) * 0x24;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 0x28);
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar8 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 0x28);
        uVar5 = uVar6;
        goto joined_r0x10042889;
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
joined_r0x10042889:
  if (uVar5 < 4) goto LAB_100428a4;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_100428a8;
  uVar5 = uVar5 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x10042889;
LAB_100428a4:
  if (uVar5 == 0) {
LAB_1004290b:
    iVar4 = 0;
  }
  else {
LAB_100428a8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) {
LAB_10042908:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1004290b;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_10042908;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_10042908;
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
  if (*param_2 == '\0') goto LAB_100429df;
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar7 * 0x28);
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar8 = (byte *)(*(int *)(param_1 + 8) + 4 + iVar3 * 0x28);
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_10042978;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar6 == 0) {
LAB_100429d5:
    iVar3 = 0;
  }
  else {
LAB_10042978:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) goto LAB_100429d5;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_100429d5;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_100429d5;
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
LAB_100429df:
  *param_5 = 1;
  return true;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10042a40(int param_1)

{
  _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 0x24)
  ;
  *(undefined4 *)(param_1 + 0x18) = _DAT_105705ec;
  return;
}



void __thiscall FUN_10042a90(int param_1,float param_2)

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
      if (*(float *)(*(int *)(param_1 + 8) + iVar1 * 0x28) < param_2) break;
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



void __thiscall FUN_10042af0(int param_1,float *param_2,float *param_3,float *param_4,float param_5)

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
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pfVar4 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar4 = pfVar4 + 1;
        }
        iVar2 = iVar2 + 1;
        param_4 = param_4 + 9;
        param_2 = param_2 + 9;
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
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pfVar4 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar4 = pfVar4 + 1;
        }
        iVar2 = iVar2 + 1;
        param_4 = param_4 + 9;
        param_2 = param_2 + 9;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



void FUN_10042b90(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) < -1) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else if (0xffff < *(int *)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = 0xffff;
  }
  if (-2.0 <= *(float *)(param_1 + 0x1c)) {
    if (2.0 < *(float *)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x1c) = 0x40000000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0xc0000000;
  }
  if (-2.0 <= *(float *)(param_1 + 0x10)) {
    if (2.0 < *(float *)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0x40000000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0xc0000000;
  }
  uVar1 = 0xc0a00000;
  if ((-5.0 <= *(float *)(param_1 + 0x14)) &&
     (uVar1 = 0x40a00000, *(float *)(param_1 + 0x14) <= 5.0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



void FUN_10042c30(float *param_1,float param_2,float *param_3,float *param_4,float *param_5)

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



void __thiscall FUN_10042cd0(int *param_1,uint param_2)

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
    FUN_10046ec0(param_1[8]);
    FUN_10046ec0(param_1[5]);
    iVar2 = FUN_10001090(*(undefined1 *)((int)param_1 + 0x1d));
    bVar1 = *(byte *)((int)param_1 + 0x1d);
    param_1[8] = iVar2;
    pvVar3 = (void *)FUN_10001090((uint)bVar1 * 0x24);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (pvVar3,0x24,(uint)bVar1,(_func_void_ptr_void_ptr *)&LAB_10037540);
    }
    param_1[5] = (int)pvVar3;
    _memset((void *)param_1[8],0,(uint)*(byte *)((int)param_1 + 0x1d));
    _memset((void *)param_1[5],0,(uint)*(byte *)((int)param_1 + 0x1d) * 0x24);
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}



undefined4 * FUN_10042d90(undefined4 *param_1,float param_2,int param_3,undefined4 *param_4)

{
  float10 fVar1;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_100421c0();
  param_1[3] = param_4[3];
  fVar1 = (float10)FUN_1003a8c0(param_2,*(undefined4 *)(param_3 + 0x1c),param_4[7]);
  param_1[7] = (float)fVar1;
  param_1[4] = param_4[4];
  param_1[5] = ((float)param_4[5] - *(float *)(param_3 + 0x14)) * param_2 +
               *(float *)(param_3 + 0x14);
  param_1[2] = param_4[2];
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  return param_1;
}



undefined4 * FUN_10042e20(undefined4 *param_1,float param_2,int param_3,undefined4 *param_4)

{
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_100421c0();
  param_1[3] = param_4[3];
  param_1[7] = ((float)param_4[7] - *(float *)(param_3 + 0x1c)) * param_2 +
               *(float *)(param_3 + 0x1c);
  param_1[4] = param_4[4];
  param_1[5] = ((float)param_4[5] - *(float *)(param_3 + 0x14)) * param_2 +
               *(float *)(param_3 + 0x14);
  param_1[2] = param_4[2];
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  return param_1;
}



undefined4 *
FUN_10042e90(undefined4 *param_1,float param_2,int param_3,int param_4,undefined4 *param_5)

{
  float10 fVar1;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_100421c0();
  param_1[3] = param_5[3];
  fVar1 = (float10)FUN_1003ab80(param_2,*(undefined4 *)(param_3 + 0x1c),
                                *(undefined4 *)(param_4 + 0x1c),param_5[7]);
  param_1[7] = (float)fVar1;
  param_1[4] = param_5[4];
  param_1[5] = ((float)param_5[5] - *(float *)(param_4 + 0x14)) * param_2 +
               *(float *)(param_4 + 0x14);
  param_1[2] = param_5[2];
  *param_1 = *param_5;
  param_1[1] = param_5[1];
  return param_1;
}



undefined4 *
FUN_10042f20(undefined4 *param_1,float param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_100421c0();
  puVar3 = param_5;
  iVar2 = param_4;
  puVar1[3] = param_5[3];
  puVar4 = (undefined4 *)FUN_10042c30(&param_1,param_2,param_3 + 0x1c,param_4 + 0x1c,param_5 + 7);
  puVar1[7] = *puVar4;
  puVar1[4] = puVar3[4];
  puVar1[5] = ((float)puVar3[5] - *(float *)(iVar2 + 0x14)) * param_2 + *(float *)(iVar2 + 0x14);
  puVar1[2] = puVar3[2];
  *puVar1 = *puVar3;
  puVar1[1] = puVar3[1];
  return puVar1;
}



undefined4 * __fastcall FUN_10042fb0(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_103cad6c;
  param_1[1] = &PTR_FUN_103cacbc;
  param_1[2] = &PTR_LAB_103cac80;
  param_1[3] = &PTR_LAB_103cac68;
  param_1[0x176] = &PTR_FUN_103cac60;
  param_1[0x23c] = 0;
  param_1[0x23d] = 0;
  param_1[0x23e] = 0;
  param_1[0x23f] = 0;
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  param_1[0x242] = 0;
  param_1[0x243] = 0;
  param_1[0x244] = 0;
  param_1[0x245] = 0;
  return param_1;
}



void __thiscall FUN_10043060(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float *local_58;
  int local_50;
  int local_4c;
  int local_48;
  
  FUN_102e2830();
  local_70 = 0;
  if (0 < *(int *)(param_1 + 0x910)) {
    local_58 = (float *)(param_1 + 0x918);
    local_6c = 0;
    do {
      FUN_102e2830();
      FUN_100426f0();
      iVar4 = *(int *)(param_1 + 0x904) + local_6c;
      if ((local_48 < 0) || ((int)(uint)*(ushort *)(iVar4 + 0x10) <= local_48)) {
        iVar6 = 0;
        local_68 = 0.0;
      }
      else {
        iVar6 = (uint)*(ushort *)(iVar4 + 0xe) + local_48;
        if ((int)(uint)*(ushort *)(iVar4 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(iVar4 + 0xc);
        }
        local_68 = *(float *)(*(int *)(iVar4 + 8) + iVar6 * 0x28);
        iVar6 = *(int *)(iVar4 + 8) + iVar6 * 0x28 + 4;
      }
      if ((local_4c < 0) || ((int)(uint)*(ushort *)(iVar4 + 0x10) <= local_4c)) {
        local_64 = 0.0;
        iVar7 = 0;
      }
      else {
        iVar7 = (uint)*(ushort *)(iVar4 + 0xe) + local_4c;
        if ((int)(uint)*(ushort *)(iVar4 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(iVar4 + 0xc);
        }
        local_64 = *(float *)(*(int *)(iVar4 + 8) + iVar7 * 0x28);
        iVar7 = *(int *)(iVar4 + 8) + iVar7 * 0x28 + 4;
      }
      fVar1 = 0.0;
      if ((local_50 < 0) || ((int)(uint)*(ushort *)(iVar4 + 0x10) <= local_50)) {
        iVar4 = 0;
      }
      else {
        iVar8 = (uint)*(ushort *)(iVar4 + 0xe) + local_50;
        if ((int)(uint)*(ushort *)(iVar4 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(iVar4 + 0xc);
        }
        fVar1 = *(float *)(*(int *)(iVar4 + 8) + iVar8 * 0x28);
        iVar4 = *(int *)(iVar4 + 8) + iVar8 * 0x28 + 4;
      }
      if (((iVar6 == 0) || (iVar7 == 0)) || (*(int *)(iVar6 + 0xc) == *(int *)(iVar7 + 0xc))) {
        FUN_102e2850();
      }
      else {
        iVar8 = *(int *)(DAT_1053c3f4 + 0x30);
        iVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        if (iVar8 == iVar5) {
          iVar8 = FUN_10165740(*(undefined4 *)(iVar6 + 0xc));
          FUN_10035380("(%7.4f : %30s : %5.3f : %4.2f : %1d)\n",(double)local_68,
                       *(int *)(iVar8 + 4) + iVar8,(double)*(float *)(iVar6 + 0x1c),
                       (double)*(float *)(iVar6 + 0x14),local_70);
          iVar8 = FUN_10165740(*(undefined4 *)(iVar7 + 0xc));
          FUN_10035380("(%7.4f : %30s : %5.3f : %4.2f : %1d)\n",(double)local_64,
                       *(int *)(iVar8 + 4) + iVar8,(double)*(float *)(iVar7 + 0x1c),
                       (double)*(float *)(iVar7 + 0x14),local_70);
          if (iVar4 != 0) {
            iVar8 = FUN_10165740(*(undefined4 *)(iVar4 + 0xc));
            FUN_10035380("(%7.4f : %30s : %5.3f : %4.2f : %1d)\n",(double)fVar1,
                         *(int *)(iVar8 + 4) + iVar8,(double)*(float *)(iVar4 + 0x1c),
                         (double)*(float *)(iVar4 + 0x14),local_70);
          }
        }
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
        if (iVar4 != 0) {
          local_5c = 0.0;
          if (0.001 < ABS(local_68 - local_64)) {
            local_5c = (fVar1 - local_64) / (local_68 - local_64);
          }
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
          cVar2 = FUN_100350a0();
          if (cVar2 == '\0') {
            *(float *)(iVar4 + 0x1c) =
                 (*(float *)(iVar6 + 0x1c) - *(float *)(iVar6 + 0x10)) * local_5c +
                 *(float *)(iVar6 + 0x10);
            *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
          }
          else {
            fVar9 = (float10)FUN_1003a8c0(local_5c,*(undefined4 *)(iVar6 + 0x10),
                                          *(float *)(iVar6 + 0x1c));
            *(float *)(iVar4 + 0x1c) = (float)fVar9;
            *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
          }
        }
        iVar4 = *(int *)(param_1 + 0x904);
        uVar3 = FUN_100350a0();
        **(undefined1 **)(iVar4 + local_6c + 0x20) = uVar3;
        (**(code **)(*(int *)(local_6c + *(int *)(param_1 + 0x904)) + 0x18))(param_3);
        *local_58 = *(float *)(iVar6 + 0x10) - 0.01;
        FUN_102e2850();
      }
      local_58 = local_58 + 1;
      local_6c = local_6c + 0x2c;
      local_70 = local_70 + 1;
    } while (local_70 < *(int *)(param_1 + 0x910));
  }
  FUN_102e2850();
  return;
}



void __thiscall
FUN_100433d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,float param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_90;
  int local_88;
  int local_7c [30];
  
  FUN_10034a80(param_2,param_3,param_4,param_5,param_6,param_7);
  iVar3 = 0;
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
  if (0 < *(int *)(param_1 + 0x8fc)) {
    local_88 = 0;
    do {
      iVar2 = *(int *)(local_88 + 8 + *(int *)(param_1 + 0x8f0));
      iVar4 = local_88 + *(int *)(param_1 + 0x8f0);
      if (iVar2 < 0xf) {
        if (local_7c[iVar2] == 0xf) {
          local_7c[iVar2] = iVar3;
        }
        else {
          if ((*(int *)(iVar4 + 0x20) != 0) && (*(int *)(iVar4 + 8) != 0xf)) {
            FUN_1001a950(0x10);
          }
          *(undefined4 *)(iVar4 + 8) = 0xf;
        }
      }
      iVar3 = iVar3 + 1;
      local_88 = local_88 + 0x24;
    } while (iVar3 < *(int *)(param_1 + 0x8fc));
  }
  FUN_10043060();
  iVar3 = FUN_10164c80();
  local_88 = 0;
  do {
    if (local_7c[local_88] < *(int *)(param_1 + 0x8fc)) {
      iVar2 = local_7c[local_88] * 0x24;
      if ((*(int *)(iVar2 + 0xc + *(int *)(param_1 + 0x8f0)) < iVar3) &&
         (local_90 = *(float *)(iVar2 + *(int *)(param_1 + 0x8f0) + 0x14), 0.0 < local_90)) {
        if ((*(int *)(param_1 + 0x8d0) == 0) &&
           (iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar4 != 0)) {
          FUN_10036090();
        }
        FUN_100350a0();
        fVar5 = (float10)FUN_10034940();
        if (1.0 < local_90) {
          local_90 = 1.0;
        }
        FUN_10033dc0(param_2,*(undefined4 *)(param_1 + 0x628),param_3,param_4,
                     *(undefined4 *)(iVar2 + 0xc + *(int *)(param_1 + 0x8f0)),(float)fVar5,param_5,
                     param_7,local_90,param_6);
        iVar4 = *(int *)(DAT_1053c3f4 + 0x30);
        iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
        if (iVar4 == iVar1) {
          iVar2 = FUN_10165740(*(undefined4 *)(*(int *)(param_1 + 0x8f0) + 0xc + iVar2));
          FUN_10035380("%8.4f : %30s : %5.3f : %4.2f : %1d\n",(double)param_6,
                       *(int *)(iVar2 + 4) + iVar2,(double)(float)fVar5,(double)local_90,
                       local_7c[local_88]);
        }
      }
    }
    local_88 = local_88 + 1;
  } while (local_88 < 0xf);
  return;
}



void __thiscall FUN_10043650(int *param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  float *pfStack_1c;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  piVar3 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  iVar5 = FUN_10164c80();
  FUN_1003ce30(param_2);
  FUN_10043060(param_2,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  iStack_c = 0;
  if (0 < param_1[0x23f]) {
    pfStack_1c = (float *)(param_1 + 0x246);
    iStack_18 = 0;
    do {
      iVar6 = param_1[0x23c] + iStack_18;
      if ((((*(int *)(param_1[0x23c] + 0xc + iStack_18) < iVar5) &&
           (*(float *)(iVar6 + 0x14) != 0.0)) && (*(int *)(iVar6 + 8) != 0xf)) &&
         ((iVar6 = FUN_10165740(*(undefined4 *)(iVar6 + 0xc)), *(int *)(iVar6 + 0x18) != 0 &&
          (*pfStack_1c != *(float *)(param_1[0x23c] + 0x1c + iStack_18))))) {
        bVar2 = false;
        cVar4 = FUN_1003bc20(*(undefined4 *)(param_1[0x23c] + iStack_18 + 0xc));
        if ((cVar4 != '\0') &&
           ((0.0 < *pfStack_1c && (*(float *)(param_1[0x23c] + 0x1c + iStack_18) <= *pfStack_1c))))
        {
          if (*pfStack_1c - *(float *)(param_1[0x23c] + 0x1c + iStack_18) <= 0.5) {
            (**(code **)(*piVar3 + 0x68))();
            return;
          }
          bVar2 = true;
        }
        iVar8 = *(int *)(iVar6 + 0x1c) + iVar6;
        if (bVar2) {
          iVar9 = 0;
          if (0 < *(int *)(iVar6 + 0x18)) {
            puVar10 = (uint *)(iVar8 + 8);
            do {
              if ((*puVar10 & 0x400) == 0) {
                if (4999 < (int)puVar10[-1]) goto LAB_100437ab;
              }
              else if ((*puVar10 & 0x10) != 0) {
LAB_100437ab:
                if (*pfStack_1c < (float)puVar10[-2]) {
                  iVar1 = *param_1;
                  uVar7 = (**(code **)(iVar1 + 0x30))(puVar10[-1],puVar10 + 1);
                  uVar7 = (**(code **)(*param_1 + 0x2c))(uVar7);
                  (**(code **)(iVar1 + 0x2b4))(uVar7);
                }
              }
              iVar9 = iVar9 + 1;
              puVar10 = puVar10 + 0x14;
            } while (iVar9 < *(int *)(iVar6 + 0x18));
          }
          *pfStack_1c = -0.01;
        }
        iStack_10 = 0;
        if (0 < *(int *)(iVar6 + 0x18)) {
          puVar10 = (uint *)(iVar8 + 8);
          do {
            if ((*puVar10 & 0x400) == 0) {
              if (4999 < (int)puVar10[-1]) goto LAB_10043838;
            }
            else if ((*puVar10 & 0x10) != 0) {
LAB_10043838:
              if ((*pfStack_1c < (float)puVar10[-2]) &&
                 ((float)puVar10[-2] <= *(float *)(iStack_18 + 0x1c + param_1[0x23c]))) {
                iVar8 = *param_1;
                uVar7 = (**(code **)(iVar8 + 0x30))(puVar10[-1],puVar10 + 1);
                uVar7 = (**(code **)(*param_1 + 0x2c))(uVar7);
                (**(code **)(iVar8 + 0x2b4))(uVar7);
              }
            }
            iStack_10 = iStack_10 + 1;
            puVar10 = puVar10 + 0x14;
          } while (iStack_10 < *(int *)(iVar6 + 0x18));
        }
        *pfStack_1c = *(float *)(param_1[0x23c] + 0x1c + iStack_18);
      }
      pfStack_1c = pfStack_1c + 1;
      iStack_c = iStack_c + 1;
      iStack_18 = iStack_18 + 0x24;
    } while (iStack_c < param_1[0x23f]);
  }
  (**(code **)(*piVar3 + 0x68))();
  return;
}



void __thiscall FUN_10043910(int *param_1,uint *param_2)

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
    uVar3 = -(uint)((int)((ulonglong)uVar6 * 0x28 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x28);
    puVar1 = (uint *)FUN_10001090(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
    if (puVar1 == (uint *)0x0) {
      local_4 = (uint *)0x0;
    }
    else {
      local_4 = puVar1 + 1;
      *puVar1 = uVar6;
      _vector_constructor_iterator_(local_4,0x28,uVar6,(_func_void_ptr_void_ptr *)&LAB_10042ca0);
    }
    iVar5 = 0;
    if ((short)param_1[1] != 0) {
      param_2 = local_4;
      do {
        iVar2 = (uint)*(ushort *)((int)param_1 + 6) + iVar5;
        if ((int)(uint)*(ushort *)(param_1 + 1) <= iVar2) {
          iVar2 = iVar2 - (uint)*(ushort *)(param_1 + 1);
        }
        puVar1 = (uint *)(*param_1 + iVar2 * 0x28);
        puVar7 = param_2;
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar7 = puVar7 + 1;
        }
        iVar5 = iVar5 + 1;
        param_2 = param_2 + 10;
      } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    *(short *)(param_1 + 1) = (short)uVar6;
    *(undefined2 *)((int)param_1 + 6) = 0;
    if (*param_1 != 0) {
      FUN_10046ec0(*param_1 + -4);
    }
    *param_1 = (int)local_4;
  }
  return;
}



int __thiscall FUN_10043a00(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10035560((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x24;
    FUN_102dafa0(iVar1 + 0x24,iVar1,iVar2 * 0x24);
  }
  iVar2 = *param_1 + param_2 * 0x24;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    FUN_100421c0();
  }
  return param_2;
}



void __thiscall FUN_10043a90(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_24 [36];
  
  iVar2 = param_4;
  if (param_4 == param_5) {
    param_3 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar1 = (undefined4 *)(param_5 + 4);
      do {
        puVar5 = puVar1;
        puVar6 = param_2;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_10042b90(param_2);
        param_3 = param_3 + 1;
        puVar1 = puVar1 + 9;
        param_2 = param_2 + 9;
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
          puVar1 = (undefined4 *)FUN_10042e20(local_24,param_3,iVar4,(param_5 - iVar2) + iVar4);
        }
        else {
          puVar1 = (undefined4 *)FUN_10042d90(local_24);
        }
        puVar5 = param_2;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_10042b90(param_2);
        param_4 = param_4 + 1;
        iVar4 = iVar4 + 0x24;
        param_2 = param_2 + 9;
      } while (param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall FUN_10043ba0(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 local_24 [36];
  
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
        pfVar3 = (float *)FUN_10042e20(local_24,fVar1,iVar5 + *param_3 + 4,iVar5 + *param_4 + 4);
      }
      else {
        pfVar3 = (float *)FUN_10042d90(local_24,fVar1,iVar5 + *param_3 + 4,iVar5 + *param_4 + 4);
      }
      pfVar7 = pfVar6;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar7 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar7 = pfVar7 + 1;
      }
      param_5 = (float)((int)param_5 + 1);
      iVar5 = iVar5 + 0x24;
      pfVar6 = pfVar6 + 9;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    *param_3 = (int)param_2;
    return;
  }
  return;
}



undefined4 __thiscall FUN_10043cd0(undefined4 param_1,byte param_2)

{
  FUN_10020830();
  FUN_100918b0();
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10043d10(int param_1,float param_2,void *param_3,char param_4)

{
  int *piVar1;
  float *pfVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (param_4 == '\0') {
    piVar1 = (int *)(param_1 + 8);
    FUN_10043910(*(ushort *)(param_1 + 0x10) + 1);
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
        iVar9 = iVar7;
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(*piVar1 + iVar7 * 0x28) <= param_2) break;
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar10 = (undefined4 *)(*piVar1 + iVar7 * 0x28);
        puVar11 = (undefined4 *)(*piVar1 + iVar6 * 0x28);
        for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        iVar7 = iVar9 + 1;
        iVar6 = iVar9;
      } while (iVar9 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar4 = *(short *)(param_1 + 0x10);
    while (sVar4 != 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar5) {
        uVar5 = uVar5 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + uVar5 * 0x28) - param_2 <= -0.0001) break;
      if (*(short *)(param_1 + 0x10) != 0) {
        uVar5 = *(ushort *)(param_1 + 0xe) + 1;
        if (*(ushort *)(param_1 + 0xc) <= uVar5) {
          uVar5 = uVar5 - *(ushort *)(param_1 + 0xc);
        }
        *(short *)(param_1 + 0xe) = (short)uVar5;
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
      sVar4 = *(short *)(param_1 + 0x10);
    }
    FUN_10043910(*(ushort *)(param_1 + 0x10) + 1);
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
  pfVar2 = (float *)(*(int *)(param_1 + 8) + iVar6 * 0x28);
  bVar3 = *(byte *)(param_1 + 0x1d);
  *pfVar2 = param_2;
  _memcpy(pfVar2 + 1,param_3,(uint)bVar3 * 0x24);
  return;
}



void __thiscall FUN_10043ea0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8fc);
  if (iVar1 < param_2) {
    param_2 = param_2 - iVar1;
    if (0 < param_2) {
      do {
        iVar1 = FUN_10043a00(*(undefined4 *)(param_1 + 0x8fc));
        param_2 = param_2 + -1;
        *(int *)(*(int *)(param_1 + 0x8f0) + 0x20 + iVar1 * 0x24) = param_1;
      } while (param_2 != 0);
      return;
    }
  }
  else if (param_2 < iVar1) {
    FUN_10042610(param_2,iVar1 - param_2);
    FUN_1001a950(0x10);
  }
  return;
}



void __fastcall FUN_10043f00(int param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_10043d10(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(int *)(param_1 + 4),0);
    FUN_10043d10(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_10043d10(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),
            (uint)*(byte *)(param_1 + 0x1d) * 0x24);
  }
  return;
}



undefined1 __thiscall FUN_100440a0(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_1004415f;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 0x24;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = (byte *)(param_1[2] + 4 + uVar3 * 0x28);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_100440f8;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_10044155:
    iVar2 = 0;
  }
  else {
LAB_100440f8:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_10044155;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_10044155;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_10044155;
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
LAB_1004415f:
  FUN_10043d10(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_10042a90((*(float *)(PTR_DAT_10503500 + 0xc) - param_3) - 0.05);
  return uVar6;
}



void __thiscall
FUN_100441b0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,float *param_5,
            float *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined1 local_4c [36];
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_102e2830();
  local_14 = 0;
  local_10 = 0;
  local_18 = 0;
  local_c = 0x3f800000;
  local_4 = 0;
  local_8 = 0;
  FUN_100421c0();
  pfVar3 = param_5;
  FUN_10043ba0(local_28,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    param_6 = (float *)((int)param_6 - (int)pfVar3);
    param_4 = param_4 - (int)pfVar3;
    pfVar3 = pfVar3 + 1;
    do {
      if (*(char *)((int)param_5 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar1 = (undefined4 *)
                 FUN_10042f20(local_4c,param_3,param_4 + (int)pfVar3,pfVar3,
                              (int)param_6 + (int)pfVar3);
      }
      else {
        puVar1 = (undefined4 *)FUN_10042e90(local_4c);
      }
      puVar4 = param_2;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_10042b90(param_2);
      param_5 = (float *)((int)param_5 + 1);
      pfVar3 = pfVar3 + 9;
      param_2 = param_2 + 9;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102e2850();
  return;
}



undefined4 * __thiscall FUN_100442d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103cac28;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_10046ec0(param_1[8]);
  FUN_10046ec0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_10046ec0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = &PTR_LAB_103c93a0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10044350(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_100426f0(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_105705e4 == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_10042110(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_105705e8)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_10043a90(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0x28,
                   iVar1 + local_8 * 0x28);
    }
    else {
      uVar9 = *(undefined4 *)(DAT_1057060c + 0x2c);
      fVar8 = param_2 - param_3;
      uVar5 = FUN_10042110(local_8);
      uVar6 = FUN_10042110(iVar1);
      FUN_10042af0(*(undefined4 *)(param_1 + 4),uVar6,uVar5,fVar8,uVar9);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar7 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar7 <= local_8) {
      local_8 = local_8 - uVar7;
    }
    local_c = local_c + uVar3;
    if ((int)uVar7 <= local_c) {
      local_c = local_c - uVar7;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar7 <= local_10) {
      local_10 = local_10 - uVar7;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_100441b0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0x28,iVar1 + local_c * 0x28
                 ,iVar1 + local_8 * 0x28,0);
  }
  FUN_10042a90((param_2 - param_3) - 0.05);
  return local_18;
}



int __thiscall FUN_10044520(int *param_1,int param_2,int param_3,int param_4)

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
    FUN_10042130((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar2) {
    if (param_3 < 1) goto LAB_10044610;
    FUN_102dafa0((param_2 + param_3) * 0x2c + iVar4,param_2 * 0x2c + iVar4,iVar2 * 0x2c);
  }
  if (0 < param_3) {
    local_8 = param_2 * 0x2c;
    local_4 = param_3;
    do {
      puVar5 = (undefined4 *)(*param_1 + local_8);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = &PTR_FUN_103cac28;
        puVar5[2] = 0;
        *(undefined2 *)(puVar5 + 3) = 0;
        *(undefined2 *)((int)puVar5 + 0xe) = 0;
        *(undefined2 *)(puVar5 + 4) = 0;
        *(undefined2 *)((int)puVar5 + 0x12) = 0x10;
        FUN_10043910(4);
        puVar5[9] = 0;
        puVar5[6] = 0;
        puVar5[10] = 0;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 7) = 1;
        *(undefined1 *)((int)puVar5 + 0x1d) = 0;
        puVar5[5] = 0;
        puVar5[8] = 0;
        *puVar5 = &PTR_FUN_103cb0ec;
        FUN_10042cd0(1);
      }
      local_8 = local_8 + 0x2c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
LAB_10044610:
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



void FUN_10044820(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0x8f0);
  iVar2 = param_3 - *(int *)(param_1 + 0x8fc);
  if (iVar2 != 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x8fc)) {
      iVar4 = 0;
      do {
        FUN_1004d070(*piVar1 + iVar4,1);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x24;
      } while (iVar3 < *(int *)(param_1 + 0x8fc));
    }
    iVar3 = iVar2;
    if (iVar2 < 1) {
      iVar4 = -iVar2;
      iVar3 = (*(int *)(param_1 + 0x8fc) + iVar2) - param_3;
      if ((0 < iVar3) && (0 < iVar4)) {
        FUN_102dafa0(*piVar1 + param_3 * 0x24,*piVar1 + (iVar4 + param_3) * 0x24,iVar3 * 0x24);
      }
      *(int *)(param_1 + 0x8fc) = *(int *)(param_1 + 0x8fc) + iVar2;
      FUN_10042660(param_3,iVar4);
    }
    else {
      do {
        iVar4 = FUN_10043a00(*(undefined4 *)(param_1 + 0x8fc));
        iVar3 = iVar3 + -1;
        *(int *)(*piVar1 + 0x20 + iVar4 * 0x24) = param_1;
      } while (iVar3 != 0);
      FUN_10044520(*(undefined4 *)(param_1 + 0x910),iVar2,0);
    }
    iVar3 = 0;
    iVar2 = 0;
    if (0 < param_3) {
      local_4 = 0;
      do {
        iVar4 = *(int *)(param_1 + 0x904);
        (**(code **)(*(int *)(iVar4 + iVar3) + 0x2c))
                  ((&PTR_s_C_BaseAnimatingOverlay_m_iv_Ani_104fde54)[iVar2]);
        FUN_1004eed0(*piVar1 + local_4,iVar4 + iVar3,1,1);
        iVar2 = iVar2 + 1;
        local_4 = local_4 + 0x24;
        iVar3 = iVar3 + 0x2c;
      } while (iVar2 < param_3);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10044960(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *apuStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1053e490 & 1) == 0) {
    _DAT_1053e490 = _DAT_1053e490 | 1;
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_1053e418;
    pcStack_60 = (code *)0x1004498c;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = &DAT_1053e494;
    uStack_68 = 0;
    uStack_6c = 0;
    apuStack_80[3] = local_3c;
    uStack_70 = 0;
    apuStack_80[2] = (undefined1 *)0x100449a6;
    puVar1 = (undefined4 *)FUN_100d4690();
    ppuVar3 = apuStack_80;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d4b80(&DAT_1053e454,"m_AnimOverlay",0x8f0,0x24,FUN_10044820,&LAB_10275290,0xf);
  }
  pcStack_48 = "DT_OverlayVars";
  uStack_4c = 1;
  puStack_50 = &DAT_1053e454;
  uStack_54 = 0x100449ef;
  FUN_100d4520();
  return 1;
}



undefined4 __thiscall FUN_10044a00(float *param_1,float param_2)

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



int __fastcall FUN_10044a70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10052d10();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x80))("lfoot");
    *(undefined4 *)(param_1 + 0xe24) = uVar2;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x80))("rfoot");
    *(undefined4 *)(param_1 + 0xe28) = uVar2;
  }
  return iVar1;
}



undefined4 __fastcall FUN_10044ac0(int *param_1)

{
  (**(code **)(*param_1 + 900))();
  FUN_10041000();
  return 1;
}



void __fastcall FUN_10044ae0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x390))();
  if (piVar1 == (int *)0x0) {
    FUN_10035360();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10044afc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x304))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10044b20(void)

{
  if ((_DAT_1053e558 & 1) == 0) {
    _DAT_1053e558 = _DAT_1053e558 | 1;
    FUN_100d4850(&DAT_1053e4e0,"should_never_see_this",0,4,0,0);
    FUN_101568d0(&DAT_1053e51c,"m_flNextAttack",0xcd8,4);
  }
  FUN_100d4520(&DAT_1053e51c,1,"DT_BCCLocalPlayerExclusive");
  return 1;
}



void FUN_10044b80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_100489d0(param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xe2c) = 1;
  }
  FUN_100d47f0(param_1,param_2,param_3,param_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10044bc0(void)

{
  undefined4 *puVar1;
  int iVar2;
  code **ppcVar3;
  code *apcStack_84 [5];
  char *pcStack_70;
  undefined1 *puStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1053e68c & 1) == 0) {
    _DAT_1053e68c = _DAT_1053e68c | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    pcStack_54 = (char *)0x0;
    pcStack_58 = "should_never_see_this";
    pcStack_5c = (code *)&DAT_1053e560;
    pcStack_60 = (code *)0x10044bf0;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_104fece8;
    pcStack_68 = (char *)0x0;
    puStack_6c = (undefined1 *)0x0;
    pcStack_70 = "baseclass";
    apcStack_84[4] = (code *)&DAT_1053e59c;
    apcStack_84[3] = (code *)0x10044c0e;
    FUN_100d4690();
    apcStack_84[3] = FUN_100d47f0;
    apcStack_84[2] = (code *)&DAT_1053e690;
    apcStack_84[1] = (code *)0x0;
    apcStack_84[0] = (code *)0x0;
    FUN_100d4690(&DAT_1053e5d8,"bcc_localdata");
    pcStack_48 = FUN_10156900;
    uStack_4c = 4;
    puStack_50 = (undefined *)0xe1c;
    pcStack_54 = "m_hActiveWeapon";
    pcStack_58 = &DAT_1053e614;
    pcStack_5c = (code *)0x10044c49;
    FUN_10156870();
    pcStack_5c = FUN_10156900;
    pcStack_60 = (code *)0x4;
    puStack_64 = (undefined *)0xd5c;
    puStack_6c = local_3c;
    pcStack_68 = "m_hMyWeapons[0]";
    pcStack_70 = (char *)0x10044c64;
    puVar1 = (undefined4 *)FUN_10156870();
    pcStack_48 = FUN_10044b80;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_1053e650,"m_hMyWeapons",0xd5c,4,0x30);
  }
  pcStack_48 = (code *)0x103cb19c;
  uStack_4c = 4;
  puStack_50 = &DAT_1053e59c;
  pcStack_54 = (char *)0x10044cab;
  FUN_100d4520();
  return 1;
}



undefined4 __thiscall FUN_10044cd0(float *param_1,float param_2)

{
  if (param_2 * param_2 < *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_10044d10(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  if (*(char *)(param_1 + 0xe24) != '\0') {
    *(undefined1 *)(param_1 + 0xe24) = 0;
    FUN_102daf40(param_1 + 0xe25,0,0x1e);
    iVar4 = 0;
    puVar5 = (uint *)(param_1 + 0xd54);
    do {
      uVar2 = *puVar5;
      if ((((uVar2 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar2 >> 0xc)) && ((int *)*piVar1 != (int *)0x0)) {
        iVar3 = (**(code **)(*(int *)*piVar1 + 0x5a8))();
        *(char *)(iVar3 + 0xe25 + param_1) = (char)iVar4 + '\x01';
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < 0x30);
  }
  FUN_10040700(param_2);
  return;
}



undefined4 * __fastcall FUN_10044db0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_2 [2];
  
  FUN_100531c0();
  *param_1 = &PTR_FUN_103cb314;
  param_1[1] = &PTR_FUN_103cb264;
  param_1[2] = &PTR_LAB_103cb22c;
  param_1[3] = &PTR_LAB_103cb214;
  param_1[0x176] = &PTR_FUN_103cb20c;
  puVar2 = param_1 + 0x357;
  for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  param_1[0x387] = 0xffffffff;
  param_1[0x393] = &PTR_LAB_103c5604;
  param_1[0x394] = 0;
  (**(code **)(param_1[0x393] + 4))(param_1 + 0x394);
  param_1[0x395] = 0xbf800000;
  (**(code **)(param_1[0x393] + 4))(param_1 + 0x395);
  param_1[0x397] = 0;
  param_1[0x396] = 0;
  param_1[0x398] = 0;
  param_1[0x39a] = 0;
  param_1[0x399] = 0;
  param_1[0x39b] = 0;
  param_1[0x39d] = 0;
  param_1[0x39c] = 0;
  param_1[0x39e] = 0;
  iVar1 = 0;
  do {
    FUN_10013100(iVar1,auStack_2 + -10);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  param_1[0x389] = 0;
  param_1[0x38a] = 0;
  *(undefined1 *)(param_1 + 0x38b) = 0;
  FUN_102daf40((int)param_1 + 0xe2d,0,0x1e);
  return param_1;
}



void __fastcall FUN_10044ec0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103cb314;
  param_1[1] = &PTR_FUN_103cb264;
  param_1[2] = &PTR_LAB_103cb22c;
  param_1[3] = &PTR_LAB_103cb214;
  param_1[0x176] = &PTR_FUN_103cb20c;
  if (param_1[0x39e] != 0) {
    FUN_102ebd00(param_1 + 0x39c);
    param_1[0x39e] = 0;
  }
  if (param_1[0x39b] != 0) {
    FUN_102ebd00(param_1 + 0x399);
    param_1[0x39b] = 0;
  }
  if (param_1[0x398] != 0) {
    FUN_102ebd00(param_1 + 0x396);
    param_1[0x398] = 0;
  }
  FUN_10052bd0();
  return;
}



void __thiscall FUN_10044fa0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_102da170(param_2,"water_trail_directional");
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0xe58);
    if (*(int *)(param_1 + 0xe60) != param_3) {
      if (*(int *)(param_1 + 0xe60) != 0) {
        FUN_102ebd00(puVar2);
        *(undefined4 *)(param_1 + 0xe60) = 0;
      }
      *(int *)(param_1 + 0xe60) = param_3;
      if (param_3 != 0) {
        *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
        if (*(int *)(param_3 + 0x2b0) != 0) {
          *(undefined4 **)(*(int *)(param_3 + 0x2b0) + 4) = puVar2;
          *(undefined4 *)(param_1 + 0xe5c) = 0;
          *(undefined4 **)(param_3 + 0x2b0) = puVar2;
          return;
        }
LAB_100450e0:
        puVar2[1] = 0;
        *(undefined4 **)(param_3 + 0x2b0) = puVar2;
        return;
      }
    }
  }
  else {
    iVar1 = FUN_102da170(param_2,"water_trail_directional_walk");
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0xe64);
      if (*(int *)(param_1 + 0xe6c) != param_3) {
        if (*(int *)(param_1 + 0xe6c) != 0) {
          FUN_102ebd00(puVar2);
          *(undefined4 *)(param_1 + 0xe6c) = 0;
        }
        *(int *)(param_1 + 0xe6c) = param_3;
        if (param_3 != 0) {
          *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
          if (*(int *)(param_3 + 0x2b0) != 0) {
            *(undefined4 **)(*(int *)(param_3 + 0x2b0) + 4) = puVar2;
            *(undefined4 *)(param_1 + 0xe68) = 0;
            *(undefined4 **)(param_3 + 0x2b0) = puVar2;
            return;
          }
          goto LAB_100450e0;
        }
      }
    }
    else {
      iVar1 = FUN_102da170(param_2,"water_trail_idle");
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(param_1 + 0xe70);
        if (*(int *)(param_1 + 0xe78) != param_3) {
          if (*(int *)(param_1 + 0xe78) != 0) {
            FUN_102ebd00(puVar2);
            *(undefined4 *)(param_1 + 0xe78) = 0;
          }
          *(int *)(param_1 + 0xe78) = param_3;
          if (param_3 != 0) {
            *puVar2 = *(undefined4 *)(param_3 + 0x2b0);
            if (*(int *)(param_3 + 0x2b0) != 0) {
              *(undefined4 **)(*(int *)(param_3 + 0x2b0) + 4) = puVar2;
            }
            goto LAB_100450e0;
          }
        }
      }
      else {
        FUN_102be7e0(param_2,param_3);
      }
    }
  }
  return;
}



void __thiscall FUN_10045110(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xe60) == param_2) {
    param_1 = param_1 + 0xe58;
  }
  else if (*(int *)(param_1 + 0xe6c) == param_2) {
    param_1 = param_1 + 0xe64;
  }
  else {
    if (*(int *)(param_1 + 0xe78) != param_2) {
      return;
    }
    param_1 = param_1 + 0xe70;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_102ebd00(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_10045170(int *param_1)

{
  char cVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined **ppuStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [56];
  float fStack_1c;
  
  if (((*(char *)((int)param_1 + 0x11f) == '\0') &&
      (cVar1 = (**(code **)(*param_1 + 0x380))(), cVar1 == '\0')) &&
     (*(char *)((int)param_1 + 0x11e) != '\0')) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_98 = *(float *)(iVar4 + 0x20);
    ppuStack_7c = &PTR_FUN_103cb200;
    fStack_88 = *pfVar3;
    fStack_84 = pfVar3[1];
    fStack_80 = fStack_98 + pfVar3[2];
    FUN_10013020(pfVar3,&fStack_88,0x4030,&ppuStack_7c,auStack_54);
    if (fStack_1c != 0.0) {
      fStack_94 = fStack_1c * 0.0 + *pfVar3;
      fStack_90 = fStack_1c * 0.0 + pfVar3[1];
      fStack_8c = fStack_98 * fStack_1c + pfVar3[2];
      FUN_1004eda0(&fStack_88);
      cVar1 = FUN_10044a00(0x3f800000);
      cVar2 = FUN_10044cd0(0x42dc0000);
      if (cVar2 != '\0') {
        if (param_1[0x39e] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x39e] != 0) {
            FUN_102ebd00(param_1 + 0x39c);
            param_1[0x39e] = 0;
          }
        }
        if (param_1[0x39b] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x39b] != 0) {
            FUN_102ebd00(param_1 + 0x399);
            param_1[0x39b] = 0;
          }
        }
        fStack_80 = 0.0;
        FUN_1034ad20(&fStack_88,&uStack_a0);
        uStack_a0 = 0;
        fStack_98 = 0.0;
        if (param_1[0x398] == 0) {
          FUN_10127110("water_trail_directional",fStack_94,fStack_90,fStack_8c,0,uStack_9c,0,param_1
                       ,0,0xffffffff);
          return;
        }
        FUN_1034ac50(&uStack_a0,auStack_6c,auStack_78,auStack_60);
        FUN_10130000(0,&fStack_94);
        FUN_101302e0(0,auStack_6c,auStack_78,auStack_60);
        return;
      }
      if (cVar1 == '\0') {
        if (param_1[0x39e] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x39e] != 0) {
            FUN_102ebd00(param_1 + 0x39c);
            param_1[0x39e] = 0;
          }
        }
        if (param_1[0x398] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x398] != 0) {
            FUN_102ebd00(param_1 + 0x396);
            param_1[0x398] = 0;
          }
        }
        fStack_80 = 0.0;
        FUN_1034ad20(&fStack_88,&uStack_a0);
        uStack_a0 = 0;
        fStack_98 = 0.0;
        if (param_1[0x39b] == 0) {
          FUN_10127110("water_trail_directional_walk",fStack_94,fStack_90,fStack_8c,0,uStack_9c,0,
                       param_1,0,0xffffffff);
          return;
        }
        FUN_1034ac50(&uStack_a0,auStack_60,auStack_78,auStack_6c);
        FUN_10130000(0,&fStack_94);
        FUN_101302e0(0,auStack_60,auStack_78,auStack_6c);
        return;
      }
      if (param_1[0x398] != 0) {
        FUN_1012fa20(0,0,0);
        if (param_1[0x398] != 0) {
          FUN_102ebd00(param_1 + 0x396);
          param_1[0x398] = 0;
        }
      }
      if (param_1[0x39b] != 0) {
        FUN_1012fa20(0,0,0);
        if (param_1[0x39b] != 0) {
          FUN_102ebd00(param_1 + 0x399);
          param_1[0x39b] = 0;
        }
      }
      if (param_1[0x39e] == 0) {
        FUN_10127110("water_trail_idle",fStack_94,fStack_90,fStack_8c,DAT_105ebd18,DAT_105ebd1c,
                     DAT_105ebd20,param_1,0,0xffffffff);
        return;
      }
      return;
    }
  }
  if (param_1[0x398] != 0) {
    FUN_1012fa20(0,0,0);
    if (param_1[0x398] != 0) {
      FUN_102ebd00(param_1 + 0x396);
      param_1[0x398] = 0;
    }
  }
  if (param_1[0x39b] != 0) {
    FUN_1012fa20(0,0,0);
    if (param_1[0x39b] != 0) {
      FUN_102ebd00(param_1 + 0x399);
      param_1[0x39b] = 0;
    }
  }
  if (param_1[0x39e] != 0) {
    FUN_1012fa20(0,0,0);
    if (param_1[0x39e] != 0) {
      FUN_102ebd00(param_1 + 0x39c);
      param_1[0x39e] = 0;
    }
  }
  return;
}



void __fastcall thunk_FUN_10045170(int *param_1)

{
  char cVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined **ppuStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [56];
  float fStack_1c;
  
  if (((*(char *)((int)param_1 + 0x11f) == '\0') &&
      (cVar1 = (**(code **)(*param_1 + 0x380))(), cVar1 == '\0')) &&
     (*(char *)((int)param_1 + 0x11e) != '\0')) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_98 = *(float *)(iVar4 + 0x20);
    ppuStack_7c = &PTR_FUN_103cb200;
    fStack_88 = *pfVar3;
    fStack_84 = pfVar3[1];
    fStack_80 = fStack_98 + pfVar3[2];
    FUN_10013020(pfVar3,&fStack_88,0x4030,&ppuStack_7c,auStack_54);
    if (fStack_1c != 0.0) {
      fStack_94 = fStack_1c * 0.0 + *pfVar3;
      fStack_90 = fStack_1c * 0.0 + pfVar3[1];
      fStack_8c = fStack_98 * fStack_1c + pfVar3[2];
      FUN_1004eda0(&fStack_88);
      cVar1 = FUN_10044a00(0x3f800000);
      cVar2 = FUN_10044cd0(0x42dc0000);
      if (cVar2 != '\0') {
        if (param_1[0x39e] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x39e] != 0) {
            FUN_102ebd00(param_1 + 0x39c);
            param_1[0x39e] = 0;
          }
        }
        if (param_1[0x39b] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x39b] != 0) {
            FUN_102ebd00(param_1 + 0x399);
            param_1[0x39b] = 0;
          }
        }
        fStack_80 = 0.0;
        FUN_1034ad20(&fStack_88,&uStack_a0);
        uStack_a0 = 0;
        fStack_98 = 0.0;
        if (param_1[0x398] == 0) {
          FUN_10127110("water_trail_directional",fStack_94,fStack_90,fStack_8c,0,uStack_9c,0,param_1
                       ,0,0xffffffff);
          return;
        }
        FUN_1034ac50(&uStack_a0,auStack_6c,auStack_78,auStack_60);
        FUN_10130000(0,&fStack_94);
        FUN_101302e0(0,auStack_6c,auStack_78,auStack_60);
        return;
      }
      if (cVar1 == '\0') {
        if (param_1[0x39e] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x39e] != 0) {
            FUN_102ebd00(param_1 + 0x39c);
            param_1[0x39e] = 0;
          }
        }
        if (param_1[0x398] != 0) {
          FUN_1012fa20(0,0,0);
          if (param_1[0x398] != 0) {
            FUN_102ebd00(param_1 + 0x396);
            param_1[0x398] = 0;
          }
        }
        fStack_80 = 0.0;
        FUN_1034ad20(&fStack_88,&uStack_a0);
        uStack_a0 = 0;
        fStack_98 = 0.0;
        if (param_1[0x39b] == 0) {
          FUN_10127110("water_trail_directional_walk",fStack_94,fStack_90,fStack_8c,0,uStack_9c,0,
                       param_1,0,0xffffffff);
          return;
        }
        FUN_1034ac50(&uStack_a0,auStack_60,auStack_78,auStack_6c);
        FUN_10130000(0,&fStack_94);
        FUN_101302e0(0,auStack_60,auStack_78,auStack_6c);
        return;
      }
      if (param_1[0x398] != 0) {
        FUN_1012fa20(0,0,0);
        if (param_1[0x398] != 0) {
          FUN_102ebd00(param_1 + 0x396);
          param_1[0x398] = 0;
        }
      }
      if (param_1[0x39b] != 0) {
        FUN_1012fa20(0,0,0);
        if (param_1[0x39b] != 0) {
          FUN_102ebd00(param_1 + 0x399);
          param_1[0x39b] = 0;
        }
      }
      if (param_1[0x39e] == 0) {
        FUN_10127110("water_trail_idle",fStack_94,fStack_90,fStack_8c,DAT_105ebd18,DAT_105ebd1c,
                     DAT_105ebd20,param_1,0,0xffffffff);
        return;
      }
      return;
    }
  }
  if (param_1[0x398] != 0) {
    FUN_1012fa20(0,0,0);
    if (param_1[0x398] != 0) {
      FUN_102ebd00(param_1 + 0x396);
      param_1[0x398] = 0;
    }
  }
  if (param_1[0x39b] != 0) {
    FUN_1012fa20(0,0,0);
    if (param_1[0x39b] != 0) {
      FUN_102ebd00(param_1 + 0x399);
      param_1[0x39b] = 0;
    }
  }
  if (param_1[0x39e] != 0) {
    FUN_1012fa20(0,0,0);
    if (param_1[0x39e] != 0) {
      FUN_102ebd00(param_1 + 0x39c);
      param_1[0x39e] = 0;
    }
  }
  return;
}



void __thiscall FUN_10045660(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(param_1[2] + 0x20))();
  if ((cVar1 == '\0') && ((char)param_2 != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x534))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x3b4))(0);
    }
  }
  FUN_1004cb30(param_2);
  return;
}



void __fastcall FUN_100456b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_1004d020();
  uVar2 = FUN_10016070();
  cVar1 = FUN_1005e020(uVar2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x98c) = 1;
  }
  return;
}



void __fastcall FUN_100456e0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_101d53a0();
  cVar1 = (**(code **)(*piVar2 + 0x74))();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10045700. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x52c))();
  return;
}



bool FUN_10045710(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10016070();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_10016070();
  iVar2 = FUN_1005dfb0(0xffffffff);
  return iVar2 == iVar1;
}



bool __fastcall FUN_10045740(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x4b0))();
  if (cVar1 < '\0') {
    return false;
  }
  return (char)param_1[0x263] == '\0';
}



void __thiscall FUN_10045780(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_1003d330(param_2);
  piVar2 = (int *)FUN_10016070();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') goto LAB_100457b4;
  }
  piVar2 = (int *)0x0;
LAB_100457b4:
  cVar1 = FUN_1005e020(piVar2);
  if (cVar1 != '\0') {
    uVar5 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    uVar4 = FUN_1005ea90(piVar2,uVar3);
    FUN_100a1570(".\\c_basecombatweapon.cpp",0x87,uVar4,uVar3,uVar5);
    if ((*(int *)(param_1 + 0x908) != 0) && (*(int *)(param_1 + 0x988) == 0)) {
      cVar1 = (**(code **)(*(int *)(param_1 + -8) + 0x53c))();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_10193880();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x84))((int *)(param_1 + -8));
        }
        FUN_1015e900("Player.PickupWeapon",0,0);
      }
    }
    FUN_100a16c0();
  }
  FUN_1004c390();
  *(undefined4 *)(param_1 + 0x988) = *(undefined4 *)(param_1 + 0x908);
  *(undefined1 *)(param_1 + 0x984) = 0;
  return;
}



uint __fastcall FUN_10045870(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x534))();
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  return (uint)(param_1[0x244] == 2);
}



bool __fastcall FUN_100458a0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  if ((*(int *)(param_1 + 0x908) == 0) || ((*(uint *)(param_1 + 0xb4) >> 5 & 1) != 0)) {
    return false;
  }
  piVar2 = (int *)FUN_10016070();
  if (piVar2 == (int *)0x0) {
    return true;
  }
  iVar3 = (**(code **)(*piVar2 + 0x130))();
  if (iVar3 == 3) {
    return false;
  }
  bVar5 = *(int *)(param_1 + 0x90c) == 2;
  piVar4 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar2 != piVar4) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    return cVar1 == '\0' || bVar5;
  }
  if (bVar5) {
    cVar1 = FUN_1005eb40();
    return cVar1 != '\0';
  }
  return false;
}



void __fastcall FUN_10045940(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (((iVar2 != 0) && (iVar3 = FUN_10016070(), iVar2 == iVar3)) &&
     (cVar1 = FUN_1005eb40(), cVar1 == '\0')) {
    return;
  }
  uVar4 = (**(code **)(*param_1 + 0x558))();
  FUN_1004e320(uVar4);
  if ((param_1[0x234] == 0) && (iVar2 = (**(code **)(param_1[1] + 0x20))(), iVar2 != 0)) {
    FUN_10036090();
  }
  if ((((int *)param_1[0x234] != (int *)0x0) && (*(int *)param_1[0x234] != 0)) &&
     (iVar2 = param_1[0x210], iVar3 = FUN_10164c80(), iVar3 <= iVar2)) {
    FUN_100394c0(0);
  }
  iVar2 = FUN_10016070();
  if (iVar2 == 0) {
    FUN_10039d60(1,0);
    return;
  }
  FUN_10039d60(1,1);
  return;
}



void __thiscall FUN_100459f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    iVar2 = FUN_10046ad0();
    iVar3 = (**(code **)(*param_1 + 0x558))();
    if (iVar2 != iVar3) {
      FUN_1004e320(iVar3);
    }
    FUN_1003a680(param_2);
    if (param_1[0x244] == 0) {
      iVar4 = FUN_102deb60("baseentity",0);
      *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    }
    else {
      FUN_102def10("worldmodel",1);
      if (param_1[0x244] == 2) {
        iVar4 = FUN_102deb60("baseentity",0);
        *(byte *)(iVar4 + 0x10) = *(byte *)(iVar4 + 0x10) | 1;
      }
    }
    if (iVar2 != iVar3) {
      FUN_1004e320(iVar2);
    }
  }
  return;
}



byte __fastcall FUN_10045a90(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  
  if ((*(uint *)(param_1 + 0xb4) >> 4 & 1) == 0) {
    uVar2 = *(uint *)(param_1 + 0x8ec);
    if ((((uVar2 == 0xffffffff) ||
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
        (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)) {
      return 2;
    }
    cVar3 = (**(code **)(*(int *)(param_1 + -4) + 0x534))();
    if (cVar3 == '\0') {
      return -(*(int *)(param_1 + 0x90c) != 1) & 2;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10045ec0(void)

{
  if ((_DAT_1053e774 & 1) == 0) {
    _DAT_1053e774 = _DAT_1053e774 | 1;
    FUN_100d4850(&DAT_1053e6c0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1053e6fc,"baseclass",0,0,PTR_DAT_10500408,FUN_100d47f0);
    FUN_100d4550(&DAT_1053e738,"m_flWaveHeight",0x5d8,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1053e6fc,2,"DT_BaseDoor");
  return 1;
}



undefined4 * __thiscall FUN_10045fb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103cbc34;
  param_1[1] = &PTR_FUN_103cbb84;
  param_1[2] = &PTR_LAB_103cbb4c;
  param_1[3] = &PTR_LAB_103cbb34;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * FUN_10045ff0(int param_1)

{
  return &DAT_1053ea24 + param_1 * 7;
}



void __thiscall FUN_10046030(undefined4 *param_1,undefined4 param_2,char param_3)

{
  *(char *)(param_1 + 1) = param_3;
  if (param_3 == '\0') {
    *param_1 = 0;
    return;
  }
  *param_1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(PTR_DAT_10503500 + 0xc) = param_2;
  return;
}



void __fastcall FUN_10046060(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    *(undefined4 *)(PTR_DAT_10503500 + 0xc) = *param_1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100460c0(void)

{
  if ((_DAT_1053ec10 & 1) == 0) {
    _DAT_1053ec10 = _DAT_1053ec10 | 1;
    _DAT_104fe678 = 0x3d800000;
    _DAT_104fe6b4 = 0x3d800000;
    _DAT_104fe6f0 = 0x3d800000;
    _DAT_104fe72c = 0;
    _DAT_104fe768 = 0;
    _DAT_104fe690 = 0x100;
    _DAT_104fe696 = 0x100;
    _DAT_104fe6d2 = 0x100;
    _DAT_104fe67c = 0;
    _DAT_104fe680 = 0;
    _DAT_104fe684 = 0;
    _DAT_104fe688 = 1;
    _DAT_104fe68c = "m_vecNetworkOrigin.y";
    _DAT_104fe694 = 1;
    _DAT_104fe698 = 0;
    _DAT_104fe69c = 0;
    _DAT_104fe6a0 = 0;
    _DAT_104fe6a4 = 0;
    _DAT_104fe6a8 = 4;
    _DAT_104fe6ac = 0;
    _DAT_104fe6b0 = 0;
    _DAT_104fe6b8 = 0;
    _DAT_104fe6bc = 0;
    _DAT_104fe6c0 = 0;
    _DAT_104fe6c4 = 1;
    _DAT_104fe6c8 = "m_vecNetworkOrigin.z";
    _DAT_104fe6cc = 0x104;
    _DAT_104fe6d0 = 1;
    _DAT_104fe6d4 = 0;
    _DAT_104fe6d8 = 0;
    _DAT_104fe6dc = 0;
    _DAT_104fe6e0 = 0;
    _DAT_104fe6e4 = 4;
    _DAT_104fe6e8 = 0;
    _DAT_104fe6ec = 0;
    _DAT_104fe6f4 = 0;
    _DAT_104fe6f8 = 0;
    _DAT_104fe6fc = 0;
    _DAT_104fe700 = 3;
    _DAT_104fe704 = "m_angNetworkAngles";
    _DAT_104fe708 = 0xf0;
    _DAT_104fe70c = 1;
    _DAT_104fe70e = 0x500;
    _DAT_104fe710 = 0;
    _DAT_104fe714 = 0;
    _DAT_104fe718 = 0;
    _DAT_104fe71c = 0;
    _DAT_104fe720 = 0xc;
    _DAT_104fe724 = 0;
    _DAT_104fe728 = 0;
    _DAT_104fe730 = 0;
    _DAT_104fe734 = 0;
    _DAT_104fe738 = 0;
    _DAT_104fe73c = 3;
    _DAT_104fe740 = "m_vecAbsOrigin";
    _DAT_104fe744 = 0x6c;
    _DAT_104fe748 = 1;
    _DAT_104fe74a = 2;
    _DAT_104fe74c = 0;
    _DAT_104fe750 = 0;
    _DAT_104fe754 = 0;
    _DAT_104fe758 = 0;
    _DAT_104fe75c = 0xc;
    _DAT_104fe760 = 0;
    _DAT_104fe764 = 0;
    _DAT_104fe76c = 0;
    _DAT_104fe770 = 0;
    _DAT_104fe774 = 0;
    _DAT_104fe778 = 3;
    _DAT_104fe7a4 = 0;
    _DAT_104fe77c = "m_angAbsRotation";
    _DAT_104fe7e0 = 0;
    _DAT_104fe780 = 0x90;
    _DAT_104fe81c = 0;
    _DAT_104fe784 = 1;
    _DAT_104fe858 = 0;
    _DAT_104fe786 = 2;
    _DAT_104fe894 = 0;
    _DAT_104fe788 = 0;
    _DAT_104fe78c = 0;
    _DAT_104fe790 = 0;
    _DAT_104fe794 = 0;
    _DAT_104fe798 = 0xc;
    _DAT_104fe79c = 0;
    _DAT_104fe7a0 = 0;
    _DAT_104fe7a8 = 0;
    _DAT_104fe7ac = 0;
    _DAT_104fe7b0 = 0;
    _DAT_104fe7b4 = 3;
    _DAT_104fe7b8 = "m_vecOrigin";
    _DAT_104fe7bc = 0x78;
    _DAT_104fe7c0 = 1;
    _DAT_104fe7c2 = 2;
    _DAT_104fe7c4 = 0;
    _DAT_104fe7c8 = 0;
    _DAT_104fe7cc = 0;
    _DAT_104fe7d0 = 0;
    _DAT_104fe7d4 = 0xc;
    _DAT_104fe7d8 = 0;
    _DAT_104fe7dc = 0;
    _DAT_104fe7e4 = 0;
    _DAT_104fe7e8 = 0;
    _DAT_104fe7ec = 0;
    _DAT_104fe7f0 = 3;
    _DAT_104fe7f4 = "m_angRotation";
    _DAT_104fe7f8 = 0x9c;
    _DAT_104fe7fc = 1;
    _DAT_104fe7fe = 2;
    _DAT_104fe800 = 0;
    _DAT_104fe804 = 0;
    _DAT_104fe808 = 0;
    _DAT_104fe80c = 0;
    _DAT_104fe810 = 0xc;
    _DAT_104fe814 = 0;
    _DAT_104fe818 = 0;
    _DAT_104fe820 = 0;
    _DAT_104fe824 = 0;
    _DAT_104fe828 = 0;
    _DAT_104fe82c = 8;
    _DAT_104fe830 = "m_nWaterLevel";
    _DAT_104fe834 = 0x11e;
    _DAT_104fe838 = 1;
    _DAT_104fe83a = 2;
    _DAT_104fe83c = 0;
    _DAT_104fe840 = 0;
    _DAT_104fe844 = 0;
    _DAT_104fe848 = 0;
    _DAT_104fe84c = 1;
    _DAT_104fe850 = 0;
    _DAT_104fe854 = 0;
    _DAT_104fe85c = 0;
    _DAT_104fe860 = 0;
    _DAT_104fe864 = 0;
    _DAT_104fe868 = 8;
    _DAT_104fe86c = "m_nWaterType";
    _DAT_104fe870 = 0xb4;
    _DAT_104fe874 = 1;
    _DAT_104fe876 = 2;
    _DAT_104fe878 = 0;
    _DAT_104fe87c = 0;
    _DAT_104fe880 = 0;
    _DAT_104fe884 = 0;
    _DAT_104fe888 = 1;
    _DAT_104fe88c = 0;
    _DAT_104fe890 = 0;
    _DAT_104fe898 = 0;
    _DAT_104fe89c = 0;
    _DAT_104fe8a0 = 0;
    _DAT_104fe8a4 = 3;
    _DAT_104fe8a8 = "m_vecAngVelocity";
    _DAT_104fe8d0 = 0;
    _DAT_104fe8e0 = 3;
    _DAT_104fe90c = 0;
    _DAT_104fe948 = 0;
    _DAT_104fe8c4 = 0xc;
    _DAT_104fe900 = 0xc;
    _DAT_104fe984 = 0;
    _DAT_104fe9c0 = 0;
    _DAT_104fe93c = 4;
    _DAT_104fe978 = 4;
    _DAT_104fe9b4 = 4;
    _DAT_104fe8ac = 0x84;
    _DAT_104fe8b0 = 1;
    _DAT_104fe8b2 = 2;
    _DAT_104fe8b4 = 0;
    _DAT_104fe8b8 = 0;
    _DAT_104fe8bc = 0;
    _DAT_104fe8c0 = 0;
    _DAT_104fe8c8 = 0;
    _DAT_104fe8cc = 0;
    _DAT_104fe8d4 = 0;
    _DAT_104fe8d8 = 0;
    _DAT_104fe8dc = 0;
    _DAT_104fe8e4 = "m_vecBaseVelocity";
    _DAT_104fe8e8 = 0xe4;
    _DAT_104fe8ec = 1;
    _DAT_104fe8ee = 2;
    _DAT_104fe8f0 = 0;
    _DAT_104fe8f4 = 0;
    _DAT_104fe8f8 = 0;
    _DAT_104fe8fc = 0;
    _DAT_104fe904 = 0;
    _DAT_104fe908 = 0;
    _DAT_104fe910 = 0;
    _DAT_104fe914 = 0;
    _DAT_104fe918 = 0;
    _DAT_104fe91c = 5;
    _DAT_104fe920 = "m_iEFlags";
    _DAT_104fe924 = 0xb0;
    _DAT_104fe928 = 1;
    _DAT_104fe92a = 2;
    _DAT_104fe92c = 0;
    _DAT_104fe930 = 0;
    _DAT_104fe934 = 0;
    _DAT_104fe938 = 0;
    _DAT_104fe940 = 0;
    _DAT_104fe944 = 0;
    _DAT_104fe94c = 0;
    _DAT_104fe950 = 0;
    _DAT_104fe954 = 0;
    _DAT_104fe958 = 1;
    _DAT_104fe95c = "m_flGravity";
    _DAT_104fe960 = 0xa8;
    _DAT_104fe964 = 1;
    _DAT_104fe966 = 2;
    _DAT_104fe968 = 0;
    _DAT_104fe96c = 0;
    _DAT_104fe970 = 0;
    _DAT_104fe974 = 0;
    _DAT_104fe97c = 0;
    _DAT_104fe980 = 0;
    _DAT_104fe988 = 0;
    _DAT_104fe98c = 0;
    _DAT_104fe990 = 0;
    _DAT_104fe994 = 1;
    _DAT_104fe998 = "m_flProxyRandomValue";
    _DAT_104fe99c = 0xac;
    _DAT_104fe9a0 = 1;
    _DAT_104fe9a2 = 2;
    _DAT_104fe9a4 = 0;
    _DAT_104fe9a8 = 0;
    _DAT_104fe9ac = 0;
    _DAT_104fe9b0 = 0;
    _DAT_104fe9b8 = 0;
    _DAT_104fe9bc = 0;
    _DAT_104fe9c4 = 0;
    _DAT_104fe9c8 = 0;
    _DAT_104fe9cc = 0;
  }
  _DAT_104fe1d4 = 0x1f;
  _DAT_104fe1d0 = &DAT_104fe28c;
  return &DAT_104fe1d0;
}



void FUN_10046690(char param_1)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    DAT_104fe1be = param_1 != '\0';
  }
  return;
}



undefined1 FUN_100466b0(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = ThreadInMainThread();
  uVar2 = 1;
  if (cVar1 != '\0') {
    uVar2 = DAT_104fe1be;
  }
  return uVar2;
}



void FUN_100466d0(undefined1 param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = ThreadInMainThread();
  if ((cVar1 != '\0') && (DAT_1053e7a4 < 8)) {
    uVar2 = (uint)DAT_1053e7a4;
    DAT_1053e7a4 = DAT_1053e7a4 + 1;
    (&DAT_1053e790)[uVar2] = DAT_104fe1bf;
    DAT_104fe1bf = param_1;
  }
  return;
}



void FUN_10046710(void)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if ((cVar1 != '\0') && (DAT_1053e7a4 != 0)) {
    DAT_1053e7a4 = DAT_1053e7a4 - 1;
    DAT_104fe1bf = (&DAT_1053e790)[DAT_1053e7a4];
  }
  return;
}



void FUN_10046740(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    DAT_104fe1bf = param_1;
  }
  return;
}



undefined1 FUN_10046760(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = ThreadInMainThread();
  uVar2 = 1;
  if (cVar1 != '\0') {
    uVar2 = DAT_104fe1bf;
  }
  return uVar2;
}



undefined1 __fastcall FUN_10046780(int param_1)

{
  return *(undefined1 *)(param_1 + 0x590);
}



bool __fastcall FUN_100467a0(int *param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar1 = *(undefined1 *)((int)param_1 + 0xb5);
  pcVar2 = *(code **)(*param_1 + 0xdc);
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  uVar3 = (*pcVar2)();
  *(undefined1 *)((int)param_1 + 0xb5) = uVar1;
  return (uVar3 & 0x10f0) != 0;
}



void __fastcall FUN_100467f0(uint param_1)

{
  undefined2 uVar1;
  
  if (*(short *)(param_1 + 0x1b4) == -1) {
    uVar1 = (**(code **)(*DAT_1054ca10 + 0xc))(-(uint)(param_1 != 4) & param_1,0);
    *(undefined2 *)(param_1 + 0x1b4) = uVar1;
  }
  return;
}



void __thiscall FUN_10046820(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffe;
    return;
  }
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  return;
}



undefined4 __fastcall FUN_10046840(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x270) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x270) + 0xe));
}



float10 __fastcall FUN_10046850(int param_1)

{
  return (float10)*(float *)(param_1 + 0x1c0);
}



float10 __fastcall FUN_10046860(int param_1)

{
  return (float10)*(float *)(param_1 + 0x1c4);
}



float10 __fastcall FUN_10046870(int param_1)

{
  return (float10)*(float *)(param_1 + 0x1c8);
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

uint __fastcall FUN_10046880(int *param_1)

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
  
  uStack_4 = 0x1004688a;
  uVar2 = (**(code **)(*param_1 + 0xf8))(local_1000,0x400);
  iVar6 = 0;
  uVar5 = uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar3 = (**(code **)(**(int **)(local_1000 + iVar6 * 4 + -8) + 0x98))();
      iVar4 = (**(code **)(*DAT_10591b20 + 0x14))(uVar3);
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



float10 __fastcall FUN_10046910(int *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  if (iVar1 == 0) {
    return (float10)1;
  }
  iVar1 = (**(code **)(*param_1 + 0x1c4))();
  iVar2 = (**(code **)(*param_1 + 0x1cc))();
  fVar3 = (float10)iVar1 / (float10)iVar2;
  fVar4 = (float10)1;
  if ((fVar3 <= fVar4) && (fVar4 = (float10)0, fVar4 <= fVar3)) {
    return fVar3;
  }
  return fVar4;
}



void __thiscall FUN_10046990(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + 0x1d3) = (char)param_2;
  (**(code **)(*(int *)PTR_DAT_10503be8 + 100))(*(undefined2 *)(param_1 + 0x136),param_2);
  return;
}



void __thiscall FUN_100469c0(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + 0x1d4) = (char)param_2;
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x7c))(*(undefined2 *)(param_1 + 0x136),param_2);
  return;
}



int __fastcall FUN_10046a30(int param_1)

{
  return param_1 + 0x29c;
}



void __fastcall FUN_10046a40(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10046a49. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -4) + 0x2c))();
  return;
}



int __fastcall FUN_10046ab0(int param_1)

{
  return param_1 + 0xfc;
}



int __fastcall FUN_10046ac0(int param_1)

{
  return param_1 + 0xf0;
}



int __fastcall FUN_10046ad0(int param_1)

{
  return (int)*(short *)(param_1 + 0x118);
}



void __thiscall FUN_10046ae0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11d) = param_2;
  return;
}



void __fastcall FUN_10046b30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)((int)param_1 + 0x136) != -1) {
    iVar1 = *(int *)PTR_DAT_10503be8;
    uVar2 = (**(code **)(*param_1 + 0x178))();
    (**(code **)(iVar1 + 0xc))(*(undefined2 *)((int)param_1 + 0x136),uVar2);
  }
  return;
}



void __fastcall FUN_10046c50(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_1054ca0c + 0x3c))();
  *(float *)(param_1 + 0x1b4) = (float)fVar1;
  return;
}



float10 __thiscall FUN_10046ca0(float *param_1,float *param_2)

{
  return (float10)SQRT((param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
                       (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
                       (*param_1 - *param_2) * (*param_1 - *param_2));
}



undefined4 __fastcall FUN_10046cf0(int param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    puVar1 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0x24))(*(int *)(param_1 + 0x58));
    if (puVar1 == &DAT_00000001) {
      pcVar2 = (char *)(**(code **)(*DAT_1054ca28 + 0xc))(*(undefined4 *)(param_1 + 0x58));
      if (*pcVar2 == '*') {
        return 1;
      }
    }
  }
  return 0;
}



void __fastcall FUN_10046d40(int param_1)

{
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x104);
  *(undefined1 *)(param_1 + 0x1c9) = *(undefined1 *)(param_1 + 0x1c8);
  return;
}



bool __fastcall FUN_10046d80(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca28 + 0x24))(*(undefined4 *)(param_1 + 0x58));
  return iVar1 == 1;
}



void __thiscall
FUN_10046da0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5,int param_6
            )

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_5 == '\0') {
    local_c = *(float *)(param_2 + 0x10);
    local_8 = *(float *)(param_2 + 0x14);
    local_4 = *(float *)(param_2 + 0x18);
    FUN_1034a2e0(&local_c);
    local_c = local_c * -1.0;
    local_8 = local_8 * -1.0;
    local_4 = local_4 * -1.0;
  }
  else {
    (**(code **)(*DAT_1054ca50 + 0xc))(param_2,0x46004003,param_1,param_6);
    if (*(float *)(param_6 + 0x2c) == 1.0) {
      return;
    }
    local_c = *(float *)(param_6 + 0x18);
    local_8 = *(float *)(param_6 + 0x1c);
    local_4 = *(float *)(param_6 + 0x20);
  }
  iVar1 = *DAT_1054ca14;
  uVar2 = (**(code **)(*param_1 + 0x30))(param_3,0,0,&local_c);
  uVar2 = (**(code **)(*param_1 + 0x2c))(uVar2);
  (**(code **)(iVar1 + 4))(param_4,param_1[0x14],param_1[0x16],uVar2);
  return;
}



void * FUN_10046e90(size_t param_1)

{
  void *_Dst;
  
  _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1);
  _memset(_Dst,0,param_1);
  return _Dst;
}



void FUN_10046ec0(undefined4 param_1)

{
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  return;
}



bool __thiscall FUN_10046f10(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return false;
  }
  iVar1 = (**(code **)(*param_2 + 300))();
  iVar2 = (**(code **)(*param_1 + 300))();
  return iVar1 == iVar2;
}



void __fastcall FUN_10046f70(int param_1)

{
  if (*(short *)(param_1 + 0x1ba) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x44))(*(short *)(param_1 + 0x1ba));
    *(undefined2 *)(param_1 + 0x1ba) = 0xffff;
  }
  return;
}



int __fastcall FUN_10046fa0(int param_1)

{
  return param_1 + 0x78;
}



float10 __thiscall FUN_10046fb0(int param_1,int param_2)

{
  return (float10)*(float *)(param_1 + 0x78 + param_2 * 4);
}



void __thiscall FUN_10046fc0(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x78) != *param_2) || (*(float *)(param_1 + 0x7c) != param_2[1])) ||
     (*(float *)(param_1 + 0x80) != param_2[2])) {
    FUN_1001a950(1);
    *(float *)(param_1 + 0x78) = *param_2;
    *(float *)(param_1 + 0x7c) = param_2[1];
    *(float *)(param_1 + 0x80) = param_2[2];
  }
  return;
}



void __thiscall FUN_10047020(int param_1,int param_2,float param_3)

{
  if (param_3 != *(float *)(param_1 + 0x78 + param_2 * 4)) {
    FUN_1001a950(1);
    *(float *)(param_1 + 0x78 + param_2 * 4) = param_3;
  }
  return;
}



int __fastcall FUN_10047050(int param_1)

{
  return param_1 + 0x9c;
}



float10 __thiscall FUN_10047060(int param_1,int param_2)

{
  return (float10)*(float *)(param_1 + 0x9c + param_2 * 4);
}



void __thiscall FUN_10047070(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x9c) != *param_2) || (*(float *)(param_1 + 0xa0) != param_2[1])) ||
     (*(float *)(param_1 + 0xa4) != param_2[2])) {
    FUN_1001a950(2);
    *(float *)(param_1 + 0x9c) = *param_2;
    *(float *)(param_1 + 0xa0) = param_2[1];
    *(float *)(param_1 + 0xa4) = param_2[2];
  }
  return;
}



void __thiscall FUN_100470d0(int param_1,int param_2,undefined4 param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_1034cd90(param_3);
  if (fVar1 != (float10)*(float *)(param_1 + 0x9c + param_2 * 4)) {
    FUN_1001a950(2);
    *(float *)(param_1 + 0x9c + param_2 * 4) = (float)fVar1;
  }
  return;
}



void __thiscall FUN_10047120(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0xd8) != *param_2) || (*(float *)(param_1 + 0xdc) != param_2[1])) ||
     (*(float *)(param_1 + 0xe0) != param_2[2])) {
    FUN_1001a950(4);
    *(float *)(param_1 + 0xd8) = *param_2;
    *(float *)(param_1 + 0xdc) = param_2[1];
    *(float *)(param_1 + 0xe0) = param_2[2];
  }
  return;
}



void __thiscall FUN_10047180(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x84) != *param_2) || (*(float *)(param_1 + 0x88) != param_2[1])) ||
     (*(float *)(param_1 + 0x8c) != param_2[2])) {
    *(float *)(param_1 + 0x84) = *param_2;
    *(float *)(param_1 + 0x88) = param_2[1];
    *(float *)(param_1 + 0x8c) = param_2[2];
  }
  return;
}



void FUN_100471d0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = SQRT((param_4[1] - param_3[1]) * (param_4[1] - param_3[1]) +
               (param_4[2] - param_3[2]) * (param_4[2] - param_3[2]) +
               (*param_4 - *param_3) * (*param_4 - *param_3));
  *param_1 = *param_1 - fVar1;
  param_1[1] = param_1[1] - fVar1;
  param_1[2] = param_1[2] - fVar1;
  *param_2 = *param_2 + fVar1;
  param_2[1] = fVar1 + param_2[1];
  param_2[2] = fVar1 + param_2[2];
  return;
}



undefined1 __fastcall FUN_10047250(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1d2);
}



void FUN_10047260(undefined4 param_1)

{
  (**(code **)(*DAT_1054ca28 + 8))(param_1);
  return;
}



undefined * __fastcall FUN_10047280(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  type_info *this;
  __type_info_node *p_Var5;
  
  DAT_1053ec18 = 0;
  iVar1 = (**(code **)(*param_1 + 0x44))();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_100ab620();
    iVar1 = *piVar2;
    iVar3 = (**(code **)(*param_1 + 0x44))();
    pcVar4 = (char *)(**(code **)(iVar1 + 8))(*(undefined4 *)(iVar3 + 8));
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      FUN_102db0e0(&DAT_1053ec18,0x100,&DAT_103c53c8,pcVar4);
      return &DAT_1053ec18;
    }
  }
  p_Var5 = (__type_info_node *)&DAT_105fef00;
  this = (type_info *)___RTtypeid(param_1,&DAT_105fef00,0x100);
  pcVar4 = type_info::name(this,p_Var5);
  FUN_102db010(&DAT_1053ec18,pcVar4);
  return &DAT_1053ec18;
}



undefined * __fastcall thunk_FUN_10047280(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  type_info *this;
  __type_info_node *p_Var5;
  
  DAT_1053ec18 = 0;
  iVar1 = (**(code **)(*param_1 + 0x44))();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_100ab620();
    iVar1 = *piVar2;
    iVar3 = (**(code **)(*param_1 + 0x44))();
    pcVar4 = (char *)(**(code **)(iVar1 + 8))(*(undefined4 *)(iVar3 + 8));
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      FUN_102db0e0(&DAT_1053ec18,0x100,&DAT_103c53c8,pcVar4);
      return &DAT_1053ec18;
    }
  }
  p_Var5 = (__type_info_node *)&DAT_105fef00;
  this = (type_info *)___RTtypeid(param_1,&DAT_105fef00,0x100);
  pcVar4 = type_info::name(this,p_Var5);
  FUN_102db010(&DAT_1053ec18,pcVar4);
  return &DAT_1053ec18;
}



int FUN_10047320(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_100ab620();
  iVar2 = (**(code **)(*piVar1 + 0xc))(param_1);
  if (iVar2 == 0) {
    Warning("Can\'t find factory for entity: %s\n",param_1);
    iVar2 = 0;
  }
  return iVar2;
}



void __thiscall FUN_10047360(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x16c) = param_2;
  return;
}



bool __fastcall FUN_10047370(int param_1)

{
  return *(int *)(param_1 + 0x580) != 0;
}



void __fastcall FUN_10047380(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x580) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x328);
    iVar2 = 0x96;
    do {
      FUN_10046ec0(*puVar1);
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_10046ec0(*(undefined4 *)(param_1 + 0x580));
    *(undefined4 *)(param_1 + 0x580) = 0;
    *(undefined4 *)(param_1 + 0x584) = 0;
  }
  return;
}



void __thiscall FUN_100473e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_260 [151];
  
  if ((undefined4 *)(param_1 + 0x328) != (undefined4 *)0x0) {
    iVar1 = 0;
    if (0 < param_2) {
      puVar2 = (undefined4 *)(param_1 + 0x328);
      puVar3 = local_260;
      for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = param_2;
    }
    if (iVar1 < param_3) {
      puVar2 = (undefined4 *)(param_1 + 0x328 + iVar1 * 4);
      puVar3 = (undefined4 *)(param_1 + 0x328 + (iVar1 - param_2) * 4);
      iVar1 = param_3 - iVar1;
      do {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (0 < param_2) {
      puVar2 = local_260;
      puVar3 = (undefined4 *)(param_1 + 0x328 + (param_3 - param_2) * 4);
      for (; param_2 != 0; param_2 = param_2 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_10047470(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x580) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x328 + (param_2 % 0x96) * 4);
}



undefined4 __fastcall FUN_100474b0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x580);
}



int __fastcall FUN_100474c0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x44))();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 0)) {
    FUN_1014b280(iVar1);
  }
  iVar1 = (**(code **)(*param_1 + 0x44))();
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 < 5) {
    iVar1 = 4;
  }
  return iVar1;
}



uint __fastcall FUN_10047510(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x230))();
  return -(uint)(cVar1 != '\0') & (uint)param_1;
}



void FUN_10047530(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::ToolRecordEnties",0,"Tools",
             false,4);
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(int *)PTR_PTR_104fe1c8 + 0xc))();
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)(**(code **)(*(int *)PTR_PTR_104fe1c8 + 0x10))(iVar4);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x9c))();
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
                    // WARNING: Could not recover jumptable at 0x100475ad. Too many branches
                    // WARNING: Treating indirect jump as call
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x100475b9. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_100475c0(int param_1)

{
  *(undefined1 *)(param_1 + 0x160) = 0;
  return;
}



void __fastcall FUN_100475f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_1054ca18;
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  (**(code **)(iVar1 + 0x74))(uVar2);
  return;
}



void __thiscall FUN_10047630(int *param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_2 != *(byte *)((int)param_1 + 0x1d);
  if ((int)param_2 < 1) {
    param_2 = 1;
  }
  *(char *)((int)param_1 + 0x1d) = (char)param_2;
  if (bVar2) {
    FUN_10046ec0(param_1[8]);
    FUN_10046ec0(param_1[5]);
    iVar1 = FUN_10001090(*(undefined1 *)((int)param_1 + 0x1d));
    param_1[8] = iVar1;
    iVar1 = FUN_10001090((uint)*(byte *)((int)param_1 + 0x1d) * 0xc);
    param_1[5] = iVar1;
    _memset((void *)param_1[8],0,(uint)*(byte *)((int)param_1 + 0x1d));
    _memset((void *)param_1[5],0,(uint)*(byte *)((int)param_1 + 0x1d) * 0xc);
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}



void __thiscall FUN_100476d0(int param_1,float *param_2,float *param_3,float *param_4)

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



undefined1 * __thiscall FUN_100477d0(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*param_1 <= param_2)) {
    return &DAT_103b65cf;
  }
  return (undefined1 *)param_1[param_2 + 0x102];
}



void FUN_100477f0(float *param_1,float param_2,float *param_3,float *param_4,float *param_5)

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



int __thiscall FUN_10047910(int param_1,int param_2,int param_3)

{
  return ((param_2 - param_3 % *(int *)(param_1 + 0x38)) / *(int *)(param_1 + 0x34)) *
         *(int *)(param_1 + 0x34);
}



undefined4 __fastcall FUN_10047930(int param_1)

{
  if (*(float *)(param_1 + 0x218) == 0.0) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_10047950(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = rdtsc();
  uVar1 = *param_1;
  *param_1 = (uint)uVar2 - *param_1;
  param_1[1] = ((int)((ulonglong)uVar2 >> 0x20) - param_1[1]) - (uint)((uint)uVar2 < uVar1);
  return;
}



void FUN_10047990(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  local_14 = FUN_10047910(*(undefined4 *)(PTR_DAT_10503500 + 0x18),uVar2);
  for (local_14 = local_14 + iVar1; local_14 < *(int *)(PTR_DAT_10503500 + 0x18) + -0x7f;
      local_14 = local_14 + 0x100) {
  }
  for (; *(int *)(PTR_DAT_10503500 + 0x18) + 0x7f < local_14; local_14 = local_14 + -0x100) {
  }
  *(float *)(param_2 + 0x120) = (float)local_14 * *(float *)(PTR_DAT_10503500 + 0x1c);
  return;
}



void FUN_10047a40(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  local_14 = FUN_10047910(*(undefined4 *)(PTR_DAT_10503500 + 0x18),uVar2);
  for (local_14 = local_14 + iVar1; local_14 < *(int *)(PTR_DAT_10503500 + 0x18) + -0x7f;
      local_14 = local_14 + 0x100) {
  }
  for (; *(int *)(PTR_DAT_10503500 + 0x18) + 0x7f < local_14; local_14 = local_14 + -0x100) {
  }
  *(float *)(param_2 + 0x128) = (float)local_14 * *(float *)(PTR_DAT_10503500 + 0x1c);
  return;
}



void FUN_10047af0(int param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  FUN_10001800();
  local_14 = *(undefined4 *)(param_1 + 4);
  local_10 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0xc);
  FUN_10047120(&local_14);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10047b50(void)

{
  if ((_DAT_1053ed90 & 1) == 0) {
    _DAT_1053ed90 = _DAT_1053ed90 | 1;
    FUN_100d4850(&DAT_1053ed18,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1053ed54,"m_flAnimTime",0x120,4,0,FUN_10047990);
  }
  FUN_100d4520(&DAT_1053ed54,1,"DT_AnimTimeMustBeFirst");
  return 1;
}



void __thiscall FUN_10047bc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1c0) = param_2;
  *(undefined4 *)(param_1 + 0x1c4) = param_3;
  (**(code **)(**(int **)(param_1 + 0x270) + 0xc))(*(undefined4 *)(param_1 + 0x1c8),param_2,param_3)
  ;
  return;
}



void __thiscall FUN_10047c00(int param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  *(undefined4 *)(param_1 + 0x1c8) = param_2;
  iVar3 = (**(code **)(*DAT_1054ca28 + 0x24))(*(undefined4 *)(param_1 + 0x58));
  piVar1 = DAT_105c5e5c;
  if (iVar3 == 3) {
    (**(code **)(*DAT_105c5e5c + 100))();
    sVar2 = (**(code **)(*DAT_1054ca28 + 0xa4))(*(undefined4 *)(param_1 + 0x58));
    if (sVar2 != -1) {
      (**(code **)(*DAT_105c5e5c + 0xa0))(sVar2);
      (**(code **)(*DAT_105c5e5c + 0xa4))(sVar2);
    }
    (**(code **)(*piVar1 + 0x68))();
  }
  (**(code **)(**(int **)(param_1 + 0x270) + 0xc))
            (unaff_retaddr,*(undefined4 *)(param_1 + 0x1c0),*(undefined4 *)(param_1 + 0x1c4));
  return;
}



undefined4 __thiscall FUN_10047cc0(int param_1,int *param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x164) == 0) || (param_3 < 1)) {
    return 0;
  }
  *param_2 = *(int *)(param_1 + 0x164);
  return 1;
}



uint __fastcall FUN_10047d20(int param_1)

{
  uint in_EAX;
  
  if (*(char *)(param_1 + 0x117) != '\n') {
    in_EAX = FUN_100a0d90();
    if (((*(byte *)(param_1 + 0x588) == 0) || ((int)(*(byte *)(param_1 + 0x588) - 1) <= (int)in_EAX)
        ) && ((*(byte *)(param_1 + 0x589) == 0 ||
              ((int)in_EAX <= (int)(*(byte *)(param_1 + 0x589) - 1))))) {
      in_EAX = FUN_100a0db0();
      if (((*(byte *)(param_1 + 0x58a) == 0) ||
          ((int)(*(byte *)(param_1 + 0x58a) - 1) <= (int)in_EAX)) &&
         ((*(byte *)(param_1 + 0x58b) == 0 || ((int)in_EAX <= (int)(*(byte *)(param_1 + 0x58b) - 1))
          ))) {
        if (((*(int *)(param_1 + 0x54) == 0) || ((*(uint *)(param_1 + 0xb4) >> 5 & 1) != 0)) ||
           (*(int *)(param_1 + 0x4c) == 0)) {
          return 0;
        }
        return 1;
      }
    }
  }
  return in_EAX & 0xffffff00;
}



void __thiscall FUN_10047db0(int param_1,undefined4 param_2,int param_3)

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
    goto LAB_10047e8c;
  }
  iVar4 = 8 - iVar4;
  puVar1 = *(undefined4 **)(param_3 + 0x18);
  uVar5 = *(uint *)(param_3 + 0x10);
  if (puVar1 == *(undefined4 **)(param_3 + 0x1c)) {
    *(undefined4 *)(param_3 + 0x14) = 1;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined1 *)(param_3 + 4) = 1;
LAB_10047e56:
    *(undefined4 **)(param_3 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_3 + 0x1c)) {
      *(undefined4 *)(param_3 + 0x10) = *puVar1;
      goto LAB_10047e56;
    }
    *(undefined1 *)(param_3 + 4) = 1;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  if (*(char *)(param_3 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10480290 + iVar4 * 4);
    uVar2 = *(undefined4 *)(param_3 + 0x14);
    *(int *)(param_3 + 0x14) = 0x20 - iVar4;
    uVar5 = uVar5 | (uVar3 & *(uint *)(param_3 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) >> ((byte)iVar4 & 0x1f);
  }
  else {
    uVar5 = 0;
  }
LAB_10047e8c:
  if ((uVar5 == 1) &&
     (iVar4 = (**(code **)(*DAT_1054ca28 + 0x24))(*(undefined4 *)(param_1 + 0x50)), iVar4 == 3)) {
    (**(code **)(*(int *)(param_1 + -4) + 0x74))();
    (**(code **)(*DAT_1054ca10 + 0x24))(*(undefined2 *)(param_1 + 0x1b0));
  }
  return;
}



void __thiscall FUN_10047f40(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x27c) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x27c) = *puVar1;
  return;
}



uint __fastcall FUN_10048000(int *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(**(code **)(*param_1 + 8))();
  return *puVar1 & 0xfff;
}



void __thiscall FUN_10048030(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x24))(param_1[0x15]);
  if ((iVar2 == 3) || (iVar2 == 1)) {
    iVar2 = *DAT_1054ca28;
    uVar6 = (**(code **)(*param_1 + 0x20))(unaff_retaddr,param_2);
    (**(code **)(iVar2 + 0x1c))(uVar6);
    return;
  }
  piVar1 = param_1 + 0x7c;
  pfVar3 = (float *)(**(code **)(param_1[0x7c] + 0x24))();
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
  if ((float)param_1[0x85] == 0.0) {
    *param_2 = DAT_105ebd0c;
    param_2[1] = DAT_105ebd10;
    param_2[2] = DAT_105ebd14;
    *unaff_retaddr = *param_2;
    unaff_retaddr[1] = param_2[1];
    unaff_retaddr[2] = param_2[2];
    return;
  }
  FUN_1004a400();
  uVar6 = (**(code **)(*piVar1 + 8))(unaff_retaddr,param_2);
  uVar6 = (**(code **)(*piVar1 + 4))(uVar6);
  FUN_1034ddc0(param_1 + 0xbc,uVar6);
  return;
}



void __thiscall FUN_10048190(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xfc) = *param_2;
  *(undefined4 *)(param_1 + 0x100) = param_2[1];
  *(undefined4 *)(param_1 + 0x104) = param_2[2];
  return;
}



void __thiscall FUN_100481c0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xf0) = *param_2;
  *(undefined4 *)(param_1 + 0xf4) = param_2[1];
  *(undefined4 *)(param_1 + 0xf8) = param_2[2];
  return;
}



void __thiscall FUN_100481f0(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x11c) = param_2;
  *(undefined1 *)(param_1 + 0x11d) = param_3;
  return;
}



undefined4 __thiscall FUN_10048210(int *param_1,int param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  float10 fVar8;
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
    uVar5 = (**(code **)(param_1[1] + 0x20))();
    if (*(int *)(param_2 + 100) != 0) {
      fVar8 = (float10)(**(code **)(*DAT_1054ca28 + 0x54))(uVar5);
      **(float **)(param_2 + 100) = (float)fVar8;
    }
    if (*(int *)(param_2 + 0x5c) != 0) {
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
      puVar1 = *(undefined4 **)(param_2 + 0x5c);
      *puVar1 = *puVar6;
      puVar1[1] = puVar6[1];
      puVar1[2] = puVar6[2];
      puVar7 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0x24))(uVar5);
      if (puVar7 == &DAT_00000001) {
        (**(code **)(*DAT_1054ca28 + 0x18))(uVar5,&fStack_c,&fStack_18);
        pfVar2 = *(float **)(param_2 + 0x5c);
        *pfVar2 = *pfVar2 + (fStack_18 + fStack_c) * 0.5;
        pfVar2[1] = (fStack_14 + fStack_8) * 0.5 + pfVar2[1];
        pfVar2[2] = (fStack_10 + fStack_4) * 0.5 + pfVar2[2];
      }
    }
    puVar1 = *(undefined4 **)(param_2 + 0x60);
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x30))();
      *puVar1 = *puVar6;
      puVar1[1] = puVar6[1];
      puVar1[2] = puVar6[2];
    }
  }
  return 1;
}



void __fastcall FUN_100483b0(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x184))();
  uVar2 = 0x80;
  if (iVar1 == 1) {
    uVar2 = 0x84;
  }
  else if (iVar1 == 2) {
    uVar2 = 0x88;
  }
  if (*(char *)((int)param_1 + 0x592) != '\0') {
    uVar2 = uVar2 | 0x200;
  }
  (**(code **)(*DAT_1054ca34 + 0x18))(0x28c,uVar2,(short)param_1[0x87]);
  return;
}



void FUN_10048410(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_1053eac0;
  iVar4 = 0;
  if (0 < DAT_1053eac0) {
    do {
      iVar2 = *(int *)(DAT_1053eab4 + iVar4 * 4);
      if ((*(uint *)(iVar2 + 0xb8) & 0x201) != 0) {
        puVar1 = (uint *)(iVar2 + 0xb0);
        *puVar1 = *puVar1 | 0x800;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}



undefined4 __fastcall FUN_10048450(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10c) >> 8),
                  *(int *)(param_1 + 0x10c) != *(int *)(param_1 + 0x1dc));
}



void __thiscall FUN_10048470(int param_1,float *param_2,float *param_3,uint param_4)

{
  if (((*(float *)(param_1 + 0x78) != *param_2) || (*(float *)(param_1 + 0x7c) != param_2[1])) ||
     (*(float *)(param_1 + 0x80) != param_2[2])) {
    param_4 = param_4 | 1;
  }
  if (((*(float *)(param_1 + 0x9c) != *param_3) || (*(float *)(param_1 + 0xa0) != param_3[1])) ||
     (*(float *)(param_1 + 0xa4) != param_3[2])) {
    param_4 = param_4 | 2;
  }
  if (param_4 != 0) {
    FUN_1001a950(param_4);
  }
  return;
}



undefined4 __fastcall FUN_100484f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)((int)param_1 + 0x136) != -1) {
    iVar1 = *(int *)PTR_DAT_10503be8;
    uVar2 = (**(code **)(*param_1 + 0x178))();
    (**(code **)(iVar1 + 0xc))(*(undefined2 *)((int)param_1 + 0x136),uVar2);
  }
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x70))(*(undefined2 *)((int)param_1 + 0x136),0xffffffff);
  FUN_1001a950(0x30);
  FUN_10047c00(param_1[0x72]);
  return 0;
}



void __thiscall FUN_100486a0(int param_1,char param_2)

{
  if ((param_2 != '\0') || (*(char *)(param_1 + 0x13d) == '\0')) {
    FUN_10046fc0(param_1 + 0xfc);
    FUN_10047070(param_1 + 0xf0);
  }
  return;
}



void FUN_100486e0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  pcVar1 = *(code **)(*param_1 + 0x30);
  param_2[2] = puVar2[2];
  puVar2 = (undefined4 *)(*pcVar1)();
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  param_3[2] = puVar2[2];
  return;
}



undefined1 __thiscall FUN_10048770(int param_1,int param_2)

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
  iVar1 = *DAT_1054ca10;
  uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x78))(iVar5);
  cVar2 = (**(code **)(iVar1 + 0x1c))(uVar6);
  if (cVar2 == '\0') {
    return 0;
  }
  sVar3 = (**(code **)(*(int *)(param_2 + 4) + 0x78))();
  if ((sVar3 != -1) && (*(short *)(param_2 + 0x1b8) != -1)) {
    (**(code **)(*DAT_1054ca10 + 0x10))(*(short *)(param_2 + 0x1b8));
    *(undefined2 *)(param_2 + 0x1b8) = 0xffff;
  }
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x78))();
  *(undefined2 *)(param_2 + 0x1b8) = uVar4;
  *(undefined2 *)(param_1 + 0x1b8) = 0xffff;
  return 1;
}



void __thiscall FUN_10048840(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(char *)((int)param_1 + 0x1d3) = (char)param_2;
  if (*(short *)((int)param_1 + 0x136) == -1) {
    iVar1 = *(int *)PTR_DAT_10503be8;
    uVar2 = (**(code **)(*param_1 + 0x178))(0xffffffff);
    (**(code **)(iVar1 + 0x10))(param_1 + 1,param_2,uVar2);
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x60))
              (*(undefined2 *)((int)param_1 + 0x136),*(undefined1 *)((int)param_1 + 0x58b));
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x7c))
              (*(undefined2 *)((int)param_1 + 0x136),(char)param_1[0x75]);
    return;
  }
  (**(code **)(*(int *)PTR_DAT_10503be8 + 100))(*(short *)((int)param_1 + 0x136),param_2);
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x70))(*(undefined2 *)((int)param_1 + 0x136),0xffffffff);
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x7c))
            (*(undefined2 *)((int)param_1 + 0x136),(char)param_1[0x75]);
  return;
}



void __fastcall FUN_10048910(int param_1)

{
  if (*(short *)(param_1 + 0x136) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 4))(*(short *)(param_1 + 0x136));
    *(undefined2 *)(param_1 + 0x136) = 0xffff;
  }
  if (*(short *)(param_1 + 0x1ba) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x44))(*(short *)(param_1 + 0x1ba));
    *(undefined2 *)(param_1 + 0x1ba) = 0xffff;
  }
  return;
}



void __fastcall FUN_10048980(int param_1)

{
  if (*(short *)(param_1 + 0x136) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x30))(*(short *)(param_1 + 0x136));
  }
  return;
}



void FUN_100489a0(void)

{
  FUN_100c5d50();
  return;
}



void FUN_100489b0(undefined4 param_1)

{
  FUN_100ac9d0(param_1);
  return;
}



void FUN_100489d0(undefined4 param_1)

{
  FUN_100ac910(param_1);
  return;
}



void __thiscall FUN_100489f0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x110) = *puVar1;
  return;
}



void __fastcall FUN_10048a20(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1[0x160] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x44))();
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 0)) {
      FUN_1014b280(iVar1);
    }
    iVar1 = (**(code **)(*param_1 + 0x44))();
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 < 5) {
      iVar1 = 4;
    }
    iVar2 = FUN_10001090(iVar1);
    param_1[0x160] = iVar2;
    FUN_102daf40(iVar2,0,iVar1);
    piVar4 = param_1 + 0xca;
    iVar2 = 0x96;
    do {
      iVar3 = FUN_10001090(iVar1);
      *piVar4 = iVar3;
      FUN_102daf40(iVar3,0,iVar1);
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[0x161] = 0;
  }
  return;
}



void __fastcall FUN_10048ab0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [8];
  undefined1 local_c [12];
  
  if ((*(byte *)(param_1 + 0x591) & 1) != 0) {
    iVar2 = *DAT_1054ca1c;
    piVar1 = (int *)(param_1 + 500);
    uVar3 = (**(code **)(*(int *)(param_1 + 500) + 0x24))(0xbe,0xbe,0,0,0x3c23d70a);
    uVar3 = (**(code **)(*piVar1 + 8))(uVar3);
    uVar3 = (**(code **)(*piVar1 + 4))(uVar3);
    uVar3 = (**(code **)(*piVar1 + 0x20))(uVar3);
    (**(code **)(iVar2 + 4))(uVar3);
  }
  if ((*(byte *)(param_1 + 0x591) & 2) != 0) {
    (**(code **)(*(int *)(param_1 + 500) + 0x3c))(local_c,local_18);
    (**(code **)(*DAT_1054ca1c + 4))
              (&DAT_105ebd0c,auStack_14,local_18 + -8,&DAT_105ebd18,0,0xff,0xff,0,0x3c23d70a);
  }
  if (((*(byte *)(param_1 + 0x591) & 4) != 0) || (*(int *)(DAT_1053e974 + 0x30) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x44))(local_18,local_c);
    iVar2 = *DAT_1054ca1c;
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 8))(0xff,0,0xff,0,0x3c23d70a);
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 4))(local_18 + -8,auStack_14,uVar3);
    (**(code **)(iVar2 + 4))(uVar3);
  }
  return;
}



void __thiscall FUN_10048c00(int param_1,uint param_2)

{
  if (param_2 != *(byte *)(param_1 + 0x11b)) {
    *(char *)(param_1 + 0x11b) = (char)param_2;
    (**(code **)(**(int **)(param_1 + 0x270) + 8))
              (*(undefined1 *)(param_1 + 0x11a),param_2,0x7f7fffff,0);
  }
  return;
}



void __thiscall FUN_10048c50(int param_1,uint param_2,float param_3,undefined4 param_4)

{
  if (param_2 == *(byte *)(param_1 + 0x11a)) {
    if (param_3 == 3.4028235e+38) {
      return;
    }
  }
  else if (param_3 == 3.4028235e+38) {
    param_3 = *(float *)(PTR_DAT_10503500 + 0xc);
  }
  *(char *)(param_1 + 0x11a) = (char)param_2;
  (**(code **)(**(int **)(param_1 + 0x270) + 8))
            (param_2,*(undefined1 *)(param_1 + 0x11b),param_3,param_4);
  return;
}



float10 __thiscall FUN_10048cd0(int *param_1,byte param_2)

{
  char cVar1;
  
  if ((*(char *)((int)param_1 + 0x1d2) != '\0') ||
     (cVar1 = (**(code **)(*param_1 + 0x1d4))(), cVar1 != '\0')) {
    return (float10)*(float *)(PTR_DAT_10503500 + 0xc);
  }
  if ((param_2 & 1) != 0) {
    return (float10)(float)param_1[0x48];
  }
  if ((param_2 & 2) == 0) {
    return (float10)*(float *)(PTR_DAT_10503500 + 0xc);
  }
  if ((float10)0 == (float10)(float)param_1[0x4a]) {
    return (float10)*(float *)(PTR_DAT_10503500 + 0xc);
  }
  return (float10)(float)param_1[0x4a];
}



void __thiscall FUN_10048d40(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x3c))();
  (**(code **)(*param_2 + 0x14))(param_1,uVar1);
  return;
}



void __thiscall FUN_10048d60(int param_1,char param_2)

{
  *(char *)(param_1 + 0x155) = param_2;
  if (param_2 == '\0') {
    (**(code **)(*(int *)PTR_PTR_104fe1c8 + 8))(*(undefined4 *)(param_1 + 0x150));
    return;
  }
  (**(code **)(*(int *)PTR_PTR_104fe1c8 + 4))();
  return;
}



void __fastcall FUN_10048da0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_10019740();
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x158) != *(int *)(PTR_DAT_10503500 + 4))) {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102de100("entity_state");
    }
    (**(code **)(*(int *)(param_1 + -4) + 0x17c))(uVar3);
    FUN_1027a980(*(undefined4 *)(param_1 + 0x154),uVar3);
    (**(code **)(*(int *)(param_1 + -4) + 0x180))(uVar3);
    FUN_102df1f0();
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(PTR_DAT_10503500 + 4);
  }
  return;
}



void FUN_10048e30(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int local_4;
  
  if (*param_1 < 2) {
                    // WARNING: Could not recover jumptable at 0x10048e47. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  local_4 = 0;
  if (*param_1 < 2) {
    param_1 = (int *)&DAT_103b65cf;
  }
  else {
    param_1 = (int *)param_1[0x103];
  }
  Msg("Searching for client entities with classname containing substring: \'%s\'\n",param_1);
  iVar2 = FUN_100aca60(0);
  if (iVar2 != 0) {
    do {
      pcVar3 = (char *)FUN_10047280();
      if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) &&
         (iVar4 = FUN_102da6a0(pcVar3,param_1), iVar4 != 0)) {
        local_4 = local_4 + 1;
        cVar1 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
        pcVar5 = "(DORMANT)";
        if (cVar1 == '\0') {
          pcVar5 = "";
        }
        uVar6 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))(pcVar5);
        Msg("   \'%s\' (entindex %d) %s \n",pcVar3,uVar6);
      }
      iVar2 = FUN_100aca60(iVar2);
    } while (iVar2 != 0);
  }
  Msg("Found %d matches.\n",local_4);
  return;
}



int __thiscall FUN_10048fd0(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return param_2 * 0x10 + *param_1;
}



uint __thiscall FUN_10048ff0(uint *param_1,uint *param_2,uint param_3)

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
    if (*param_1 != *param_2) goto LAB_10049049;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  if (uVar2 == 0) {
LAB_100490b2:
    bVar1 = false;
  }
  else {
LAB_10049049:
    iVar3 = (uint)(byte)*param_1 - (uint)(byte)*param_2;
    if (iVar3 == 0) {
      if (uVar2 == 1) goto LAB_100490b2;
      iVar3 = (uint)*(byte *)((int)param_1 + 1) - (uint)*(byte *)((int)param_2 + 1);
      if (iVar3 == 0) {
        if (uVar2 == 2) goto LAB_100490b2;
        iVar3 = (uint)*(byte *)((int)param_1 + 2) - (uint)*(byte *)((int)param_2 + 2);
        if (iVar3 == 0) {
          if ((uVar2 == 3) ||
             (iVar3 = (uint)*(byte *)((int)param_1 + 3) - (uint)*(byte *)((int)param_2 + 3),
             iVar3 == 0)) goto LAB_100490b2;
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



void __thiscall FUN_100490d0(int param_1,int param_2,float param_3,float *param_4,float *param_5)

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



int __thiscall FUN_10049210(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h",0xf4);
    iVar3 = _SpewMessage(&DAT_103c53c8,"Assertion Failed: !m_bNeedsSort");
    if (iVar3 == 0) {
      cVar2 = ShouldUseNewAssertDialog();
      if ((cVar2 == '\0') ||
         (cVar2 = DoNewAssertDialog("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                                    ,0xf4,"Assertion Failed: !m_bNeedsSort"), cVar2 != '\0')) {
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
      _ExitOnFatalAssert("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                         ,0xf4);
    }
  }
  iVar3 = param_1[3] + -1;
  local_8 = 0;
  if (iVar3 < 0) {
    return iVar3;
  }
  do {
    iVar6 = local_8 + iVar3 >> 1;
    iVar4 = (**(code **)(*(int *)(*(int *)(*param_1 + iVar6 * 4) + 8) + 0x24))();
    iVar5 = (**(code **)(*(int *)(*param_2 + 8) + 0x24))();
    if (iVar4 < iVar5) {
      local_8 = iVar6 + 1;
    }
    else {
      iVar3 = *param_1;
      iVar4 = (**(code **)(*(int *)(*param_2 + 8) + 0x24))();
      iVar3 = (**(code **)(*(int *)(*(int *)(iVar3 + iVar6 * 4) + 8) + 0x24))();
      if (iVar3 <= iVar4) {
        return iVar6;
      }
      iVar3 = iVar6 + -1;
    }
  } while (local_8 <= iVar3);
  return iVar3;
}



void __thiscall
FUN_10049340(int param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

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



void __thiscall FUN_100494e0(int param_1,int param_2)

{
  FUN_100ac9a0(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4));
  return;
}



void __thiscall FUN_10049520(int param_1,int *param_2)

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
  local_c = *(undefined4 *)(param_1 + 0x78);
  local_8 = *(undefined4 *)(param_1 + 0x7c);
  local_4 = *(undefined4 *)(param_1 + 0x80);
  local_18 = *(undefined4 *)(param_1 + 0x9c);
  local_14 = *(undefined4 *)(param_1 + 0xa0);
  local_10 = *(undefined4 *)(param_1 + 0xa4);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(*param_2 + 8 + iVar2) + 0x20))();
      iVar2 = iVar2 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_10048470(&local_c,&local_18,0);
  return;
}



undefined4 FUN_100495b0(int *param_1,float param_2)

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



undefined4 __thiscall FUN_10049790(int param_1,byte *param_2)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint unaff_retaddr;
  
  if (*(char *)(param_1 + 0x138) == '\0') {
    return 0;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x54) == 0) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x24))(*(int *)(param_1 + 0x54));
  if (iVar2 == 1) {
    if ((unaff_retaddr & 0x40000000) == 0) {
      fVar1 = (float)*param_2 * 0.003921569;
    }
    else {
      fVar1 = 1.0;
    }
    (**(code **)(*DAT_1054ca18 + 0x10))(fVar1);
    uVar4 = (**(code **)(*(int *)(param_1 + -4) + 0x1b0))
                      (unaff_retaddr >> 0x1f,unaff_retaddr >> 0x1e & 0xffffff01);
  }
  else {
    if (iVar2 == 2) {
      Warning("ERROR:  Sprite model\'s not supported any more except in legacy temp ents\n");
      FUN_10048ab0();
      return 0;
    }
    if (iVar2 == 3) {
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))();
      if (*(int *)(iVar2 + 8) == 0) {
        pcVar3 = "unknown";
      }
      else {
        iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))();
        pcVar3 = *(char **)(iVar2 + 8);
      }
      uVar4 = (**(code **)(*DAT_1054ca28 + 0xc))(*(undefined4 *)(param_1 + 0x54),pcVar3);
      Warning("ERROR:  Can\'t draw studio model %s because %s is not derived from C_BaseAnimating\n"
              ,uVar4);
      FUN_10048ab0();
      return 0;
    }
  }
  FUN_10048ab0();
  return uVar4;
}



void __thiscall FUN_100498c0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  
  cVar2 = FUN_100a7210(-(uint)(param_1 != (int *)&DAT_00000008) & (uint)param_1,param_2,
                       param_1 + 0x163);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x10))(param_2);
  }
  if (param_2 == 0) {
    cVar2 = (**(code **)(param_1[-2] + 0x1d4))();
    if (cVar2 == '\0') {
      fVar3 = (float10)(**(code **)(*DAT_1054ca0c + 0x3c))();
      param_1[0x6a] = (int)(float)fVar3;
      piVar1 = DAT_105c5e5c;
      (**(code **)(*DAT_105c5e5c + 100))();
      (**(code **)(param_1[-2] + 0x78))();
      (**(code **)(*piVar1 + 0x68))();
    }
  }
  else {
    FUN_10049520(param_1 + 3);
  }
  param_1[0x9f] = param_1[0x3d];
  param_1[0xa0] = param_1[0x3e];
  param_1[0xa1] = param_1[0x3f];
  param_1[0xa2] = param_1[0x3a];
  param_1[0xa3] = param_1[0x3b];
  param_1[0xa4] = param_1[0x3c];
  param_1[0x47] = param_1[0x46];
  *(undefined1 *)(param_1 + 0x4b) = *(undefined1 *)((int)param_1 + 0x113);
  param_1[0x49] = param_1[0x48];
  if (*(short *)((int)param_1 + 0x12e) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x60))
              (*(short *)((int)param_1 + 0x12e),*(undefined1 *)((int)param_1 + 0x583));
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10049a17)
// WARNING: Removing unreachable block (ram,0x10049a54)

void __fastcall FUN_100499f0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x5a4) != -1) {
    if (DAT_1053eac0 + -1 == *(int *)(param_1 + 0x5a4)) {
      if (0 < DAT_1053eac0) {
        DAT_1053eac0 = DAT_1053eac0 + -1;
        *(undefined4 *)(param_1 + 0x5a4) = 0xffffffff;
        return;
      }
    }
    else {
      iVar1 = *(int *)(DAT_1053eab4 + (DAT_1053eac0 + -1) * 4);
      if (0 < DAT_1053eac0) {
        DAT_1053eac0 = DAT_1053eac0 + -1;
      }
      *(undefined4 *)(iVar1 + 0x5a4) = *(undefined4 *)(param_1 + 0x5a4);
      *(int *)(DAT_1053eab4 + *(int *)(param_1 + 0x5a4) * 4) = iVar1;
    }
    *(undefined4 *)(param_1 + 0x5a4) = 0xffffffff;
  }
  return;
}



void __fastcall FUN_10049a90(int param_1)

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
  if ((*(char *)(param_1 + 0x13d) != '\0') && (*(char *)(param_1 + 0x1d2) != '\0')) {
    local_18 = *(float *)(param_1 + 0x78);
    local_14 = *(float *)(param_1 + 0x7c);
    bVar2 = true;
    local_10 = *(float *)(param_1 + 0x80);
    local_c = *(float *)(param_1 + 0x9c);
    local_8 = *(float *)(param_1 + 0xa0);
    local_4 = *(float *)(param_1 + 0xa4);
    FUN_10046fc0(param_1 + 0xfc);
    FUN_10047070(param_1 + 0xf0);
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
    if (((*(float *)(param_1 + 0x78) != local_18) || (*(float *)(param_1 + 0x7c) != local_14)) ||
       (*(float *)(param_1 + 0x80) != local_10)) {
      FUN_1001a950(1);
      *(float *)(param_1 + 0x78) = local_18;
      *(float *)(param_1 + 0x7c) = local_14;
      *(float *)(param_1 + 0x80) = local_10;
    }
    if (((*(float *)(param_1 + 0x9c) != local_c) || (*(float *)(param_1 + 0xa0) != local_8)) ||
       (*(float *)(param_1 + 0xa4) != local_4)) {
      FUN_1001a950(2);
      *(float *)(param_1 + 0x9c) = local_c;
      *(float *)(param_1 + 0xa0) = local_8;
      *(float *)(param_1 + 0xa4) = local_4;
    }
  }
  return;
}



int __fastcall FUN_10049bf0(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint3 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 0x10c);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar1;
  }
  uVar2 = *(uint *)(param_1 + 0x1ec);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (uVar2 = uVar2 >> 0xc, piVar1[1] != uVar2)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar1;
  }
  if (iVar4 == iVar5) {
    uVar3 = (uint3)(uVar2 >> 8);
    uVar2 = CONCAT31(uVar3,*(char *)(param_1 + 0x1d1));
    if (*(char *)(param_1 + 0x1d1) == *(char *)(param_1 + 0x1d0)) {
      return (uint)uVar3 << 8;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



undefined4 __fastcall FUN_10049c70(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = *DAT_1054ca18;
  uVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  cVar3 = (**(code **)(iVar5 + 0x74))(uVar4);
  if (cVar3 != '\0') {
    return 1;
  }
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar5 != 0)) {
    if ((*(short *)(param_1 + 0x136) != -1) && (cVar3 = FUN_10035750(), cVar3 == '\0')) {
      return 1;
    }
    piVar6 = (int *)FUN_1001a210();
    while (piVar6 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar6 + 0x268))();
      if (cVar3 != '\0') {
        return 1;
      }
      uVar2 = piVar6[0x79];
      if (((uVar2 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)*puVar1;
      }
    }
  }
  return 0;
}



undefined4 __fastcall FUN_10049d30(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (((((*(byte *)(param_1 + 0xb8) & 1) == 0) || (*(char *)(param_1 + 0x11c) != '\0')) ||
      (uVar2 = *(uint *)(param_1 + 0x1dc), uVar2 == 0xffffffff)) ||
     (((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0 ||
       (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)))) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10049d80(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if ((((*(byte *)(param_1 + 0xb8) & 1) != 0) && (*(char *)(param_1 + 0x11c) == '\0')) &&
     (uVar3 = *(uint *)(param_1 + 0x1dc), uVar3 != 0xffffffff)) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
    if ((((piVar1 != (int *)0x0) && (piVar1[1] == uVar3 >> 0xc)) &&
        ((*piVar1 != 0 &&
         ((uVar3 = *(uint *)(param_1 + 0x1dc), uVar3 != 0xffffffff &&
          (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
          puVar2 != (undefined4 *)0x0)))))) && (puVar2[1] == uVar3 >> 0xc)) {
      return *puVar2;
    }
  }
  return 0;
}



undefined4 __fastcall FUN_10049e00(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((((*(short *)(param_1 + 0x118) == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
      (*(char *)(param_1 + 0x216) == '\0')) || ((*(byte *)(param_1 + 0x214) & 4) != 0)) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x24))(*(int *)(param_1 + 0x58));
  if ((iVar2 != 1) &&
     (iVar2 = (**(code **)(*DAT_1054ca28 + 0x24))(*(undefined4 *)(param_1 + 0x58)), iVar2 != 3)) {
    return 0;
  }
  if ((*(short *)(param_1 + 0x118) == 1) || (cVar1 = FUN_10047930(), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



void __thiscall
FUN_10049e70(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,char param_5,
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
    (**(code **)(*DAT_1054ca50 + 0xc))(param_2,0x46004003,param_1,param_6);
    if (*(float *)(param_6 + 0x2c) == 1.0) {
      return;
    }
    *(int **)(param_6 + 0x4c) = param_1;
  }
  if (*(int *)(DAT_1053e92c + 0x30) == 0) {
    return;
  }
  (**(code **)(param_1[1] + 0x74))();
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0xbf800000;
  if ((((param_5 == '\0') || (iVar1 = (**(code **)(*param_1 + 0x118))(), iVar1 != 6)) ||
      (*(char *)(param_6 + 0x37) != '\0')) || (*(char *)(param_6 + 0x36) != '\0')) {
    iVar1 = *DAT_1054ca10;
    uVar2 = (**(code **)(*param_1 + 0x280))(0,param_7);
  }
  else {
    fStack_6c = *(float *)(param_6 + 0xc) - *(float *)(param_6 + 0x18);
    fStack_68 = *(float *)(param_6 + 0x10) - *(float *)(param_6 + 0x1c);
    fStack_64 = *(float *)(param_6 + 0x14) - *(float *)(param_6 + 0x20);
    FUN_100128b0(param_6 + 0xc,&fStack_6c);
    iVar1 = *DAT_1054ca10;
    uVar2 = (**(code **)(*param_1 + 0x280))(1,param_7);
    param_2 = auStack_60;
  }
  (**(code **)(iVar1 + 0x20))((short)param_1[0x6e],param_2,&uStack_78,param_4,uVar2);
  return;
}



void __thiscall
FUN_10049fa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  undefined1 auStack_64 [20];
  float local_50;
  float local_4c;
  float local_48;
  
  FUN_100128b0(param_2,param_3);
  local_50 = local_50 * 1.1;
  local_4c = local_4c * 1.1;
  local_48 = local_48 * 1.1;
  iVar1 = (**(code **)(*DAT_1054ca28 + 0x24))(*(undefined4 *)(param_1 + 0x58));
  if (iVar1 == 1) {
    FUN_10046da0(auStack_64,param_4,param_6,param_7,param_8);
    return;
  }
  if (iVar1 == 3) {
    FUN_10049e70(auStack_64,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  *(undefined4 *)(param_8 + 0x2c) = 0x3f800000;
  return;
}



void __fastcall FUN_1004a060(int param_1)

{
  FUN_10048840(*(undefined1 *)(param_1 + 0x1d3));
  return;
}



void __thiscall FUN_1004a070(int param_1,float *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  FUN_1004a400();
  if (((*(float *)(param_1 + 0x6c) != *param_2) || (*(float *)(param_1 + 0x70) != param_2[1])) ||
     (*(float *)(param_1 + 0x74) != param_2[2])) {
    FUN_1001a950(1);
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffff7ff;
    *(float *)(param_1 + 0x6c) = *param_2;
    *(float *)(param_1 + 0x70) = param_2[1];
    *(float *)(param_1 + 0x74) = param_2[2];
    FUN_1034a600(param_2,3,param_1 + 0x2f4);
    uVar2 = *(uint *)(param_1 + 0x1dc);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       ((piVar1[1] != uVar2 >> 0xc || (iVar3 = *piVar1, iVar3 == 0)))) {
      *(float *)(param_1 + 0x78) = *param_2;
      *(float *)(param_1 + 0x7c) = param_2[1];
      *(float *)(param_1 + 0x80) = param_2[2];
      return;
    }
    FUN_1004a400();
    FUN_1034a4a0(param_2,iVar3 + 0x2f4,param_1 + 0x78);
  }
  return;
}



void __thiscall FUN_1004a150(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  FUN_1004a400();
  if (((*(float *)(param_1 + 0x90) != *param_2) || (*(float *)(param_1 + 0x94) != param_2[1])) ||
     (*(float *)(param_1 + 0x98) != param_2[2])) {
    FUN_1001a950(2);
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffff7ff;
    *(float *)(param_1 + 0x90) = *param_2;
    iVar1 = param_1 + 0x2f4;
    *(float *)(param_1 + 0x94) = param_2[1];
    *(float *)(param_1 + 0x98) = param_2[2];
    FUN_1034b000(param_2,iVar1);
    FUN_1034a600(param_1 + 0x6c,3,iVar1);
    uVar3 = *(uint *)(param_1 + 0x1dc);
    if (((uVar3 == 0xffffffff) ||
        (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
       ((piVar2[1] != uVar3 >> 0xc || (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)))) {
      *(float *)(param_1 + 0x9c) = *param_2;
      *(float *)(param_1 + 0xa0) = param_2[1];
      *(float *)(param_1 + 0xa4) = param_2[2];
      return;
    }
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x30))();
    if (((*(float *)(param_1 + 0x90) == *pfVar4) && (*(float *)(param_1 + 0x94) == pfVar4[1])) &&
       (*(float *)(param_1 + 0x98) == pfVar4[2])) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      return;
    }
    FUN_1004a400();
    FUN_1034d6c0(piVar2 + 0xbd,auStack_60);
    FUN_1034a8f0(auStack_60,iVar1,auStack_30);
    FUN_1034a390(auStack_30,param_1 + 0x9c);
  }
  return;
}



void __fastcall FUN_1004a2e0(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar2 = param_1[0x77];
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  puStack_20 = local_c;
  puStack_24 = local_18;
  (**(code **)(*param_1 + 0x170))(uVar3);
  FUN_1004a070(&puStack_24);
  FUN_1004a150(local_18);
  return;
}



int __thiscall FUN_1004a350(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar2 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar2 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar2 >> 0xc)) || (iVar3 = *piVar1, iVar3 == 0)) {
    FUN_1034af10(param_2);
    return param_2;
  }
  if (*(char *)(param_1 + 0x1d0) != '\0') {
    cVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x88))(*(char *)(param_1 + 0x1d0),local_18,local_c);
    if (cVar4 != '\0') {
      FUN_1034d780(local_c,local_18,param_2);
      return param_2;
    }
  }
  FUN_1004a400();
  return iVar3 + 0x2f4;
}



undefined4 * __fastcall FUN_1004a400(int param_1)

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
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if (DAT_104fe1bf == '\0') {
    return in_EAX;
  }
  if ((*(uint *)(param_1 + 0xb0) & 0x800) == 0) {
    return in_EAX;
  }
  this = (CThreadFastMutex *)(param_1 + 0x5c8);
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
      goto LAB_1004a460;
    }
  }
  *(int *)(param_1 + 0x5cc) = *(int *)(param_1 + 0x5cc) + 1;
LAB_1004a460:
  if ((*(uint *)(param_1 + 0xb0) & 0x800) != 0) {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffff7ff;
    cVar1 = FUN_101963f0();
    if (cVar1 == '\0') {
      if ((*(byte *)(param_1 + 0xb8) & 1) == 0) {
        FUN_1034b000(param_1 + 0x9c,local_70);
        FUN_1034a600(param_1 + 0x78,3,local_70);
        iVar3 = param_1 + 0x2f4;
        puVar7 = local_70;
        iVar8 = iVar3;
        uVar5 = FUN_1004a350(local_40);
        FUN_1034a8f0(uVar5,puVar7,iVar8);
        FUN_1034a5e0(iVar3,3,param_1 + 0x6c);
        cVar1 = FUN_100197d0(&DAT_105ebd18);
        if ((cVar1 == '\0') || (*(char *)(param_1 + 0x1d0) != '\0')) {
          puVar4 = (undefined4 *)FUN_1034a390(iVar3,param_1 + 0x90);
        }
        else {
          piVar6 = (int *)FUN_10012b90();
          puVar4 = (undefined4 *)(**(code **)(*piVar6 + 0x30))();
          *(undefined4 *)(param_1 + 0x90) = *puVar4;
          *(undefined4 *)(param_1 + 0x94) = puVar4[1];
          *(undefined4 *)(param_1 + 0x98) = puVar4[2];
        }
        if ((*(char *)(param_1 + 0x1d0) != '\0') &&
           (puVar4 = (undefined4 *)FUN_10012b90(), (*(byte *)(puVar4 + 0x32) & 8) != 0)) {
          *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 0x800;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_1004a2e0();
      }
      piVar6 = (int *)(param_1 + 0x5cc);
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
    FUN_1034d780((undefined4 *)(param_1 + 0x9c),(undefined4 *)(param_1 + 0x78),param_1 + 0x2f4);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0xa4);
    FUN_100a8e80((undefined4 *)(param_1 + 0x90));
  }
  piVar6 = (int *)(param_1 + 0x5cc);
  *piVar6 = *piVar6 + -1;
  if (*piVar6 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
    return *(undefined4 **)(param_1 + 0x5cc);
  }
  return *(undefined4 **)(param_1 + 0x5cc);
}



uint __fastcall FUN_1004a5f0(int param_1)

{
  int *piVar1;
  float *pfVar2;
  CThreadFastMutex *this;
  char cVar3;
  uint in_EAX;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  float local_1c;
  float fStack_18;
  float fStack_14;
  undefined1 local_10 [16];
  
  if ((*(uint *)(param_1 + 0xb0) & 0x1000) == 0) {
    return in_EAX;
  }
  this = (CThreadFastMutex *)(param_1 + 0x5d0);
  DVar4 = GetCurrentThreadId();
  if (DVar4 != *(DWORD *)this) {
    iVar5 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar4;
    }
    else {
      iVar5 = *(int *)this;
    }
    UNLOCK();
    if (iVar5 != 0) {
      CThreadFastMutex::Lock(this,DVar4,0);
      goto LAB_1004a63d;
    }
  }
  *(int *)(param_1 + 0x5d4) = *(int *)(param_1 + 0x5d4) + 1;
LAB_1004a63d:
  if ((*(uint *)(param_1 + 0xb0) & 0x1000) == 0) {
    piVar1 = (int *)(param_1 + 0x5d4);
    *piVar1 = *piVar1 + -1;
    uVar6 = *(uint *)(param_1 + 0x5d4);
    if (*piVar1 == 0) {
      LOCK();
      *(undefined4 *)this = 0;
      UNLOCK();
      return uVar6;
    }
  }
  else {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xffffefff;
    uVar6 = *(uint *)(param_1 + 0x1dc);
    if ((((uVar6 == 0xffffffff) ||
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar6 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
        (uVar6 = uVar6 >> 0xc, piVar1[1] != uVar6)) ||
       (piVar1 = (int *)*piVar1, piVar1 == (int *)0x0)) {
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0xdc);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xe0);
    }
    else {
      FUN_1004a400();
      pfVar2 = (float *)(param_1 + 0x60);
      FUN_1034a500(param_1 + 0xd8,piVar1 + 0xbd,pfVar2);
      if ((*(char *)(param_1 + 0x1d0) != '\0') &&
         (cVar3 = (**(code **)(*piVar1 + 0x124))(*(char *)(param_1 + 0x1d0),&local_1c,local_10),
         cVar3 != '\0')) {
        *pfVar2 = *pfVar2 + local_1c;
        *(float *)(param_1 + 100) = *(float *)(param_1 + 100) + fStack_18;
        *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) + fStack_14;
        piVar1 = (int *)(param_1 + 0x5d4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          LOCK();
          *(undefined4 *)this = 0;
          UNLOCK();
          return *(uint *)(param_1 + 0x5d4);
        }
        return *(uint *)(param_1 + 0x5d4);
      }
      uVar6 = FUN_1004a5f0();
      *pfVar2 = (float)piVar1[0x18] + *pfVar2;
      *(float *)(param_1 + 100) = (float)piVar1[0x19] + *(float *)(param_1 + 100);
      *(float *)(param_1 + 0x68) = (float)piVar1[0x1a] + *(float *)(param_1 + 0x68);
    }
    piVar1 = (int *)(param_1 + 0x5d4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      LOCK();
      uVar6 = *(uint *)this;
      *(undefined4 *)this = 0;
      UNLOCK();
    }
  }
  return uVar6;
}



void __fastcall FUN_1004a770(int *param_1)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x1d2) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x1d4))();
    if (cVar1 == '\0') goto LAB_1004a7b5;
  }
  FUN_100c5cf0(*(ushort *)(param_1 + 0x85) | 4);
  param_1[0x2c] = param_1[0x2c] | 1;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
LAB_1004a7b5:
                    // WARNING: Could not recover jumptable at 0x1004a7bf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1[2] + 4))();
  return;
}



void __fastcall FUN_1004a7d0(int param_1)

{
  if (0 < *(int *)(param_1 + 0xc4)) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    DevWarning(2,"SUB_Remove called on entity with health > 0\n");
  }
  FUN_1004a770();
  return;
}



void FUN_1004a800(int *param_1)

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



void __fastcall FUN_1004a830(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x1d4))();
  if (cVar1 == '\0') {
    FUN_1004a800(param_1 + 5);
  }
  return;
}



float10 FUN_1004a850(float param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  char cVar5;
  int *in_EAX;
  int iVar6;
  
  puVar4 = PTR_DAT_10503500;
  if (0.0 < *(float *)(DAT_1053e89c + 0x2c)) {
    iVar6 = FUN_10362b70();
    fVar3 = (float)(iVar6 + 1) * *(float *)(puVar4 + 0x1c);
    if (param_1 < fVar3) {
      while (in_EAX != (int *)0x0) {
        cVar5 = (**(code **)(*in_EAX + 0x230))();
        if ((cVar5 != '\0') || (cVar5 = (**(code **)(*in_EAX + 0x234))(), cVar5 != '\0')) {
          return (float10)fVar3;
        }
        uVar2 = in_EAX[0x77];
        if (((uVar2 == 0xffffffff) ||
            (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
            puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
          in_EAX = (int *)0x0;
        }
        else {
          in_EAX = (int *)*puVar1;
        }
      }
    }
  }
  return (float10)param_1;
}



float10 __thiscall FUN_1004a910(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  float10 fVar5;
  int local_4;
  
  iVar3 = 1;
  local_4 = 1;
  cVar1 = FUN_1001aeb0();
  if (cVar1 != '\0') {
    iVar3 = 2;
    local_4 = 2;
  }
  if (*(char *)((int)param_1 + 0x1d2) != '\0') {
LAB_1004aa61:
    return (float10)local_4 * (float10)*(float *)(PTR_DAT_10503500 + 0x1c);
  }
  cVar1 = (**(code **)(*param_1 + 0x1d4))();
  if (cVar1 != '\0') goto LAB_1004aa61;
  if (*(int *)(PTR_DAT_10503500 + 0x14) < 2) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x138))();
    if (cVar1 == '\0') {
      cVar1 = FUN_100a1760();
      puVar4 = PTR_DAT_10503500;
      local_4 = iVar3;
      if (cVar1 != '\0') {
        local_4 = *(int *)(DAT_1053e7c4 + 0x30) + iVar3;
      }
      if ((*(char *)((int)param_1 + 0x58a) != '\0') && (*(char *)((int)param_1 + 0x589) != '\0')) {
        return (float10)local_4 * (float10)*(float *)(PTR_DAT_10503500 + 0x1c);
      }
      if (((param_2 & 1) != 0) && (*(char *)((int)param_1 + 0x58a) != '\0')) {
        return (float10)local_4 * (float10)*(float *)(PTR_DAT_10503500 + 0x1c);
      }
      if (((param_2 & 2) != 0) && (*(char *)((int)param_1 + 0x589) != '\0')) {
        return (float10)local_4 * (float10)*(float *)(PTR_DAT_10503500 + 0x1c);
      }
      FUN_1009fd20();
      iVar2 = FUN_10362b70();
      goto LAB_1004aa4a;
    }
  }
  puVar4 = PTR_DAT_10503500;
  FUN_1009fd20();
  iVar2 = FUN_10362b70();
LAB_1004aa4a:
  fVar5 = (float10)FUN_1004a850((float)(iVar2 + iVar3) * *(float *)(puVar4 + 0x1c));
  return fVar5;
}



void FUN_1004ab00(void)

{
  FUN_1004a400();
  FUN_1004a5f0();
  return;
}



undefined4 __thiscall FUN_1004ab10(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = (**(code **)(*param_1 + 0x3c))();
  uVar3 = (**(code **)(*param_2 + 8))(param_1,uVar3);
  FUN_1034a600(param_1 + 0x1b,3,param_1 + 0xbd);
  uVar2 = param_1[0x45];
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      uVar2 = param_1[0x45];
      if (((uVar2 != 0xffffffff) &&
          (PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 != (undefined *)0x0)) &&
         (*(uint *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 + 4) == uVar2 >> 0xc)) {
        FUN_10136e80(param_1);
        return uVar3;
      }
      FUN_10136e80(param_1);
    }
  }
  return uVar3;
}



void FUN_1004abc0(void)

{
  if (*(int *)(DAT_1056cb54 + 0x30) == 0) {
    FUN_101a22a0();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1004abe0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  cVar4 = FUN_1027a840();
  if (cVar4 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::GetToolRecordingState",0,
               "Tools",false,4);
    uVar2 = *(uint *)(param_1 + 0x110);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *piVar1;
    }
    if ((_DAT_1053edc8 & 1) == 0) {
      _DAT_1053edc8 = _DAT_1053edc8 | 1;
      DAT_1053eda4 = DAT_1053eda4 & 0xfc;
      _DAT_1053eda8 = 0;
      _DAT_1053ed98 = 0;
      _DAT_1053edac = 0;
      _DAT_1053ed9c = 0xffffffff;
      _DAT_1053edb0 = 0;
      _DAT_1053eda0 = 0;
      _DAT_1053edb4 = 0;
      _DAT_1053edc0 = 0;
      _DAT_1053edb8 = 0;
      _DAT_1053edc4 = 0;
      _DAT_1053edbc = 0;
    }
    _DAT_1053ed94 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    iVar3 = *DAT_1054ca28;
    piVar1 = (int *)(param_1 + 4);
    uVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
    _DAT_1053ed98 = (**(code **)(iVar3 + 0xc))(uVar6);
    if (iVar8 == 0) {
      _DAT_1053ed9c = 0xffffffff;
    }
    else {
      _DAT_1053ed9c = (**(code **)(*(int *)(iVar8 + 8) + 0x24))();
    }
    _DAT_1053eda0 = *(uint *)(param_1 + 0xb8);
    cVar4 = (**(code **)(*piVar1 + 0xc))();
    if ((cVar4 == '\0') || (cVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x20))(), cVar4 != '\0')) {
      bVar5 = 0;
    }
    else {
      bVar5 = 1;
    }
    DAT_1053eda4 = bVar5 | DAT_1053eda4 & 0xfc;
    puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))();
    _DAT_1053eda8 = *puVar7;
    _DAT_1053edac = puVar7[1];
    _DAT_1053edb0 = puVar7[2];
    puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    _DAT_1053edb4 = *puVar7;
    _DAT_1053edb8 = puVar7[1];
    _DAT_1053edbc = puVar7[2];
    _DAT_1053edc0 = 0;
    _DAT_1053edc4 = 0;
    if ((iVar8 != 0) && ((*(uint *)(iVar8 + 0xb8) >> 3 & 1) != 0)) {
      _DAT_1053eda0 = _DAT_1053eda0 | 8;
    }
    uVar2 = *(uint *)(param_1 + 0x1dc);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *piVar1;
    }
    while (iVar8 != 0) {
      if ((*(uint *)(iVar8 + 0xb8) >> 3 & 1) != 0) {
        _DAT_1053eda0 = _DAT_1053eda0 | 8;
        break;
      }
      uVar2 = *(uint *)(iVar8 + 0x1dc);
      if (((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar1;
      }
    }
    FUN_102defa0("baseentity",&DAT_1053ed94);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void __thiscall FUN_1004ae50(int *param_1,int param_2)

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
    puVar1 = (uint *)FUN_10001090(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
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
        puVar5 = puVar5 + 4;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(short *)(param_1 + 1) = (short)uVar7;
    if (*param_1 != 0) {
      FUN_10046ec0(*param_1 + -4);
    }
    *param_1 = (int)puVar1;
  }
  return;
}



undefined4 __thiscall FUN_1004af20(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3];
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) {
        if (iVar1 == -1) {
          return 0;
        }
        iVar3 = (iVar3 - iVar1) + -1;
        if (0 < iVar3) {
          piVar2 = (int *)*param_1 + iVar1;
          FUN_102dafa0(piVar2,piVar2 + 1,iVar3 * 4);
        }
        param_1[3] = param_1[3] + -1;
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return 0;
}



int __thiscall FUN_1004af80(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h",0xd5);
    iVar3 = _SpewMessage(&DAT_103c53c8,"Assertion Failed: !m_bNeedsSort");
    if (iVar3 == 0) {
      cVar2 = ShouldUseNewAssertDialog();
      if ((cVar2 == '\0') ||
         (cVar2 = DoNewAssertDialog("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                                    ,0xd5,"Assertion Failed: !m_bNeedsSort"), cVar2 != '\0')) {
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
      _ExitOnFatalAssert("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                         ,0xd5);
    }
  }
  iVar3 = param_1[3] + -1;
  local_8 = 0;
  if (iVar3 < 0) {
    return -1;
  }
  do {
    iVar6 = local_8 + iVar3 >> 1;
    iVar4 = (**(code **)(*(int *)(*(int *)(*param_1 + iVar6 * 4) + 8) + 0x24))();
    iVar5 = (**(code **)(*(int *)(*param_2 + 8) + 0x24))();
    if (iVar4 < iVar5) {
      local_8 = iVar6 + 1;
    }
    else {
      iVar3 = *param_1;
      iVar4 = (**(code **)(*(int *)(*param_2 + 8) + 0x24))();
      iVar3 = (**(code **)(*(int *)(*(int *)(iVar3 + iVar6 * 4) + 8) + 0x24))();
      if (iVar3 <= iVar4) {
        return iVar6;
      }
      iVar3 = iVar6 + -1;
    }
  } while (local_8 <= iVar3);
  return -1;
}



void __thiscall
FUN_1004b0b0(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar11 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar8 = (float *)(param_2 + 8);
      do {
        iVar11 = iVar11 + 1;
        pfVar8[-2] = param_4[1];
        pfVar8[-1] = param_4[2];
        *pfVar8 = param_4[3];
        pfVar8 = pfVar8 + 3;
        param_4 = param_4 + 3;
      } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar11 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      fVar1 = (1.0 / (*param_4 - *param_3)) * param_6 + 1.0;
      pfVar8 = param_3 + 3;
      pfVar10 = (float *)(param_2 + 4);
      do {
        iVar11 = iVar11 + 1;
        pfVar9 = pfVar8 + 3;
        fVar2 = *(float *)((int)param_4 + (-0x10 - (int)param_3) + (int)pfVar9);
        fVar3 = pfVar8[-1];
        fVar4 = *(float *)((int)param_4 + (-0xc - (int)param_3) + (int)pfVar9);
        fVar5 = *pfVar8;
        fVar6 = pfVar8[-1];
        fVar7 = *pfVar8;
        pfVar10[-1] = (*(float *)(((int)param_4 - param_2) + (int)pfVar10) - pfVar8[-2]) * fVar1 +
                      pfVar8[-2];
        *pfVar10 = fVar6 + fVar1 * (fVar2 - fVar3);
        pfVar10[1] = fVar7 + fVar1 * (fVar4 - fVar5);
        pfVar8 = pfVar9;
        pfVar10 = pfVar10 + 3;
      } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



uint __thiscall FUN_1004b1d0(int *param_1,char param_2)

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
        if (DAT_1053edd0 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1053edd0 = DAT_1053edd0 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1053edcc < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1053edcc = DAT_1053edcc + 1;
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



void __thiscall FUN_1004b370(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined1 *)(param_1 + 0x1c) = param_3;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1004b390(int param_1)

{
  _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 0xc);
  *(undefined4 *)(param_1 + 0x18) = _DAT_105705ec;
  return;
}



void __thiscall FUN_1004b3e0(int param_1,float param_2)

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
      if (*(float *)(iVar1 * 0x10 + *(int *)(param_1 + 8)) < param_2) break;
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



void __thiscall FUN_1004b440(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float local_60;
  float local_5c;
  float local_58;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  piVar11 = param_3;
  fVar6 = *(float *)*param_4 - *(float *)*param_3;
  if ((0.0001 < ABS(param_5 - fVar6)) && (0.0001 < fVar6)) {
    param_3 = (int *)0x0;
    *param_2 = *(float *)*param_4 - param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar7 = -(int)param_2;
      pfVar10 = param_2;
      do {
        pfVar13 = pfVar10 + 3;
        iVar3 = *param_4;
        if (*(char *)((int)param_3 + *(int *)(param_1 + 0x20)) == '\0') {
          pfVar1 = (float *)((int)pfVar13 + iVar3 + iVar7 + -8);
          pfVar2 = (float *)((int)pfVar13 + *piVar11 + iVar7 + -8);
          if (((*(float *)((int)pfVar13 + *piVar11 + iVar7 + -8) == *pfVar1) &&
              (pfVar2[1] == pfVar1[1])) && (pfVar2[2] == pfVar1[2])) {
            local_60 = *pfVar2;
            local_5c = pfVar2[1];
            local_58 = pfVar2[2];
          }
          else {
            FUN_1034b9e0(pfVar2,local_20);
            FUN_1034b9e0(pfVar1,local_30);
            FUN_1034db10(local_20,local_30,1.0 - param_5 / fVar6,local_10);
            FUN_1034db80(local_10,&local_3c);
            local_58 = local_34;
            local_60 = local_3c;
            local_5c = local_38;
          }
          pfVar10[1] = local_60;
          pfVar10[2] = local_5c;
        }
        else {
          fVar8 = 1.0 - param_5 / fVar6;
          fVar4 = *(float *)((int)pfVar13 + iVar3 + 4 + iVar7 + -8);
          fVar9 = 1.0 - fVar8;
          iVar12 = *piVar11 + 4;
          fVar5 = *(float *)((int)pfVar13 + iVar12 + iVar7 + -8);
          local_58 = *(float *)((int)pfVar13 + iVar3 + 4 + iVar7 + -4) * fVar8 +
                     *(float *)((int)pfVar13 + iVar12 + iVar7 + -4) * fVar9;
          pfVar10[1] = *(float *)((int)pfVar13 + iVar3 + iVar7 + -8) * fVar8 +
                       *(float *)((int)pfVar13 + iVar12 + iVar7 + -0xc) * fVar9;
          pfVar10[2] = fVar4 * fVar8 + fVar5 * fVar9;
        }
        *pfVar13 = local_58;
        param_3 = (int *)((int)param_3 + 1);
        pfVar10 = pfVar13;
      } while ((int)param_3 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *piVar11 = (int)param_2;
    return;
  }
  return;
}



void FUN_1004b660(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5
                 )

{
  float fVar1;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (((*param_4 == *param_5) && (param_4[1] == param_5[1])) && (param_4[2] == param_5[2])) {
    *param_1 = *param_4;
    fVar1 = param_4[2];
    param_1[1] = param_4[1];
    param_1[2] = fVar1;
    return;
  }
  FUN_1034b9e0(param_4,local_20);
  FUN_1034b9e0(param_5,local_30);
  FUN_1034db10(local_20,local_30,param_2,local_10);
  FUN_1034db80(local_10,&local_3c);
  *param_1 = local_3c;
  param_1[1] = local_38;
  param_1[2] = local_34;
  return;
}



void FUN_1004b710(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (((*param_2 == *param_3) && (param_2[1] == param_3[1])) && (param_2[2] == param_3[2])) {
    *param_1 = *param_2;
    fVar1 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = fVar1;
    return;
  }
  FUN_1034b9e0(param_2,local_20);
  FUN_1034b9e0(param_3,local_30);
  FUN_1034db10(local_20,local_30,param_4 * param_5 + 1.0,local_10);
  FUN_1034db80(local_10,&local_3c);
  *param_1 = local_3c;
  param_1[1] = local_38;
  param_1[2] = local_34;
  return;
}



void __thiscall
FUN_1004b7f0(int param_1,undefined4 *param_2,float *param_3,float *param_4,float param_5,
            float param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined1 local_c [12];
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar6 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar4 = (float *)(param_2 + 2);
      do {
        iVar6 = iVar6 + 1;
        pfVar4[-2] = param_4[1];
        pfVar4[-1] = param_4[2];
        *pfVar4 = param_4[3];
        pfVar4 = pfVar4 + 3;
        param_4 = param_4 + 3;
      } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar6 = 0;
    fVar1 = *param_4;
    fVar2 = *param_3;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar5 = (int)param_2 - (int)param_3;
      pfVar4 = param_3 + 1;
      do {
        puVar3 = (undefined4 *)
                 FUN_1004b710(local_c,pfVar4,((int)param_4 - (int)param_3) + (int)pfVar4,
                              1.0 / (fVar1 - fVar2),param_6);
        *param_2 = *puVar3;
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar5 + (int)pfVar4) = puVar3[1];
        pfVar4 = pfVar4 + 3;
        param_2[2] = puVar3[2];
        param_2 = param_2 + 3;
      } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



void __thiscall FUN_1004b920(int param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  pfVar5 = param_4;
  iVar6 = 0;
  if (param_4 == param_5) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar5 = param_2 + 2;
      do {
        iVar6 = iVar6 + 1;
        pfVar5[-2] = param_5[1];
        pfVar5[-1] = param_5[2];
        *pfVar5 = param_5[3];
        pfVar5 = pfVar5 + 3;
        param_5 = param_5 + 3;
      } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    param_4 = (float *)0x0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar7 = (int)param_5 - (int)pfVar5;
      iVar6 = (int)param_2 - (int)pfVar5;
      pfVar5 = pfVar5 + 1;
      do {
        if (*(char *)((int)param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          pfVar1 = (float *)(iVar7 + (int)pfVar5);
          if (((*pfVar5 == *pfVar1) && (pfVar5[1] == *(float *)(iVar7 + 4 + (int)pfVar5))) &&
             (pfVar5[2] == pfVar1[2])) {
            local_60 = *pfVar5;
            local_5c = pfVar5[1];
            local_58 = pfVar5[2];
          }
          else {
            FUN_1034b9e0(pfVar5,local_20);
            FUN_1034b9e0(pfVar1,local_30);
            FUN_1034db10(local_20,local_30,param_3,local_10);
            FUN_1034db80(local_10,&local_3c);
            local_60 = local_3c;
            local_58 = local_34;
            local_5c = local_38;
          }
          *param_2 = local_60;
          *(float *)(iVar6 + (int)pfVar5) = local_5c;
        }
        else {
          fVar4 = 1.0 - param_3;
          fVar2 = *(float *)(iVar7 + 4 + (int)pfVar5);
          fVar3 = pfVar5[1];
          local_58 = *(float *)(iVar7 + 8 + (int)pfVar5) * param_3 + pfVar5[2] * fVar4;
          *param_2 = *(float *)(iVar7 + (int)pfVar5) * param_3 + *pfVar5 * fVar4;
          *(float *)(iVar6 + (int)pfVar5) = fVar2 * param_3 + fVar3 * fVar4;
        }
        param_2[2] = local_58;
        param_4 = (float *)((int)param_4 + 1);
        pfVar5 = pfVar5 + 3;
        param_2 = param_2 + 3;
      } while ((int)param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



bool __thiscall
FUN_1004bb10(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  iVar8 = 0;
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
      *(int *)(param_2 + 8) = iVar8;
      iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
        iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
      }
      fVar1 = *(float *)(iVar3 * 0x10 + *(int *)(param_1 + 8));
      if (fVar1 == 0.0) break;
      if (fVar1 <= param_3 - param_4) {
        iVar3 = *(int *)(param_2 + 0xc);
        if (iVar3 == -1) {
          *(int *)(param_2 + 0xc) = iVar8;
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
        fVar2 = *(float *)(iVar4 * 0x10 + *(int *)(param_1 + 8)) - fVar1;
        if (fVar2 <= 0.0001) {
          return true;
        }
        fVar2 = ((param_3 - param_4) - fVar1) / fVar2;
        *(float *)(param_2 + 0x10) = fVar2;
        if (2.0 <= fVar2) {
          fVar2 = 2.0;
        }
        *(float *)(param_2 + 0x10) = fVar2;
        iVar4 = iVar8 + 1;
        if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (-1 < iVar4)) &&
           (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x10))) {
          *(int *)(param_2 + 4) = iVar4;
          iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
          if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
            iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
          }
          if (0.0001 < fVar1 - *(float *)(iVar4 * 0x10 + *(int *)(param_1 + 8))) {
            *param_2 = '\x01';
          }
        }
        if (param_5 == (undefined4 *)0x0) {
          return true;
        }
        if (iVar3 != (*(short *)(param_1 + 0x10) != 0) - 1) {
          return true;
        }
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
        uVar6 = (uint)*(byte *)(param_1 + 0x1d) * 0xc;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = (byte *)(iVar8 * 0x10 + 4 + *(int *)(param_1 + 8));
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar7 = (byte *)(iVar8 * 0x10 + 4 + *(int *)(param_1 + 8));
        uVar5 = uVar6;
        goto joined_r0x1004bca9;
      }
      *(int *)(param_2 + 0xc) = iVar8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  if (*(int *)(param_2 + 0xc) == -1) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8);
    return *(int *)(param_2 + 8) != -1;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 0xc);
  return true;
joined_r0x1004bca9:
  if (uVar5 < 4) goto LAB_1004bcc4;
  if (*(int *)pbVar7 != *(int *)pbVar9) goto LAB_1004bcc8;
  uVar5 = uVar5 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar7 = pbVar7 + 4;
  goto joined_r0x1004bca9;
LAB_1004bcc4:
  if (uVar5 == 0) {
LAB_1004bd2b:
    iVar4 = 0;
  }
  else {
LAB_1004bcc8:
    iVar8 = (uint)*pbVar7 - (uint)*pbVar9;
    if (iVar8 == 0) {
      if (uVar5 == 1) {
LAB_1004bd28:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1004bd2b;
      }
      iVar8 = (uint)pbVar7[1] - (uint)pbVar9[1];
      if (iVar8 == 0) {
        if (uVar5 == 2) goto LAB_1004bd28;
        iVar8 = (uint)pbVar7[2] - (uint)pbVar9[2];
        if (iVar8 == 0) {
          if ((uVar5 == 3) || (iVar8 = (uint)pbVar7[3] - (uint)pbVar9[3], iVar8 == 0))
          goto LAB_1004bd28;
        }
      }
    }
    iVar3 = *(int *)(param_2 + 0xc);
    iVar4 = 1;
    if (iVar8 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    return true;
  }
  if (*param_2 == '\0') goto LAB_1004bdff;
  iVar8 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
    iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = (byte *)(iVar8 * 0x10 + 4 + *(int *)(param_1 + 8));
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar7 = (byte *)(iVar3 * 0x10 + 4 + *(int *)(param_1 + 8));
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    if (*(int *)pbVar7 != *(int *)pbVar9) goto LAB_1004bd98;
    pbVar9 = pbVar9 + 4;
    pbVar7 = pbVar7 + 4;
  }
  if (uVar6 == 0) {
LAB_1004bdf5:
    iVar3 = 0;
  }
  else {
LAB_1004bd98:
    iVar8 = (uint)*pbVar7 - (uint)*pbVar9;
    if (iVar8 == 0) {
      if (uVar6 == 1) goto LAB_1004bdf5;
      iVar8 = (uint)pbVar7[1] - (uint)pbVar9[1];
      if (iVar8 == 0) {
        if (uVar6 == 2) goto LAB_1004bdf5;
        iVar8 = (uint)pbVar7[2] - (uint)pbVar9[2];
        if (iVar8 == 0) {
          if ((uVar6 == 3) || (iVar8 = (uint)pbVar7[3] - (uint)pbVar9[3], iVar8 == 0))
          goto LAB_1004bdf5;
        }
      }
    }
    iVar3 = 1;
    if (iVar8 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return true;
  }
LAB_1004bdff:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_1004be50(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,float *param_5,
            float *param_6)

{
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined1 local_10 [16];
  
  FUN_102e2830();
  pfVar3 = param_5;
  FUN_1004b440(local_10,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    iVar4 = (int)param_6 - (int)pfVar3;
    iVar5 = param_4 - (int)pfVar3;
    param_4 = (int)param_2 - (int)pfVar3;
    pfVar1 = pfVar3 + 1;
    pfVar8 = pfVar1;
    do {
      if (*(char *)((int)param_5 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar7 = (undefined4 *)
                 FUN_1004b660(local_1c,param_3,iVar5 + (int)pfVar8,pfVar8,iVar4 + (int)pfVar8);
        *param_2 = *puVar7;
        *(undefined4 *)(param_4 + (int)pfVar8) = puVar7[1];
        uVar2 = puVar7[2];
      }
      else {
        iVar6 = (-4 - (int)pfVar3) + (int)pfVar8;
        local_40 = *(undefined4 *)(iVar6 + 4 + (int)param_6);
        local_3c = *(undefined4 *)(iVar6 + 8 + (int)param_6);
        local_38 = *(undefined4 *)(iVar6 + 0xc + (int)param_6);
        local_34 = *(undefined4 *)(iVar6 + (int)pfVar1);
        local_30 = *(undefined4 *)(iVar6 + 4 + (int)pfVar1);
        local_2c = *(undefined4 *)(iVar6 + 8 + (int)pfVar1);
        FUN_1004b660(&local_28,param_3,&local_28,&local_34,&local_40);
        *param_2 = local_28;
        *(undefined4 *)(param_4 + (int)pfVar8) = local_24;
        uVar2 = local_20;
      }
      param_2[2] = uVar2;
      param_5 = (float *)((int)param_5 + 1);
      pfVar8 = pfVar8 + 3;
      param_2 = param_2 + 3;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102e2850();
  return;
}



undefined4 * __thiscall FUN_1004bfd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103cc530;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_10046ec0(param_1[8]);
  FUN_10046ec0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_10046ec0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = &PTR_LAB_103c93a0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1004c030(undefined1 param_1)

{
  FUN_1004af20(&param_1);
  return;
}



void FUN_1004c040(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  if ((param_1 != (int *)0x0) && (iVar5 = param_1[3], 0 < iVar5)) {
    iVar4 = 0;
    do {
      iVar1 = *param_1;
      piVar2 = *(int **)(iVar1 + 8 + iVar4);
      (**(code **)(*piVar2 + 4))(*(undefined4 *)(iVar1 + iVar4 + 4),*(undefined2 *)(iVar1 + iVar4));
      iVar1 = *piVar2;
      uVar3 = (**(code **)(iVar1 + 0x1c))();
      fVar6 = (float10)FUN_1004a910(uVar3);
      (**(code **)(iVar1 + 8))((float)fVar6);
      iVar4 = iVar4 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



void FUN_1004c0b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if ((param_1 != (int *)0x0) && (iVar4 = param_1[3], 0 < iVar4)) {
    iVar3 = 0;
    do {
      iVar1 = **(int **)(*param_1 + 8 + iVar3);
      uVar2 = (**(code **)(iVar1 + 0x1c))();
      fVar5 = (float10)FUN_1004a910(uVar2);
      (**(code **)(iVar1 + 8))((float)fVar5);
      iVar3 = iVar3 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



void __fastcall FUN_1004c110(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  FUN_1004c0b0(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0x1e0);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar1;
  }
  while (iVar3 != 0) {
    FUN_1004c110();
    uVar2 = *(uint *)(iVar3 + 0x1e4);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
  }
  return;
}



void __fastcall FUN_1004c1a0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *local_4;
  
  local_4 = param_1;
  FUN_10136d90(param_1);
  FUN_10137980(param_1);
  FUN_101365e0();
  if (*(char *)((int)param_1 + 0x1d2) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x1d4))();
    if (cVar1 == '\0') goto LAB_1004c1f7;
  }
  puVar3 = &DAT_1053ea24;
  local_4 = param_1;
  do {
    FUN_1004af20(&local_4);
    puVar3 = puVar3 + 7;
  } while ((int)puVar3 < 0x1053ea5c);
LAB_1004c1f7:
  if ((char)param_1[0x162] != '\0') {
    iVar2 = FUN_1005dfb0(0xffffffff);
    if (iVar2 != 0) {
      piVar4 = param_1;
      FUN_1005dfb0(0xffffffff,param_1);
      FUN_1001ec20(piVar4);
    }
  }
  if (param_1[0x54] != -1) {
    iVar2 = (**(code **)(param_1[3] + 8))();
    if (iVar2 != 0xffff) {
      FUN_100abc80(param_1[0x54]);
    }
    FUN_100d5a50(param_1[0x54]);
    param_1[0x54] = -1;
  }
  FUN_100c4460();
  if (param_1[0x14] != -1) {
    (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x18))(param_1);
  }
  if ((short)param_1[0x6e] != -1) {
    (**(code **)(*DAT_1054ca10 + 0x10))((short)param_1[0x6e]);
    *(undefined2 *)(param_1 + 0x6e) = 0xffff;
  }
  if (*(short *)((int)param_1 + 0x136) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 4))(*(short *)((int)param_1 + 0x136));
    *(undefined2 *)((int)param_1 + 0x136) = 0xffff;
  }
  if (*(short *)((int)param_1 + 0x1ba) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x44))(*(short *)((int)param_1 + 0x1ba));
    *(undefined2 *)((int)param_1 + 0x1ba) = 0xffff;
  }
  FUN_100499f0();
  return;
}



void __thiscall FUN_1004c300(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x5f) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x5f) = param_2;
                    // WARNING: Could not recover jumptable at 0x1004c31b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x270) + 4))();
  return;
}



void __thiscall FUN_1004c320(int param_1,int param_2,float *param_3,int param_4)

{
  FUN_1004a400();
  param_1 = param_1 + 0x2f4;
  if (param_2 != 0) {
    FUN_1034a5e0(param_1,0,param_2);
  }
  if (param_3 != (float *)0x0) {
    FUN_1034a5e0(param_1,1,param_3);
    *param_3 = *param_3 * -1.0;
    param_3[1] = param_3[1] * -1.0;
    param_3[2] = param_3[2] * -1.0;
  }
  if (param_4 != 0) {
    FUN_1034a5e0(param_1,2,param_4);
  }
  return;
}



void __fastcall FUN_1004c390(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((undefined4 *)(param_1 + 0x138) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  iVar5 = 0;
  iVar3 = FUN_1026b030();
  if (iVar3 != -1) {
    do {
      uVar6 = 0;
      uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\c_baseentity.cpp",0x5e1,iVar3,uVar4,uVar6);
      cVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
        if (cVar2 == '\0') {
          cVar2 = FUN_1027a840();
          if ((cVar2 == '\0') || (*(char *)(param_1 + 0x154) != '\0')) {
            puVar1 = (uint *)(param_1 + 0x138 + (iVar3 >> 5) * 4);
            *puVar1 = *puVar1 | 1 << ((byte)iVar3 & 0x1f);
            iVar5 = iVar5 + 1;
          }
        }
      }
      FUN_100a16c0();
      iVar3 = FUN_10171a10(iVar3);
    } while (iVar3 != -1);
    if (0 < iVar5) {
      FUN_10048840(*(undefined1 *)(param_1 + 0x1d3));
      return;
    }
  }
  if (*(short *)(param_1 + 0x136) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 4))(*(short *)(param_1 + 0x136));
    *(undefined2 *)(param_1 + 0x136) = 0xffff;
  }
  if (*(short *)(param_1 + 0x1ba) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x44))(*(short *)(param_1 + 0x1ba));
    *(undefined2 *)(param_1 + 0x1ba) = 0xffff;
  }
  return;
}



int __fastcall FUN_1004c4c0(int param_1)

{
  FUN_1004a400();
  return param_1 + 0x6c;
}



int __fastcall FUN_1004c4d0(int param_1)

{
  FUN_1004a400();
  return param_1 + 0x90;
}



void __thiscall FUN_1004c4e0(int *param_1,int param_2)

{
  code *pcVar1;
  
  if (param_2 != param_1[0x16]) {
    if ((short)param_1[0x6e] != -1) {
      (**(code **)(*DAT_1054ca10 + 0x10))((short)param_1[0x6e]);
      *(undefined2 *)(param_1 + 0x6e) = 0xffff;
    }
    pcVar1 = *(code **)(*param_1 + 400);
    param_1[0x16] = param_2;
    (*pcVar1)();
    FUN_1004c390();
  }
  return;
}



undefined4 __thiscall
FUN_1004c530(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  FUN_1004a5f0();
  *param_3 = *(undefined4 *)(param_1 + 0x60);
  param_3[1] = *(undefined4 *)(param_1 + 100);
  param_3[2] = *(undefined4 *)(param_1 + 0x68);
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  return 1;
}



void FUN_1004c570(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x1e0);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    if (iVar3 == param_2) {
      *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_2 + 0x1e4);
    }
  }
  uVar2 = *(uint *)(param_2 + 0x1e8);
  if (((uVar2 != 0xffffffff) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
    uVar2 = *(uint *)(param_2 + 0x1e8);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    *(undefined4 *)(iVar3 + 0x1e4) = *(undefined4 *)(param_2 + 0x1e4);
  }
  uVar2 = *(uint *)(param_2 + 0x1e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    uVar2 = *(uint *)(param_2 + 0x1e4);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    *(undefined4 *)(iVar3 + 0x1e8) = *(undefined4 *)(param_2 + 0x1e8);
  }
  *(undefined4 *)(param_2 + 0x1e4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1e8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1dc) = 0xffffffff;
  FUN_100499f0();
  FUN_1004c110();
  return;
}



void FUN_1004c6d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_1053eac0;
  iVar2 = 0;
  if (0 < DAT_1053eac0) {
    do {
      if ((*(byte *)(*(int *)(DAT_1053eab4 + iVar2 * 4) + 0xb8) & 1) != 0) {
        FUN_1004a400();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __fastcall FUN_1004c700(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x1dc) != -1) {
    uVar3 = *(uint *)(param_1 + 0x1dc);
    if (((uVar3 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar1;
    }
    FUN_1004c570(uVar5,param_1);
  }
  uVar3 = *(uint *)(param_1 + 0x1e0);
  if (((uVar3 == 0xffffffff) ||
      (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
     (piVar2[1] != uVar3 >> 0xc)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar2;
  }
  while (iVar4 != 0) {
    uVar3 = *(uint *)(iVar4 + 0x1dc);
    if (((uVar3 == 0xffffffff) ||
        (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
       (piVar2[1] != uVar3 >> 0xc)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar2;
    }
    if (iVar6 != param_1) {
      Warning("C_BaseEntity::UnlinkFromHierarchy(): Entity has a child with the wrong parent!\n");
      FUN_1004c570(param_1,iVar4);
    }
    FUN_1004c700();
    iVar4 = FUN_1001a210();
  }
  return;
}



undefined4 __thiscall
FUN_1004c800(int *param_1,float *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  float10 fVar8;
  
  *param_5 = 1;
  if (((((((*(byte *)(param_1 + 0x2e) & 1) != 0) && ((char)param_1[0x47] == '\0')) &&
        (uVar3 = param_1[0x77], uVar3 != 0xffffffff)) &&
       ((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
        (piVar1[1] == uVar3 >> 0xc)))) && (*piVar1 != 0)) || (DAT_104fe1c4 == '\0')) {
    if (*(char *)((int)param_1 + 0x13d) == '\0') {
      FUN_10046fc0(param_1 + 0x3f);
      FUN_10047070(param_1 + 0x3c);
    }
    return 0;
  }
  if (*(char *)((int)param_1 + 0x1d2) == '\0') {
    cVar4 = (**(code **)(*param_1 + 0x1d4))();
    if (cVar4 == '\0') goto LAB_1004c8c9;
  }
  iVar5 = FUN_1005dfb0(param_1[0x76]);
  if ((iVar5 != 0) && (*(float *)(PTR_DAT_10503500 + 0xc) == *param_2)) {
    fVar8 = (float10)FUN_1005e180();
    *param_2 = (float)fVar8;
    fVar2 = *(float *)(PTR_DAT_10503500 + 0x1c);
    pfVar6 = (float *)(PTR_DAT_10503500 + 0x1c);
    *param_2 = (float)(fVar8 - (float10)fVar2);
    *param_2 = (float)((float10)*(float *)(PTR_DAT_10503500 + 0x20) * (float10)*pfVar6 +
                      (fVar8 - (float10)fVar2));
  }
LAB_1004c8c9:
  *param_3 = param_1[0x1e];
  param_3[1] = param_1[0x1f];
  param_3[2] = param_1[0x20];
  *param_4 = param_1[0x27];
  param_4[1] = param_1[0x28];
  param_4[2] = param_1[0x29];
  uVar7 = FUN_100495b0(param_1 + 5,*param_2);
  *param_5 = uVar7;
  if ((*(int *)(DAT_1053e8e4 + 0x30) != 0) || ((*(byte *)(param_1 + 0x15) & 4) != 0)) {
    *param_5 = 0;
  }
  return 1;
}



void FUN_1004c960(void)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar1 = DAT_1053e9ac;
  while (uVar3 = (uint)uVar1, uVar3 != 0xffff) {
    piVar2 = *(int **)(DAT_1053e9a0 + uVar3 * 8);
    uVar1 = *(ushort *)(DAT_1053e9a0 + 6 + uVar3 * 8);
    uVar4 = (**(code **)(*piVar2 + 0x1a0))(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    *(undefined1 *)(piVar2 + 0x4f) = uVar4;
  }
  return;
}



void __fastcall FUN_1004c9b0(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int local_34;
  undefined4 local_2c [11];
  
  local_2c[0] = *(undefined4 *)(param_1 + 0x1bc);
  puVar1 = (uint *)(param_1 + 0x1bc);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = 0;
  }
  local_34 = 0;
  iVar5 = FUN_1026b030();
  iVar7 = 0;
  if (iVar5 != -1) {
    do {
      uVar10 = 0;
      uVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\c_baseentity.cpp",0xed7,iVar5,uVar6,uVar10);
      iVar7 = (**(code **)(*(int *)(param_1 + 4) + 0x70))();
      if ((iVar7 != 0) &&
         (puVar2 = (uint *)(param_1 + 0x1bc + (iVar5 >> 5) * 4),
         *puVar2 = *puVar2 | 1 << ((byte)iVar5 & 0x1f), local_34 < iVar7)) {
        local_34 = iVar7;
      }
      FUN_100a16c0();
      iVar5 = FUN_10171a10(iVar5);
    } while (iVar5 != -1);
    iVar7 = local_34;
  }
  *puVar1 = *puVar1 & 3;
  iVar5 = 0;
  do {
    if (puVar1[iVar5] != 0) {
      cVar3 = FUN_10048ff0(local_2c,0xffffffff);
      if (cVar3 != '\0') goto LAB_1004cab3;
      break;
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if (*(short *)(param_1 + 0x1ba) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x44))(*(short *)(param_1 + 0x1ba));
    *(undefined2 *)(param_1 + 0x1ba) = 0xffff;
  }
LAB_1004cab3:
  *puVar1 = *puVar1 & 3;
  iVar5 = 0;
  do {
    if (puVar1[iVar5] != 0) {
      if (*(short *)(param_1 + 0x1ba) == -1) {
        uVar8 = 2;
        if (iVar7 != 1) {
          uVar8 = 6;
        }
        if (((iVar7 == 3) || (uVar9 = uVar8, iVar7 == 5)) && (uVar9 = uVar8 | 8, iVar7 == 5)) {
          uVar9 = uVar8 | 0x28;
        }
        uVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(uVar9,puVar1);
        uVar4 = (**(code **)(*(int *)PTR_DAT_10503d4c + 0x40))
                          (*(undefined4 *)(param_1 + 0x150),uVar6);
        *(undefined2 *)(param_1 + 0x1ba) = uVar4;
      }
      return;
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  return;
}



void __thiscall FUN_1004cb30(int *param_1,undefined4 param_2)

{
  *(char *)((int)param_1 + 0xb5) = (char)param_2;
  FUN_1004c390();
  FUN_10127700(param_2);
  (**(code **)(*param_1 + 0xc4))(param_2);
  FUN_100ac850(param_1[0x14],param_2);
  return;
}



void __thiscall FUN_1004cb80(int param_1,float *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (((*(float *)(param_1 + 0x60) != *param_2) || (*(float *)(param_1 + 100) != param_2[1])) ||
     (*(float *)(param_1 + 0x68) != param_2[2])) {
    FUN_1001a950(4);
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xffffefff;
    *(float *)(param_1 + 0x60) = *param_2;
    *(float *)(param_1 + 100) = param_2[1];
    *(float *)(param_1 + 0x68) = param_2[2];
    uVar2 = *(uint *)(param_1 + 0x1dc);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       ((piVar1[1] != uVar2 >> 0xc || (iVar3 = *piVar1, iVar3 == 0)))) {
      *(float *)(param_1 + 0xd8) = *param_2;
      *(float *)(param_1 + 0xdc) = param_2[1];
      *(float *)(param_1 + 0xe0) = param_2[2];
      return;
    }
    FUN_1004a5f0();
    local_c = *param_2 - *(float *)(iVar3 + 0x60);
    local_8 = param_2[1] - *(float *)(iVar3 + 100);
    local_4 = param_2[2] - *(float *)(iVar3 + 0x68);
    FUN_1004a400();
    FUN_1034a560(&local_c,iVar3 + 0x2f4,param_1 + 0xd8);
  }
  return;
}



void __fastcall FUN_1004cc80(int *param_1)

{
  undefined4 *puVar1;
  int *local_4;
  
  puVar1 = &DAT_1053ea24;
  local_4 = param_1;
  do {
    FUN_1004af20(&local_4);
    puVar1 = puVar1 + 7;
  } while ((int)puVar1 < 0x1053ea5c);
  FUN_10047380();
  (**(code **)(*param_1 + 0x1e0))(0);
  return;
}



void __thiscall FUN_1004ccc0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1d2) = param_2;
  FUN_1004c0b0();
  return;
}



void __fastcall FUN_1004ce00(int *param_1)

{
  int *piStack_4;
  
  piStack_4 = param_1;
  (**(code **)(*param_1 + 0xf0))();
  FUN_1004c700();
  FUN_10137b10(0);
  piStack_4 = param_1;
  FUN_100c8840(&piStack_4);
  return;
}



undefined4 FUN_1004ce40(void)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [8];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [40];
  float fStack_30;
  undefined4 uStack_10;
  
  piVar2 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar2 != (int *)0x0) {
    FUN_1001e350(&local_78,0,0);
    local_88 = local_70 * 16384.0;
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x244))(local_6c);
    local_88 = *pfVar3 + unaff_ESI;
    fStack_84 = pfVar3[1] + local_78 * 16384.0;
    fStack_80 = pfVar3[2] + local_74 * 16384.0;
    uVar4 = (**(code **)(*piVar2 + 0x244))(auStack_64,&local_88,0x200400b,piVar2,0,auStack_58);
    FUN_1001aee0(uVar4);
    if (fStack_30 != 1.0) {
      cVar1 = FUN_100ebe30();
      if (cVar1 != '\0') {
        return uStack_10;
      }
    }
  }
  return 0;
}



void __thiscall FUN_1004cf80(int *param_1,byte param_2)

{
  byte bVar1;
  char *_Str;
  long lVar2;
  int iVar3;
  
  if (1 < *param_1) {
    _Str = "";
    if (1 < *param_1) {
      _Str = (char *)param_1[0x103];
    }
    lVar2 = _atol(_Str);
    if (lVar2 != -1) {
      iVar3 = FUN_100ac910(lVar2);
      goto LAB_1004cfbd;
    }
  }
  iVar3 = FUN_1004ce40();
LAB_1004cfbd:
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0x591);
    if ((param_2 & bVar1) != 0) {
      *(byte *)(iVar3 + 0x591) = ~param_2 & bVar1;
      return;
    }
    *(byte *)(iVar3 + 0x591) = bVar1 | param_2;
  }
  return;
}



void __fastcall FUN_1004d020(int *param_1)

{
  FUN_1001a950(7);
  (**(code **)(*param_1 + 0x160))();
  FUN_100c4d90();
  FUN_1004c390();
  return;
}



void __thiscall FUN_1004d050(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x154) = param_2;
  FUN_1004c390();
  return;
}



void __thiscall FUN_1004d070(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar4 = *(int *)(param_1 + 0x14);
    piVar1 = (int *)(iVar4 + 4);
    while (*piVar1 != param_2) {
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 3;
      if (*(int *)(param_1 + 0x20) <= iVar3) {
        return;
      }
    }
    if ((*(byte *)(iVar4 + iVar3 * 0xc) & 8) == 0) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
    iVar2 = (*(int *)(param_1 + 0x20) - iVar3) + -1;
    if (0 < iVar2) {
      iVar4 = iVar4 + iVar3 * 0xc;
      FUN_102dafa0(iVar4,iVar4 + 0xc,iVar2 * 0xc);
    }
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1004d0e0(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_1009fd20(param_1);
  if ((DAT_1053eddc & 1) == 0) {
    DAT_1053eddc = DAT_1053eddc | 1;
    _DAT_1053edd8 = (float)fVar3;
  }
  fVar1 = *(float *)(DAT_1053e89c + 0x2c);
  if ((DAT_1053eddc & 2) == 0) {
    DAT_1053eddc = DAT_1053eddc | 2;
    _DAT_1053edd4 = fVar1;
  }
  if ((fVar3 != (float10)_DAT_1053edd8) || (fVar1 != _DAT_1053edd4)) {
    _DAT_1053edd8 = (float)fVar3;
    _DAT_1053edd4 = fVar1;
    FUN_100acca0();
    iVar2 = FUN_100ad060();
    if (iVar2 != 0) {
      do {
        FUN_1004c0b0(iVar2 + 0x14);
        iVar2 = FUN_100ad060();
      } while (iVar2 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_1004d180(int param_1,float param_2,void *param_3,char param_4)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if (param_4 == '\0') {
    piVar1 = (int *)(param_1 + 8);
    FUN_1004ae50(*(ushort *)(param_1 + 0x10) + 1);
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar4;
    if ((int)uVar4 <= iVar8) {
      iVar8 = iVar8 - uVar4;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar8 = 1;
    iVar6 = 0;
    if (1 < *(ushort *)(param_1 + 0x10)) {
      do {
        iVar10 = iVar8;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar10;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(iVar8 * 0x10 + *piVar1) <= param_2) break;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar10;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar9 = (undefined4 *)(iVar8 * 0x10 + *piVar1);
        puVar5 = (undefined4 *)(iVar6 * 0x10 + *piVar1);
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
        puVar5[2] = puVar9[2];
        puVar5[3] = puVar9[3];
        iVar8 = iVar10 + 1;
        iVar6 = iVar10;
      } while (iVar10 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar3 = *(short *)(param_1 + 0x10);
    while (sVar3 != 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar4) {
        uVar4 = uVar4 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(uVar4 * 0x10 + *(int *)(param_1 + 8)) - param_2 <= -0.0001) break;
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
    FUN_1004ae50(*(ushort *)(param_1 + 0x10) + 1);
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar4;
    if ((int)uVar4 <= iVar8) {
      iVar8 = iVar8 - uVar4;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar6 = 0;
  }
  iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
    iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
  }
  bVar2 = *(byte *)(param_1 + 0x1d);
  pfVar7 = (float *)(iVar6 * 0x10 + *(int *)(param_1 + 8));
  *pfVar7 = param_2;
  _memcpy(pfVar7 + 1,param_3,(uint)bVar2 * 0xc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1004d320(int param_1,float param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_1004bb10(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  piVar1 = (int *)(param_1 + 8);
  if (local_14[0] == '\0') {
    if (local_8 == local_c) {
      iVar7 = local_8 + 1;
      if ((((DAT_105705e4 != '\0') && (-1 < iVar7)) &&
          (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x10))) &&
         (((pfVar4 = (float *)FUN_10048fd0(iVar7), *pfVar4 != 0.0 && (1e-06 < param_3)) &&
          (_DAT_105705e8 <= *(float *)(param_1 + 0x18))))) {
        uVar10 = *(undefined4 *)(DAT_1057060c + 0x2c);
        fVar11 = param_2 - param_3;
        uVar5 = FUN_10048fd0(local_8);
        uVar6 = FUN_10048fd0(iVar7);
        FUN_1004b7f0(*(undefined4 *)(param_1 + 4),uVar6,uVar5,fVar11,uVar10);
        goto LAB_1004d4cf;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar8 = local_8 * 0x10 + *piVar1;
      iVar7 = local_c * 0x10 + *piVar1;
      uVar10 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      uVar10 = *(undefined4 *)(param_1 + 4);
      iVar8 = local_8 * 0x10 + *piVar1;
      iVar7 = local_c * 0x10 + *piVar1;
    }
    FUN_1004b920(uVar10,local_4,iVar7,iVar8);
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar9 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = local_8 + uVar3;
    if ((int)uVar9 <= local_8) {
      local_8 = local_8 - uVar9;
    }
    local_c = local_c + uVar3;
    if ((int)uVar9 <= local_c) {
      local_c = local_c - uVar9;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar9 <= local_10) {
      local_10 = local_10 - uVar9;
    }
    iVar7 = *piVar1;
    FUN_1004be50(*(undefined4 *)(param_1 + 4),local_4,local_10 * 0x10 + iVar7,local_c * 0x10 + iVar7
                 ,local_8 * 0x10 + iVar7,0);
  }
LAB_1004d4cf:
  FUN_1004b3e0((param_2 - param_3) - 0.05);
  return local_18;
}



int __thiscall FUN_1004d500(int *param_1,undefined4 *param_2)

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
          goto LAB_1004d56e;
        }
      }
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
  }
LAB_1004d56e:
  iVar5 = FUN_10049210(param_2);
  iVar5 = iVar5 + 1;
  if (param_1[1] < param_1[3] + 1) {
    FUN_1016cb60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar6 = (param_1[3] - iVar5) + -1;
  param_1[4] = *param_1;
  if (0 < iVar6) {
    iVar1 = *param_1 + iVar5 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar6 * 4);
  }
  puVar2 = (undefined4 *)(*param_1 + iVar5 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
  }
  return iVar5;
}



void __thiscall
FUN_1004d5e0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,float *param_5,
            float *param_6)

{
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined1 local_10 [16];
  
  FUN_102e2830();
  pfVar3 = param_5;
  FUN_10049340(local_10,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    iVar4 = (int)param_6 - (int)pfVar3;
    iVar5 = param_4 - (int)pfVar3;
    iVar6 = (int)param_2 - (int)pfVar3;
    pfVar1 = pfVar3 + 1;
    pfVar9 = pfVar1;
    do {
      if (*(char *)((int)param_5 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar8 = (undefined4 *)
                 FUN_100477f0(local_1c,param_3,iVar5 + (int)pfVar9,pfVar9,iVar4 + (int)pfVar9);
        *param_2 = *puVar8;
        *(undefined4 *)(iVar6 + (int)pfVar9) = puVar8[1];
        uVar2 = puVar8[2];
      }
      else {
        iVar7 = (-4 - (int)pfVar3) + (int)pfVar9;
        local_4c = *(undefined4 *)(iVar7 + 4 + (int)param_6);
        local_48 = *(undefined4 *)(iVar7 + 8 + (int)param_6);
        local_44 = *(undefined4 *)(iVar7 + 0xc + (int)param_6);
        local_40 = *(undefined4 *)(iVar7 + (int)pfVar1);
        local_3c = *(undefined4 *)(iVar7 + 4 + (int)pfVar1);
        local_38 = *(undefined4 *)(iVar7 + 8 + (int)pfVar1);
        local_34 = *(undefined4 *)(iVar7 + 4 + param_4);
        local_30 = *(undefined4 *)(iVar7 + 8 + param_4);
        local_2c = *(undefined4 *)(iVar7 + 0xc + param_4);
        FUN_100477f0(&local_28,param_3,&local_34,&local_40,&local_4c);
        *param_2 = local_28;
        *(undefined4 *)(iVar6 + (int)pfVar9) = local_24;
        uVar2 = local_20;
      }
      param_2[2] = uVar2;
      param_5 = (float *)((int)param_5 + 1);
      pfVar9 = pfVar9 + 3;
      param_2 = param_2 + 3;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102e2850();
  return;
}



void __thiscall
FUN_1004d790(int param_1,int param_2,float param_3,float *param_4,float *param_5,float *param_6)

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
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined1 local_10 [16];
  
  pfVar10 = param_6;
  pfVar9 = param_5;
  FUN_10049340(local_10,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    pfVar11 = param_4 + 3;
    pfVar13 = pfVar9 + 2;
    pfVar15 = (float *)(param_2 + 4);
    while( true ) {
      pfVar12 = pfVar11 + 3;
      pfVar14 = pfVar13 + 3;
      fVar6 = 1.0 / (*pfVar9 - *param_4);
      fVar7 = fVar6 * (pfVar13[-1] - pfVar11[-2]);
      fVar5 = fVar6 * (*pfVar13 - pfVar11[-1]);
      fVar6 = fVar6 * (*(float *)((int)pfVar9 + (-0xc - (int)param_4) + (int)pfVar12) - *pfVar11);
      fVar1 = *(float *)((int)pfVar10 + (-0xc - (int)pfVar9) + (int)pfVar14);
      fVar2 = *pfVar13;
      fVar3 = *(float *)((int)pfVar10 + (-0xc - (int)param_4) + (int)pfVar12);
      fVar4 = *(float *)((int)pfVar9 + (-0xc - (int)param_4) + (int)pfVar12);
      fVar8 = 1.0 / (*param_6 - *pfVar9);
      pfVar15[-1] = (fVar8 * (*(float *)((int)pfVar10 + (-0xc - param_2) + (int)(pfVar15 + 3)) -
                             pfVar13[-1]) - fVar7) * param_3 + fVar7;
      *pfVar15 = ((fVar1 - fVar2) * fVar8 - fVar5) * param_3 + fVar5;
      *(float *)((param_2 - (int)pfVar9) + -0xc + (int)pfVar14) =
           fVar6 + ((fVar3 - fVar4) * fVar8 - fVar6) * param_3;
      param_5 = (float *)((int)param_5 + 1);
      if ((int)(uint)*(byte *)(param_1 + 0x1d) <= (int)param_5) break;
      pfVar11 = pfVar12;
      pfVar13 = pfVar14;
      pfVar15 = pfVar15 + 3;
    }
  }
  return;
}



void __fastcall FUN_1004da10(int param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1004d180(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(int *)(param_1 + 4),0);
    FUN_1004d180(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_1004d180(*(undefined4 *)(PTR_DAT_10503500 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 0xc
           );
  }
  return;
}



undefined4 * __thiscall FUN_1004dbe0(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  *param_1 = &PTR_LAB_103cbee0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1004dc10(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cStack_6;
  char cStack_5;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  cStack_6 = (char)((uint)uVar1 >> 0x10);
  cStack_5 = (char)((uint)uVar1 >> 0x18);
  if (*(char *)(param_2 + 0x5c) != (char)uVar1) {
    *(char *)(param_2 + 0x5c) = (char)uVar1;
  }
  cVar2 = (char)((uint)uVar1 >> 8);
  if (*(char *)(param_2 + 0x5d) != cVar2) {
    *(char *)(param_2 + 0x5d) = cVar2;
  }
  if (*(char *)(param_2 + 0x5e) != cStack_6) {
    *(char *)(param_2 + 0x5e) = cStack_6;
  }
  if (*(char *)(param_2 + 0x5f) != cStack_5) {
    *(char *)(param_2 + 0x5f) = cStack_5;
    (**(code **)(**(int **)(param_2 + 0x270) + 4))(cStack_5,(short)uVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1004dc60(void)

{
  if ((_DAT_1053f59c & 1) == 0) {
    _DAT_1053f59c = _DAT_1053f59c | 1;
    FUN_100d4850(&DAT_1053ede0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1053ee1c,"AnimTimeMustBeFirst",0,0,&DAT_1053ea5c,FUN_100d47f0);
    FUN_100d4850(&DAT_1053ee58,"m_flSimulationTime",0x128,4,0,FUN_10047a40);
    FUN_100d4550(&DAT_1053ee94,"m_flCreateTime",0x130,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1053eed0,"m_vecOrigin",0xfc,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1053ef0c,"m_angRotation",0xf0,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1053ef48,"m_nModelIndex",0x118,2,0,0);
    FUN_100d4850(&DAT_1053ef84,"m_fEffects",0xb8,4,0,&LAB_10046090);
    FUN_100d4850(&DAT_1053efc0,"m_nRenderMode",0x11b,1,0,0);
    FUN_100d4850(&DAT_1053effc,"m_nRenderFX",0x11a,1,0,0);
    FUN_100d4850(&DAT_1053f038,"m_clrRender",0x5c,4,0,FUN_1004dc10);
    FUN_100d4850(&DAT_1053f074,"m_iTeamNum",0xbc,4,0,0);
    FUN_100d4850(&DAT_1053f0b0,"m_CollisionGroup",0x324,4,0,0);
    FUN_100d4550(&DAT_1053f0ec,"m_flElasticity",0x274,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1053f128,"m_flShadowCastDistance",0x278,4,0,FUN_100d4730);
    FUN_10156870(&DAT_1053f164,"m_hOwnerEntity",0x110,4,FUN_10156900);
    FUN_10156870(&DAT_1053f1a0,"m_hEffectEntity",0x59c,4,FUN_10156900);
    FUN_100d4850(&DAT_1053f1dc,"moveparent",0x10c,4,0,FUN_10156900);
    FUN_100d4850(&DAT_1053f218,"m_iParentAttachment",0x1d0,1,0,0);
    FUN_100d4850(&DAT_1053f254,"movetype",0,0xffffffff,0,&LAB_10049500);
    FUN_100d4850(&DAT_1053f290,"movecollide",0,0xffffffff,0,&LAB_10047b30);
    FUN_100d4690(&DAT_1053f2cc,"m_Collision",500,0,&DAT_10568660,FUN_100d47f0);
    FUN_100d4850(&DAT_1053f308,"m_iTextureFrameIndex",0x590,1,0,0);
    FUN_100d4850(&DAT_1053f344,"m_bSimulatedEveryTick",0x589,1,0,&LAB_10156940);
    FUN_100d4850(&DAT_1053f380,"m_bAnimatedEveryTick",0x58a,1,0,&LAB_10156940);
    FUN_101568a0(&DAT_1053f3bc,"m_bAlternateSorting",0x58b,1);
    FUN_100d4550(&DAT_1053f3f8,"m_fadeMinDist",0x1c0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1053f434,"m_fadeMaxDist",0x1c4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1053f470,"m_flFadeScale",0x1c8,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1053f4ac,"m_nMinCPULevel",0x58c,1,0,0);
    FUN_100d4850(&DAT_1053f4e8,"m_nMaxCPULevel",0x58d,1,0,0);
    FUN_100d4850(&DAT_1053f524,"m_nMinGPULevel",0x58e,1,0,0);
    FUN_100d4850(&DAT_1053f560,"m_nMaxGPULevel",0x58f,1,0,0);
  }
  FUN_100d4520(&DAT_1053ee1c,0x20,"DT_BaseEntity");
  return 1;
}



void __fastcall FUN_1004e040(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0xb5) = 1;
  *(undefined4 *)(param_1 + 0x5a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1b8) = 0xffff;
  *(undefined2 *)(param_1 + 0x1ba) = 0xffff;
  *(undefined2 *)(param_1 + 0x136) = 0xffff;
  *(undefined4 *)(param_1 + 0x1cc) = 0xffff;
  *(undefined4 *)(param_1 + 0x5a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  FUN_100c5850(param_1);
  if (*(int *)(param_1 + 0x270) != 0) {
    (**(code **)(*(int *)PTR_DAT_10503bec + 4))(*(int *)(param_1 + 0x270));
    *(undefined4 *)(param_1 + 0x270) = 0;
  }
  uVar1 = (*(code *)**(undefined4 **)PTR_DAT_10503bec)(param_1);
  *(undefined4 *)(param_1 + 0x270) = uVar1;
  if (((*(float *)(param_1 + 0x78) != DAT_105ebd0c) || (*(float *)(param_1 + 0x7c) != DAT_105ebd10))
     || (*(float *)(param_1 + 0x80) != DAT_105ebd14)) {
    FUN_1001a950(1);
    *(float *)(param_1 + 0x78) = DAT_105ebd0c;
    *(float *)(param_1 + 0x7c) = DAT_105ebd10;
    *(float *)(param_1 + 0x80) = DAT_105ebd14;
  }
  FUN_10047070(&DAT_105ebd18);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_10019310();
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined2 *)(param_1 + 0x118) = 0;
  FUN_100c5c60(0);
  FUN_100c5cf0(0);
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x11d) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_1004c390();
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0x11b) = 0;
  *(undefined1 *)(param_1 + 0x134) = 0;
  if (*(char *)(param_1 + 0x5c) != -1) {
    *(undefined1 *)(param_1 + 0x5c) = 0xff;
  }
  if (*(char *)(param_1 + 0x5d) != -1) {
    *(undefined1 *)(param_1 + 0x5d) = 0xff;
  }
  if (*(char *)(param_1 + 0x5e) != -1) {
    *(undefined1 *)(param_1 + 0x5e) = 0xff;
  }
  if (*(char *)(param_1 + 0x5f) != -1) {
    *(undefined1 *)(param_1 + 0x5f) = 0xff;
    (**(code **)(**(int **)(param_1 + 0x270) + 4))(0xff);
  }
  FUN_10048c50(0,0x7f7fffff,0);
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_101360c0(0);
  *(undefined4 *)(param_1 + 0x27c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  FUN_1004c390();
  return;
}



void __fastcall FUN_1004e290(int param_1)

{
  int *piVar1;
  
  FUN_1003fed0(1,1);
  piVar1 = (int *)(param_1 + -8);
  FUN_1004c700();
  FUN_1003cb80();
  if (*(int *)(param_1 + 0x578) != 0) {
    FUN_10047380();
  }
  (**(code **)(*piVar1 + 0x1d8))();
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)(1);
  }
  return;
}



void __fastcall FUN_1004e2f0(undefined4 param_1)

{
  int iVar1;
  
  FUN_100acca0(param_1);
  iVar1 = FUN_100ad060();
  while (iVar1 != 0) {
    FUN_1004c390();
    iVar1 = FUN_100ad060();
  }
  return;
}



void __thiscall FUN_1004e320(int *param_1,short param_2)

{
  code *pcVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x46) = param_2;
  iVar2 = (**(code **)(*DAT_1054ca28 + 4))((int)param_2);
  if (iVar2 != param_1[0x16]) {
    if ((short)param_1[0x6e] != -1) {
      (**(code **)(*DAT_1054ca10 + 0x10))((short)param_1[0x6e]);
      *(undefined2 *)(param_1 + 0x6e) = 0xffff;
    }
    pcVar1 = *(code **)(*param_1 + 400);
    param_1[0x16] = iVar2;
    (*pcVar1)();
    FUN_1004c390();
  }
  return;
}



void __thiscall FUN_1004e390(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      (**(code **)(param_1[-2] + 0xc0))(0);
      (**(code **)(param_1[-2] + 0x160))();
    }
    else if (param_2 == 1) {
      FUN_1004c700();
      (**(code **)(param_1[-2] + 0xc0))(1);
      (**(code **)(*DAT_1054ca34 + 0x14))(0x8c,(short)param_1[0x85]);
      return;
    }
  }
  return;
}



void __thiscall thunk_FUN_1004e320(int *param_1,short param_2)

{
  code *pcVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x46) = param_2;
  iVar2 = (**(code **)(*DAT_1054ca28 + 4))((int)param_2);
  if (iVar2 != param_1[0x16]) {
    if ((short)param_1[0x6e] != -1) {
      (**(code **)(*DAT_1054ca10 + 0x10))((short)param_1[0x6e]);
      *(undefined2 *)(param_1 + 0x6e) = 0xffff;
    }
    pcVar1 = *(code **)(*param_1 + 400);
    param_1[0x16] = iVar2;
    (*pcVar1)();
    FUN_1004c390();
  }
  return;
}



uint FUN_1004e420(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar2 = FUN_1004e320(0xffffffff);
    return uVar2 & 0xffffff00;
  }
  iVar1 = (**(code **)(*DAT_1054ca28 + 8))(param_1);
  FUN_1004e320(iVar1);
  return (uint)(iVar1 != -1);
}



undefined1 __thiscall FUN_1004e460(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_1004e51f;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 0xc;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = (byte *)(uVar3 * 0x10 + 4 + param_1[2]);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_1004e4b8;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_1004e515:
    iVar2 = 0;
  }
  else {
LAB_1004e4b8:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_1004e515;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_1004e515;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_1004e515;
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
LAB_1004e51f:
  FUN_1004d180(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_1004b3e0((*(float *)(PTR_DAT_10503500 + 0xc) - param_3) - 0.05);
  return uVar6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1004e570(int param_1,float param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_1004bb10(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  piVar1 = (int *)(param_1 + 8);
  if (local_14[0] == '\0') {
    if (local_8 == local_c) {
      iVar7 = local_8 + 1;
      if ((((DAT_105705e4 != '\0') && (-1 < iVar7)) &&
          (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x10))) &&
         (((pfVar4 = (float *)FUN_10048fd0(iVar7), *pfVar4 != 0.0 && (1e-06 < param_3)) &&
          (_DAT_105705e8 <= *(float *)(param_1 + 0x18))))) {
        uVar10 = *(undefined4 *)(DAT_1057060c + 0x2c);
        fVar11 = param_2 - param_3;
        uVar5 = FUN_10048fd0(local_8);
        uVar6 = FUN_10048fd0(iVar7);
        FUN_1004b0b0(*(undefined4 *)(param_1 + 4),uVar6,uVar5,fVar11,uVar10);
        goto LAB_1004e71f;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar8 = local_8 * 0x10 + *piVar1;
      iVar7 = local_c * 0x10 + *piVar1;
      uVar10 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = local_c + (uint)*(ushort *)(param_1 + 0xe);
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      uVar10 = *(undefined4 *)(param_1 + 4);
      iVar8 = local_8 * 0x10 + *piVar1;
      iVar7 = local_c * 0x10 + *piVar1;
    }
    FUN_100490d0(uVar10,local_4,iVar7,iVar8);
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar9 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = local_8 + uVar3;
    if ((int)uVar9 <= local_8) {
      local_8 = local_8 - uVar9;
    }
    local_c = local_c + uVar3;
    if ((int)uVar9 <= local_c) {
      local_c = local_c - uVar9;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar9 <= local_10) {
      local_10 = local_10 - uVar9;
    }
    iVar7 = *piVar1;
    FUN_1004d5e0(*(undefined4 *)(param_1 + 4),local_4,local_10 * 0x10 + iVar7,local_c * 0x10 + iVar7
                 ,local_8 * 0x10 + iVar7,0);
  }
LAB_1004e71f:
  FUN_1004b3e0((param_2 - param_3) - 0.05);
  return local_18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1004e750(int param_1,int param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  cVar4 = FUN_1004bb10(local_14,param_3,*(undefined4 *)(param_1 + 0x24),0);
  if (cVar4 != '\0') {
    piVar1 = (int *)(param_1 + 8);
    if (local_14[0] != '\0') {
      uVar5 = (uint)*(ushort *)(param_1 + 0xe);
      uVar9 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = uVar5 + local_8;
      if ((int)uVar9 <= local_8) {
        local_8 = local_8 - uVar9;
      }
      local_c = local_c + uVar5;
      if ((int)uVar9 <= local_c) {
        local_c = local_c - uVar9;
      }
      local_10 = uVar5 + local_10;
      if ((int)uVar9 <= local_10) {
        local_10 = local_10 - uVar9;
      }
      iVar7 = *piVar1;
      FUN_1004d790(param_2,local_4,local_10 * 0x10 + iVar7,local_c * 0x10 + iVar7,
                   local_8 * 0x10 + iVar7);
      return;
    }
    if ((((local_8 != local_c) || (DAT_105705e4 == '\0')) || (iVar7 = local_8 + 1, iVar7 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar7 ||
         (pfVar6 = (float *)FUN_10048fd0(iVar7), *pfVar6 == 0.0)) ||
        ((*(float *)(param_1 + 0x24) <= 1e-06 ||
         (param_3 - *(float *)(param_1 + 0x24) < _DAT_105705e8)))))) {
      uVar5 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar5 <= local_8) {
        local_8 = local_8 - uVar5;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar5 <= local_c) {
        local_c = local_c - uVar5;
      }
      FUN_100476d0(param_2,local_c * 0x10 + *piVar1,local_8 * 0x10 + *piVar1);
      return;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    iVar8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
    if ((int)uVar5 <= iVar8) {
      iVar8 = iVar8 - uVar5;
    }
    iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
    if ((int)uVar5 <= iVar7) {
      iVar7 = iVar7 - uVar5;
    }
    FUN_100476d0(param_2,iVar7 * 0x10 + *piVar1,iVar8 * 0x10 + *piVar1);
    local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
    if ((int)(uint)*(ushort *)(param_1 + 0xc) <= local_8) {
      local_8 = local_8 - (uint)*(ushort *)(param_1 + 0xc);
    }
    fVar2 = (param_3 - *(float *)(param_1 + 0x24)) - *(float *)(local_8 * 0x10 + *piVar1);
    fVar3 = *(float *)(DAT_1057060c + 0x2c) + *(float *)(DAT_1057060c + 0x2c);
    if (fVar2 <= fVar3) {
      if (fVar2 < 0.0) {
        fVar2 = 0.0;
      }
    }
    else {
      fVar2 = fVar3;
    }
    if (*(float *)(DAT_1057060c + 0x2c) < fVar2) {
      iVar7 = 0;
      fVar2 = 1.0 - (fVar2 - *(float *)(DAT_1057060c + 0x2c)) / *(float *)(DAT_1057060c + 0x2c);
      if (*(char *)(param_1 + 0x1d) != '\0') {
        pfVar6 = (float *)(param_2 + 8);
        do {
          iVar7 = iVar7 + 1;
          pfVar6[-2] = pfVar6[-2] * fVar2;
          pfVar6[-1] = fVar2 * pfVar6[-1];
          *pfVar6 = fVar2 * *pfVar6;
          pfVar6 = pfVar6 + 3;
        } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_1004e970(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103cc564;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_10046ec0(param_1[8]);
  FUN_10046ec0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_10046ec0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = &PTR_LAB_103c93a0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1004ea10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 4);
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        FUN_10231af0(iVar1,&param_2);
        return;
      }
    }
    if (iVar2 != -1) {
      return;
    }
  }
  FUN_10231af0(iVar1,&param_2);
  return;
}



undefined4 __thiscall FUN_1004ea60(int *param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  int iVar4;
  
  param_1[0x14] = param_2;
  (**(code **)(*(int *)param_1[0x9c] + 0x10))(param_2);
  iVar4 = param_2;
  uVar3 = (**(code **)param_1[1])(param_2,param_2);
  FUN_100d5970(&uStack00000000,uVar3,param_2,iVar4);
  FUN_100c4430();
  FUN_1004c040(param_1 + 5);
  pcVar1 = *(code **)(*param_1 + 0x15c);
  param_1[0x16a] = *(int *)(PTR_DAT_10503500 + 0x18);
  cVar2 = (*pcVar1)();
  if (cVar2 != '\0') {
    FUN_10231af0(DAT_1053ea1c,&uStack00000000);
  }
  return 1;
}



undefined4 __thiscall FUN_1004eaf0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_1004e320(param_2);
  uVar2 = (**(code **)param_1[1])();
  FUN_100d5990(&param_2,uVar2);
  FUN_10048840(param_3);
  FUN_100c4430();
  param_1[0x14] = -1;
  iVar1 = *(int *)param_1[0x9c];
  uVar3 = FUN_10156810();
  uVar3 = uVar3 & 0x800003ff;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffc00) + 1;
  }
  (**(code **)(iVar1 + 0x10))(uVar3);
  (**(code **)(*param_1 + 0x7c))();
  return 1;
}



void __thiscall FUN_1004eb80(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == -1) {
    iVar1 = param_1[0x160];
  }
  else if (param_1[0x160] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[param_3 % 0x96 + 0xca];
  }
  if (param_3 != -1) {
    param_1[0x161] = param_3;
  }
  FUN_101493d0(param_4,iVar1,1,param_1,0,0,0);
  uVar2 = (**(code **)(*param_1 + 0x44))();
  uVar3 = (**(code **)(param_1[2] + 0x24))(uVar2);
  FUN_1014b470("C_BaseEntity::SaveData",uVar3,uVar2);
  FUN_100918b0();
  return;
}



void __thiscall FUN_1004ec20(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_3 == -1) {
    iVar4 = param_1[0x160];
  }
  else if (param_1[0x160] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[param_3 % 0x96 + 0xca];
  }
  uVar1 = (**(code **)(*param_1 + 200))();
  FUN_101493d0(param_4,param_1,0,iVar4,1,0,0);
  uVar2 = (**(code **)(*param_1 + 0x44))();
  uVar3 = (**(code **)(param_1[2] + 0x24))(uVar2);
  FUN_1014b470("C_BaseEntity::RestoreData",uVar3,uVar2);
  param_1[0x2c] = param_1[0x2c] & 0xffff7fdfU | uVar1 & 0x8020;
  FUN_100918b0();
  return;
}



void __fastcall FUN_1004ece0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  local_4 = param_1;
  FUN_1001a950(7);
  uVar2 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && ((*piVar1 != 0 && (*(int *)(param_1 + 0x5a4) == -1)))) {
    local_4 = param_1;
    uVar3 = FUN_10231af0(DAT_1053eac0,&local_4);
    *(undefined4 *)(param_1 + 0x5a4) = uVar3;
  }
  iVar4 = (**(code **)(*DAT_1054ca28 + 4))((int)*(short *)(param_1 + 0x118));
  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
  piVar1 = DAT_105c5e5c;
  if (iVar5 == iVar4) {
    return;
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  FUN_1004e320((int)*(short *)(param_1 + 0x118));
                    // WARNING: Could not recover jumptable at 0x1004ed99. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1004eda0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  cVar1 = FUN_1005e020(param_1);
  if (cVar1 == '\0') {
    local_4 = _DAT_105705e8;
    local_8 = DAT_105705e4;
    local_c = DAT_105705e0;
    DAT_105705e0 = &local_c;
    DAT_105705e4 = 1;
    FUN_1004e750(param_2,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    _DAT_105705e8 = local_4;
    DAT_105705e4 = local_8;
    DAT_105705e0 = (undefined4 *)local_c;
    return;
  }
  FUN_1004a5f0();
  *param_2 = *(undefined4 *)(param_1 + 0x60);
  param_2[1] = *(undefined4 *)(param_1 + 100);
  param_2[2] = *(undefined4 *)(param_1 + 0x68);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1004ee50(void)

{
  char *pcVar1;
  
  if ((_DAT_1053f5bc & 1) == 0) {
    _DAT_1053f5bc = _DAT_1053f5bc | 1;
    _DAT_1053f5a0 = "C_BaseEntity";
    _DAT_1053f5a8 = 0;
    _DAT_1053f5ac = 0;
    _DAT_1053f5b0 = 0;
    _DAT_1053f5b4 = 0;
    _DAT_1053f5b8 = 0;
    pcVar1 = "C_BaseEntity";
    do {
      _DAT_1053f5a4 = pcVar1;
      pcVar1 = _DAT_1053f5a4 + 1;
    } while (*_DAT_1053f5a4 != '\0');
    _DAT_1053f5a4 = _DAT_1053f5a4 + -0x103cbec8;
    _atexit((_func_4879 *)&LAB_103a8300);
  }
  _DAT_104fe1f4 = 0;
  _DAT_104fe1ec = 5;
  _DAT_104fe1e8 = &DAT_104febbc;
  return &DAT_104fe1e8;
}



void __thiscall FUN_1004eed0(int param_1,undefined4 param_2,int *param_3,uint param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int *local_4;
  
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x14) + 8);
    iVar4 = 0;
    do {
      if ((int *)*piVar1 == param_3) {
        uVar2 = (**(code **)(*param_3 + 0x1c))();
        if (((uVar2 ^ param_4) & 8) == 0) goto LAB_1004ef6a;
        FUN_1004d070(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + iVar4 * 0xc),1);
        break;
      }
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 3;
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  local_8 = param_2;
  local_4 = param_3;
  local_c = (undefined2)param_4;
  local_a = 1;
  if ((param_4 & 8) == 0) {
    FUN_100f9a00(0,&local_c);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  else {
    FUN_100f9a00(*(undefined4 *)(param_1 + 0x20),&local_c);
  }
LAB_1004ef6a:
  if (param_5 != '\0') {
    (**(code **)(*param_3 + 4))(param_2,param_4);
    iVar4 = *param_3;
    uVar3 = (**(code **)(iVar4 + 0x1c))();
    fVar5 = (float10)FUN_1004a910(uVar3);
    (**(code **)(iVar4 + 8))((float)fVar5);
  }
  return;
}



undefined4 __thiscall FUN_1004efb0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(*DAT_1054ca28 + 8))(param_2);
    if (iVar1 == -1) {
      return 0xffffff00;
    }
  }
  FUN_1004c040(param_1 + 0x14);
  uVar2 = FUN_1004eaf0(iVar1,param_3);
  return uVar2;
}



void FUN_1004f000(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_2;
  param_2[0x7a] = -1;
  uVar1 = param_1[0x78];
  param_2[0x79] = uVar1;
  if (uVar1 != 0xffffffff) {
    piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4);
    if (((piVar4 != (int *)0x0) && (piVar4[1] == uVar1 >> 0xc)) && (*piVar4 != 0)) {
      uVar1 = param_2[0x79];
      if (((uVar1 == 0xffffffff) ||
          (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0))
         || (piVar4[1] != uVar1 >> 0xc)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar4;
      }
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
      *(undefined4 *)(iVar5 + 0x1e8) = *puVar3;
    }
  }
  piVar4 = (int *)(**(code **)(*piVar2 + 8))();
  param_1[0x78] = *piVar4;
  piVar4 = (int *)(**(code **)(*param_1 + 8))();
  piVar2[0x77] = *piVar4;
  if (piVar2[0x169] == -1) {
    param_2 = piVar2;
    iVar5 = FUN_10231af0(DAT_1053eac0,&param_2);
    piVar2[0x169] = iVar5;
  }
  FUN_1004c110();
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1004f0f0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int aiStack_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1004f0fa;
  if (param_2 == (int *)0x0) {
    uVar7 = 0xffffffff;
  }
  else {
    puVar4 = (uint *)(**(code **)(*param_2 + 8))();
    uVar7 = *puVar4;
  }
  uVar8 = *(uint *)(param_1 + 0x1dc);
  if (uVar7 != uVar8) {
    if (uVar8 != 0xffffffff) {
      puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar8 & 0xfff) * 0x10 + 4);
      if ((puVar1 == (undefined4 *)0x0) || (puVar1[1] != uVar8 >> 0xc)) {
        uVar6 = 0;
      }
      else {
        uVar6 = *puVar1;
      }
      FUN_1004c570(uVar6,param_1);
    }
    if (param_2 != (int *)0x0) {
      FUN_1004f000(param_2,param_1);
    }
    FUN_1001a950(7);
    uVar7 = 0;
    uVar8 = 1;
    aiStack_1000[0] = param_1;
    do {
      piVar2 = (int *)aiStack_1000[uVar7];
      (**(code **)(*piVar2 + 0x128))();
      uVar3 = piVar2[0x78];
      uVar7 = uVar7 + 1 & 0x3ff;
      if (((uVar3 == 0xffffffff) ||
          (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0))
         || (piVar2[1] != uVar3 >> 0xc)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar2;
      }
      if (iVar5 != 0) {
        do {
          aiStack_1000[uVar8] = iVar5;
          uVar3 = *(uint *)(iVar5 + 0x1e4);
          uVar8 = uVar8 + 1 & 0x3ff;
          if (((uVar3 == 0xffffffff) ||
              (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0
              )) || (piVar2[1] != uVar3 >> 0xc)) {
            iVar5 = 0;
          }
          else {
            iVar5 = *piVar2;
          }
        } while (iVar5 != 0);
      }
    } while (uVar7 != uVar8);
  }
  return;
}



void __thiscall FUN_1004f230(int *param_1,int *param_2,undefined1 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (param_2 == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))();
    iVar3 = *piVar2;
  }
  if (iVar3 != param_1[0x77]) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
    uStack_24 = *puVar4;
    uStack_20 = puVar4[1];
    uStack_1c = puVar4[2];
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x30))();
    uStack_18 = *puVar4;
    uStack_14 = puVar4[1];
    uStack_10 = puVar4[2];
    FUN_1004a5f0();
    iStack_c = param_1[0x18];
    iStack_8 = param_1[0x19];
    iStack_4 = param_1[0x1a];
    if (param_1[0x77] != -1) {
      uVar1 = param_1[0x77];
      if (((uVar1 == 0xffffffff) ||
          (puVar4 = (undefined4 *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4),
          puVar4 == (undefined4 *)0x0)) || (puVar4[1] != uVar1 >> 0xc)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *puVar4;
      }
      FUN_1004c570(uVar5,param_1);
    }
    if (param_2 != (int *)0x0) {
      FUN_1004f000(param_2,param_1);
    }
    *(undefined1 *)(param_1 + 0x74) = param_3;
    param_1[0x1b] = 0x7f7fffff;
    param_1[0x1c] = 0x7f7fffff;
    param_1[0x1d] = 0x7f7fffff;
    param_1[0x24] = 0x7f7fffff;
    param_1[0x25] = 0x7f7fffff;
    param_1[0x26] = 0x7f7fffff;
    param_1[0x18] = 0x7f7fffff;
    param_1[0x19] = 0x7f7fffff;
    param_1[0x1a] = 0x7f7fffff;
    FUN_1004a070(&uStack_24);
    FUN_1004a150(&uStack_18);
    FUN_1004cb80(&iStack_c);
  }
  return;
}



void __fastcall FUN_1004f370(int param_1)

{
  FUN_1004f230(0,0);
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 0xfffffffe;
  FUN_100c5cf0(*(ushort *)(param_1 + 0x214) & 0xfffb);
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x11d) = 0;
  return;
}



void FUN_1004f3b0(int param_1)

{
  if (param_1 < 1) {
    FUN_1004ec20("PreEntityPacketReceived(no commands ack)",0xffffffff,2);
    return;
  }
  FUN_1004ec20("PreEntityPacketReceived",param_1 + -1,0);
  FUN_1004ec20("PreEntityPacketReceived",0xffffffff,1);
  return;
}



void __fastcall FUN_1004f400(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_101493d0(1,param_1[0x160],1,param_1,0,0,0);
  uVar1 = (**(code **)(*param_1 + 0x44))();
  uVar2 = (**(code **)(param_1[2] + 0x24))(uVar1);
  FUN_1014b470("C_BaseEntity::SaveData",uVar2,uVar1);
  FUN_100918b0();
  return;
}



bool __thiscall FUN_1004f460(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  FUN_101493d0(2,param_1[0x160],1,param_1,0,0,0);
  piVar1 = param_1 + 2;
  uVar2 = (**(code **)(*param_1 + 0x44))();
  uVar3 = (**(code **)(*piVar1 + 0x24))(uVar2);
  FUN_1014b470("C_BaseEntity::SaveData",uVar3,uVar2);
  FUN_100918b0();
  iVar5 = *(int *)(DAT_10592414 + 0x30);
  bVar6 = 1 < iVar5;
  if (iVar5 < 0) {
    iVar4 = (**(code **)(*piVar1 + 0x24))();
    bVar6 = iVar4 == -iVar5;
  }
  if (param_2 < 1) {
    return false;
  }
  if (param_1[0x160] == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1[(param_2 + -1) % 0x96 + 0xca];
  }
  FUN_101493d0(1,iVar5,1,param_1[0x160],1,bVar6 + '\x01',0);
  uVar2 = (**(code **)(*param_1 + 0x44))();
  uVar3 = (**(code **)(*piVar1 + 0x24))(uVar2);
  iVar5 = FUN_1014b470(&DAT_103b65cf,uVar3,uVar2);
  FUN_100918b0();
  return 0 < iVar5;
}



void __thiscall FUN_1004f570(int param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x5be + param_2 * 2);
  if (uVar1 != 0xffff) {
    FUN_1021eef0((uint)uVar1);
    *(undefined2 *)((&DAT_1053e9a0)[param_2 * 7] + 6 + (uint)uVar1 * 8) =
         (&DAT_1053e9b0)[param_2 * 0xe];
    (&DAT_1053e9b0)[param_2 * 0xe] = uVar1;
    *(undefined2 *)(param_1 + 0x5be + param_2 * 2) = 0xffff;
  }
  return;
}



void FUN_1004f5d0(void)

{
  double dVar1;
  ushort uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  uVar7 = (uint)DAT_1053ea00;
  if (*(int *)(DAT_1053e80c + 0x30) == 0) {
    if (uVar7 != 0xffff) {
      do {
        piVar3 = *(int **)(DAT_1053e9f4 + uVar7 * 8);
        uVar7 = (uint)*(ushort *)(DAT_1053e9f4 + 6 + uVar7 * 8);
        cVar6 = (**(code **)(*piVar3 + 0x168))();
        if ((cVar6 == '\0') && (uVar2 = *(ushort *)(piVar3 + 0x171), uVar2 != 0xffff)) {
          FUN_1021eef0();
          *(ushort *)(DAT_1053e9f4 + 6 + (uint)uVar2 * 8) = DAT_1053ea04;
          DAT_1053ea04 = uVar2;
          *(undefined2 *)(piVar3 + 0x171) = 0xffff;
        }
      } while (uVar7 != 0xffff);
      return;
    }
  }
  else {
    if (uVar7 != 0xffff) {
      do {
        uVar9 = (uint)*(ushort *)(DAT_1053e9f4 + 6 + uVar7 * 8);
        piVar3 = *(int **)(DAT_1053e9f4 + uVar7 * 8);
        uVar4 = rdtsc();
        cVar6 = (**(code **)(*piVar3 + 0x168))();
        if ((cVar6 == '\0') && (uVar2 = *(ushort *)(piVar3 + 0x171), uVar2 != 0xffff)) {
          FUN_1021eef0();
          *(ushort *)(DAT_1053e9f4 + 6 + (uint)uVar2 * 8) = DAT_1053ea04;
          DAT_1053ea04 = uVar2;
          *(undefined2 *)(piVar3 + 0x171) = 0xffff;
        }
        uVar5 = rdtsc();
        dVar1 = *(double *)g_ClockSpeedMillisecondsMultiplier_exref;
        uVar8 = FUN_10047280();
        uVar8 = (**(code **)(piVar3[2] + 0x24))
                          (uVar8,(double)CONCAT44(((int)((ulonglong)uVar5 >> 0x20) -
                                                  (int)((ulonglong)uVar4 >> 0x20)) -
                                                  (uint)((uint)uVar5 < (uint)uVar4),
                                                  (uint)uVar5 - (uint)uVar4) * dVar1);
        Msg("Entity(%d): %s - %f\n",uVar8);
        uVar7 = uVar9;
      } while (uVar9 != 0xffff);
    }
    FUN_102dc590();
  }
  return;
}



void FUN_1004f790(undefined4 param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  
  piVar3 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  uVar5 = (uint)DAT_1053e9e4;
  if (uVar5 != 0xffff) {
    do {
      piVar2 = *(int **)(DAT_1053e9d8 + uVar5 * 8);
      uVar5 = (uint)*(ushort *)(DAT_1053e9d8 + 6 + uVar5 * 8);
      cVar4 = (**(code **)(*piVar2 + 0x1f8))(param_1);
      if ((cVar4 == '\0') && (uVar1 = *(ushort *)((int)piVar2 + 0x5c2), uVar1 != 0xffff)) {
        FUN_1021eef0((uint)uVar1);
        *(ushort *)(DAT_1053e9d8 + 6 + (uint)uVar1 * 8) = DAT_1053e9e8;
        DAT_1053e9e8 = uVar1;
        *(undefined2 *)((int)piVar2 + 0x5c2) = 0xffff;
      }
    } while (uVar5 != 0xffff);
  }
                    // WARNING: Could not recover jumptable at 0x1004f840. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x68))();
  return;
}



ushort __thiscall FUN_1004f850(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_1004b1d0(0);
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



void __fastcall FUN_1004f8d0(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_103cc9c4;
  param_1[1] = &PTR_FUN_103cc914;
  param_1[2] = &PTR_LAB_103cc8dc;
  param_1[3] = &PTR_LAB_103cc8c4;
  FUN_1004c1a0();
  if (param_1[0x9c] != 0) {
    (**(code **)(*(int *)PTR_DAT_10503bec + 4))(param_1[0x9c]);
    param_1[0x9c] = 0;
  }
  FUN_100a6e60(param_1[0x165]);
  piVar4 = &DAT_1053e9a0;
  puVar3 = (ushort *)((int)param_1 + 0x5be);
  do {
    uVar1 = *puVar3;
    if (uVar1 != 0xffff) {
      FUN_1021eef0((uint)uVar1);
      *(short *)(*piVar4 + 6 + (uint)uVar1 * 8) = (short)piVar4[4];
      *(ushort *)(piVar4 + 4) = uVar1;
      *puVar3 = 0xffff;
    }
    piVar4 = piVar4 + 7;
    puVar3 = puVar3 + 1;
  } while ((int)piVar4 < 0x1053ea10);
  param_1[0xb2] = &PTR_FUN_103cc564;
  *(undefined2 *)(param_1 + 0xb6) = 0;
  *(undefined2 *)((int)param_1 + 0x2d6) = 0;
  FUN_10046ec0(param_1[0xba]);
  FUN_10046ec0(param_1[0xb7]);
  if (param_1[0xb4] != 0) {
    FUN_10046ec0(param_1[0xb4] + -4);
  }
  param_1[0xb4] = 0;
  param_1[0xb2] = &PTR_LAB_103c93a0;
  param_1[0xa7] = &PTR_FUN_103cc530;
  *(undefined2 *)(param_1 + 0xab) = 0;
  *(undefined2 *)((int)param_1 + 0x2aa) = 0;
  FUN_10046ec0(param_1[0xaf]);
  FUN_10046ec0(param_1[0xac]);
  if (param_1[0xa9] != 0) {
    FUN_10046ec0(param_1[0xa9] + -4);
  }
  param_1[0xa9] = 0;
  param_1[0xa7] = &PTR_LAB_103c93a0;
  FUN_101286b0();
  FUN_100c4490();
  param_1[0x60] = 0;
  if (-1 < (int)param_1[0x5f]) {
    if (param_1[0x5d] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5d]);
      param_1[0x5d] = 0;
    }
    param_1[0x5e] = 0;
  }
  iVar2 = param_1[0x5d];
  param_1[0x61] = iVar2;
  if (-1 < (int)param_1[0x5f]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x5d] = 0;
    }
    param_1[0x5e] = 0;
  }
  param_1[8] = 0;
  if (-1 < (int)param_1[7]) {
    if (param_1[5] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[5]);
      param_1[5] = 0;
    }
    param_1[6] = 0;
  }
  iVar2 = param_1[5];
  param_1[9] = iVar2;
  if (-1 < (int)param_1[7]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[5] = 0;
    }
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_103cc1b4;
  return;
}



void __fastcall FUN_1004faf0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10c);
  if (uVar2 != *(uint *)(param_1 + 0x1dc)) {
    if (uVar2 != 0xffffffff) {
      puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
      if ((puVar1 != (undefined4 *)0x0) && (puVar1[1] == uVar2 >> 0xc)) {
        FUN_1004f0f0(*puVar1);
        return;
      }
    }
    FUN_1004f0f0(0);
  }
  return;
}



undefined4 FUN_1004fb40(undefined1 param_1)

{
  int iVar1;
  int local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = FUN_1004c800(&param_1,local_c,local_18,&local_1c);
  if (local_1c != 0) {
    FUN_1004f570(0);
  }
  if (iVar1 != 0) {
    FUN_10048470(local_c,local_18,0);
  }
  return 1;
}



void FUN_1004fba0(void)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  
  uVar1 = DAT_1053e9c8;
  while (uVar4 = (uint)uVar1, uVar4 != 0xffff) {
    piVar3 = *(int **)(DAT_1053e9bc + uVar4 * 8);
    uVar1 = *(ushort *)(DAT_1053e9bc + 6 + uVar4 * 8);
    cVar5 = FUN_10049bf0();
    if ((cVar5 == '\0') && (((uint)piVar3[0x2e] >> 3 & 1) == 0)) {
      uVar2 = *(ushort *)(piVar3 + 0x170);
      if (uVar2 != 0xffff) {
        FUN_1021eef0((uint)uVar2);
        *(ushort *)(DAT_1053e9bc + 6 + (uint)uVar2 * 8) = DAT_1053e9cc;
        DAT_1053e9cc = uVar2;
        *(undefined2 *)(piVar3 + 0x170) = 0xffff;
      }
    }
    else {
      piVar3[0x7b] = piVar3[0x43];
      *(char *)((int)piVar3 + 0x1d1) = (char)piVar3[0x74];
      if (((float)piVar3[0x1e] != (float)piVar3[0x3f]) ||
         (((float)piVar3[0x1f] != (float)piVar3[0x40] ||
          ((float)piVar3[0x20] != (float)piVar3[0x41])))) {
        FUN_1001a950(1);
        piVar3[0x1e] = piVar3[0x3f];
        piVar3[0x1f] = piVar3[0x40];
        piVar3[0x20] = piVar3[0x41];
      }
      if ((((float)piVar3[0x27] != (float)piVar3[0x3c]) ||
          ((float)piVar3[0x28] != (float)piVar3[0x3d])) ||
         ((float)piVar3[0x29] != (float)piVar3[0x3e])) {
        FUN_1001a950(2);
        piVar3[0x27] = piVar3[0x3c];
        piVar3[0x28] = piVar3[0x3d];
        piVar3[0x29] = piVar3[0x3e];
      }
      (**(code **)(*piVar3 + 0x19c))();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1004fd30(void)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  char **ppcStack_c;
  undefined1 uStack_8;
  undefined4 uStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::InterpolateServerEntities",0,
             "Interpolation",false,4);
  bVar1 = DAT_104fe1c4;
  DAT_104fe1c4 = *(int *)(DAT_1053eae4 + 0x30) != 0;
  cVar2 = (**(code **)(*DAT_1054ca0c + 0x140))();
  if ((cVar2 != '\0') || (cVar2 = (**(code **)(*DAT_1054ca0c + 0x158))(), cVar2 != '\0')) {
    DAT_104fe1c4 = 0;
  }
  piVar3 = (int *)(**(code **)(*DAT_1054ca0c + 0x128))();
  if ((piVar3 != (int *)0x0) &&
     (fVar5 = (float10)(**(code **)(*piVar3 + 0x58))(), (float10)0.5 < fVar5)) {
    DAT_104fe1c4 = 0;
  }
  cVar2 = FUN_1001aeb0();
  if (((cVar2 != DAT_104fe1bc) || (cVar2 = FUN_100a1760(), cVar2 != DAT_104fe1bd)) ||
     (*(int *)(DAT_1053e7c4 + 0x30) != DAT_1053e798)) {
    DAT_104fe1bc = FUN_1001aeb0();
    DAT_104fe1bd = FUN_100a1760();
    DAT_1053e798 = *(int *)(DAT_1053e7c4 + 0x30);
    FUN_100acca0();
    iVar4 = FUN_100ad060();
    while (iVar4 != 0) {
      FUN_1004c0b0(iVar4 + 0x14);
      iVar4 = FUN_100ad060();
    }
  }
  uStack_4 = _DAT_105705e8;
  ppcStack_c = DAT_105705e0;
  DAT_105705e0 = (char **)&ppcStack_c;
  uStack_8 = DAT_105705e4;
  DAT_105705e4 = 0;
  fVar5 = (float10)(**(code **)(*DAT_1054ca0c + 0x3c))();
  _DAT_105705e8 = (float)fVar5;
  if ((*(int *)(DAT_1053e854 + 0x30) != 0) &&
     (cVar2 = (**(code **)(*DAT_1054ca0c + 0x158))(), cVar2 == '\0')) {
    DAT_105705e4 = 1;
  }
  if ((bVar1 != DAT_104fe1c4) && (DAT_104fe1c4 == 0)) {
    FUN_100acca0();
    piVar3 = (int *)FUN_100ad060();
    while (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x19c))();
      piVar3 = (int *)FUN_100ad060();
    }
  }
  FUN_1004fba0();
  FUN_1004c960();
  _DAT_105705e8 = (float)uStack_4;
  DAT_105705e4 = uStack_8;
  DAT_105705e0 = ppcStack_c;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_1004ff30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  undefined4 uVar3;
  
  (**(code **)(*param_1 + 0x1e0))(1);
  iVar1 = FUN_1005ea90(_uStack00000000);
  uVar3 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\c_baseentity.cpp",0x1158,iVar1,uVar2,uVar3);
  param_1[0x76] = iVar1;
  FUN_10048a20();
  iVar1 = FUN_1004af80(&uStack00000000);
  if (iVar1 == -1) {
    FUN_1004d500(&uStack00000000);
  }
  FUN_1004f460(0);
  iVar1 = 0;
  do {
    FUN_1004eb80("InitPredictable",iVar1,2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x96);
  FUN_100a16c0();
  return;
}



void __thiscall FUN_1004fff0(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = param_2;
  if (*(short *)(param_1 + 0x5be + param_2 * 2) == -1) {
    param_2 = param_1;
    uVar2 = FUN_1004f850(&param_2);
    *(undefined2 *)(param_1 + 0x5be + iVar1 * 2) = uVar2;
  }
  return;
}



undefined4 * __fastcall FUN_100500b0(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *local_4;
  
  param_1[1] = &PTR_LAB_103cc1e4;
  param_1[2] = &PTR_LAB_103cc108;
  param_1[3] = &PTR_LAB_103cc140;
  *param_1 = &PTR_FUN_103cc9c4;
  param_1[1] = &PTR_FUN_103cc914;
  param_1[2] = &PTR_LAB_103cc8dc;
  param_1[3] = &PTR_LAB_103cc8c4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x43] = 0xffffffff;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  if (param_1 + 0x4e != (undefined4 *)0x0) {
    param_1[0x4e] = 0;
  }
  param_1[0x54] = 0xffffffff;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  if (param_1 + 0x6f != (undefined4 *)0x0) {
    param_1[0x6f] = 0;
  }
  param_1[0x77] = 0xffffffff;
  param_1[0x78] = 0xffffffff;
  param_1[0x79] = 0xffffffff;
  param_1[0x7a] = 0xffffffff;
  param_1[0x7b] = 0xffffffff;
  local_4 = param_1;
  FUN_100c5c40();
  param_1[0x7d] = &PTR_LAB_103cc09c;
  FUN_10128690();
  param_1[0x94] = &PTR_FUN_103cc0f4;
  param_1[0x9f] = 0xffffffff;
  param_1[0xa7] = &PTR_FUN_103cc530;
  param_1[0xa9] = 0;
  *(undefined2 *)(param_1 + 0xaa) = 0;
  *(undefined2 *)((int)param_1 + 0x2aa) = 0;
  *(undefined2 *)(param_1 + 0xab) = 0;
  *(undefined2 *)((int)param_1 + 0x2ae) = 0x10;
  FUN_1004ae50(4);
  param_1[0xb0] = 0;
  param_1[0xad] = 0;
  param_1[0xb1] = "C_BaseEntity::m_iv_vecOrigin";
  param_1[0xa8] = 0;
  *(undefined1 *)(param_1 + 0xae) = 1;
  *(undefined1 *)((int)param_1 + 0x2b9) = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  param_1[0xa7] = &PTR_FUN_103cc7a8;
  FUN_10047630(1);
  param_1[0xb2] = &PTR_FUN_103cc564;
  param_1[0xb4] = 0;
  *(undefined2 *)(param_1 + 0xb5) = 0;
  *(undefined2 *)((int)param_1 + 0x2d6) = 0;
  *(undefined2 *)(param_1 + 0xb6) = 0;
  *(undefined2 *)((int)param_1 + 0x2da) = 0x10;
  FUN_1004ae50(4);
  param_1[0xbb] = 0;
  param_1[0xb8] = 0;
  param_1[0xbc] = "C_BaseEntity::m_iv_angRotation";
  param_1[0xb3] = 0;
  *(undefined1 *)(param_1 + 0xb9) = 1;
  *(undefined1 *)((int)param_1 + 0x2e5) = 0;
  param_1[0xb7] = 0;
  param_1[0xba] = 0;
  param_1[0xb2] = &PTR_FUN_103cc7dc;
  FUN_10047630(1);
  param_1[0x166] = 0xffffffff;
  param_1[0x167] = 0xffffffff;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  FUN_1004eed0(param_1 + 0x1e,param_1 + 0xa7,2,0);
  FUN_1004eed0(param_1 + 0x27,param_1 + 0xb2,2,0);
  param_1[0x72] = 0;
  *(undefined1 *)((int)param_1 + 0x58d) = 0;
  param_1[0x71] = 0;
  *(undefined1 *)(param_1 + 0x163) = 0;
  param_1[0x70] = 0;
  *(undefined1 *)((int)param_1 + 0x58f) = 0;
  *(undefined1 *)((int)param_1 + 0x58e) = 0;
  param_1[0x9c] = 0;
  param_1[0x76] = 0;
  param_1[0x165] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x1d3) = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x592) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)((int)param_1 + 0x1d2) = 0;
  if (*(char *)((int)param_1 + 0x589) != '\0') {
    *(undefined1 *)((int)param_1 + 0x589) = 0;
  }
  if (*(char *)((int)param_1 + 0x58a) != '\0') {
    *(undefined1 *)((int)param_1 + 0x58a) = 0;
  }
  param_1[0x59] = 0;
  FUN_1034af10(param_1 + 0xbd);
  param_1[0x2b] = 0;
  param_1[0x5c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  *(undefined1 *)((int)param_1 + 0x591) = 0;
  *(undefined4 *)((int)param_1 + 0x5be) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x5c2) = 0xffffffff;
  local_4 = param_1;
  uVar1 = FUN_1004f850(&local_4);
  *(undefined2 *)((int)param_1 + 0x5c2) = uVar1;
  FUN_1004e040();
  *(undefined1 *)(param_1 + 0x55) = 1;
  *(undefined1 *)((int)param_1 + 0x155) = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x58) = 1;
  FUN_100ac260(param_1);
  param_1[0x4c] = 0;
  param_1[0x69] = 0;
  return param_1;
}



undefined4 __thiscall FUN_100503d0(undefined4 param_1,byte param_2)

{
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_10050400(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x1f0))();
  if ((((cVar1 != '\0') && (iVar2 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x4c))(), iVar2 != 0))
      && (cVar1 = FUN_1005dfe0(), cVar1 != '\0')) &&
     ((((char)param_1[0x5b] != '\0' && (cVar1 = (**(code **)(*param_1 + 0x1d4))(), cVar1 == '\0'))
      && (param_1[0x160] == 0)))) {
    iVar2 = FUN_1000ea00(param_1);
    if (iVar2 == 0) {
      uVar3 = FUN_1001c660();
      iVar2 = FUN_1000ea00(uVar3);
      if (iVar2 == 0) {
        piVar4 = (int *)FUN_10020c80(param_1);
        if (piVar4 == (int *)0x0) {
          return;
        }
        uVar3 = (**(code **)(*piVar4 + 0x344))();
        iVar2 = FUN_1000ea00(uVar3);
        if (iVar2 == 0) {
          return;
        }
      }
    }
    FUN_1004ff30(iVar2);
  }
  return;
}



void __thiscall FUN_100504b0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  int local_c;
  uint local_8;
  
  uVar5 = (uint)param_2;
  fVar7 = (float10)FUN_10048cd0(param_2);
  local_8 = CONCAT31(local_8._1_3_,~(byte)(uVar5 >> 5)) & 0xffffff01;
  local_c = param_1[8];
  if (0 < local_c) {
    iVar6 = 0;
    do {
      iVar1 = param_1[5];
      piVar2 = *(int **)(iVar1 + 8 + iVar6);
      uVar5 = (**(code **)(*piVar2 + 0x1c))();
      if (((((uint)param_2 & uVar5) != 0) && ((uVar5 & 4) == 0)) &&
         (cVar3 = (**(code **)(*piVar2 + 0x10))((float)fVar7,local_8), cVar3 != '\0')) {
        *(undefined2 *)(iVar1 + iVar6 + 2) = 1;
      }
      iVar6 = iVar6 + 0xc;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  cVar3 = (**(code **)(*param_1 + 0x268))();
  if ((cVar3 != '\0') && (*(short *)((int)param_1 + 0x5be) == -1)) {
    param_2 = param_1;
    uVar4 = FUN_1004f850(&param_2);
    *(undefined2 *)((int)param_1 + 0x5be) = uVar4;
  }
  return;
}



void __thiscall FUN_10050570(int param_1,int param_2)

{
  FUN_10050400("OnDataChanged");
  FUN_1004c9b0();
  if (param_2 == 0) {
    FUN_1004c390();
  }
  (**(code **)(**(int **)(param_1 + 0x268) + 8))
            (*(undefined1 *)(param_1 + 0x112),*(undefined1 *)(param_1 + 0x113),0x7f7fffff,0);
  (**(code **)(**(int **)(param_1 + 0x268) + 0x10))(*(undefined4 *)(param_1 + 0x48));
  (**(code **)(**(int **)(param_1 + 0x268) + 0xc))
            (*(undefined4 *)(param_1 + 0x1c0),*(undefined4 *)(param_1 + 0x1b8),
             *(undefined4 *)(param_1 + 0x1bc));
  return;
}



void __thiscall FUN_10050670(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  float10 fVar12;
  
  iVar9 = (int)param_2;
  if ((*(char *)(param_1 + 0x135) == '\0') || (param_2 != (int *)0x0)) {
    if (*(char *)(param_1 + 0x135) != '\0') goto LAB_100506c9;
    FUN_10046fc0(param_1 + 0xf4);
  }
  else {
    FUN_10046fc0(param_1 + 0xf4);
  }
  FUN_10047070(param_1 + 0xe8);
LAB_100506c9:
  piVar11 = (int *)(param_1 + -8);
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined2 *)(param_1 + 0x110) = 1;
    FUN_100c5c60(1);
    FUN_1004a070(&DAT_105ebd0c);
    FUN_1004a150(&DAT_105ebd18);
  }
  cVar5 = *(char *)(param_1 + 0x113);
  if ((*(char *)(param_1 + 300) != cVar5) && (cVar5 != *(char *)(param_1 + 0x113))) {
    *(char *)(param_1 + 0x113) = cVar5;
    (**(code **)(**(int **)(param_1 + 0x268) + 8))
              (*(undefined1 *)(param_1 + 0x112),cVar5,0x7f7fffff,0);
  }
  param_2 = (int *)CONCAT31(param_2._1_3_,1);
  if (*(float *)(param_1 + 0x11c) == *(float *)(param_1 + 0x118)) {
    param_2 = (int *)((uint)param_2._1_3_ << 8);
  }
  if (((*(float *)(param_1 + 0x27c) == *(float *)(param_1 + 0x70)) &&
      (*(float *)(param_1 + 0x280) == *(float *)(param_1 + 0x74))) &&
     (*(float *)(param_1 + 0x284) == *(float *)(param_1 + 0x78))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((*(float *)(param_1 + 0x288) == *(float *)(param_1 + 0x94)) &&
      (*(float *)(param_1 + 0x28c) == *(float *)(param_1 + 0x98))) &&
     (*(float *)(param_1 + 0x290) == *(float *)(param_1 + 0x9c))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((bVar3) || (bVar4)) || (*(float *)(param_1 + 0x124) != *(float *)(param_1 + 0x120))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (*(char *)(param_1 + 0x1ca) == '\0') {
    cVar5 = (**(code **)(*piVar11 + 0x1d4))();
    if (cVar5 == '\0') {
      if ((char)param_2 != '\0') {
        (**(code **)(*piVar11 + 0x18c))(1);
      }
      if (bVar3) {
        (**(code **)(*piVar11 + 0x18c))(2);
      }
    }
  }
  else {
    FUN_10049a90();
  }
  uVar2 = *(uint *)(param_1 + 0x104);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    uVar8 = 0;
  }
  else {
    uVar8 = *puVar1;
  }
  FUN_1004f0f0(uVar8);
  fVar12 = (float10)(**(code **)(*DAT_1054ca0c + 0x3c))();
  *(float *)(param_1 + 0x1ac) = (float)fVar12;
  (**(code **)(*piVar11 + 0xbc))();
  if (iVar9 == 0) {
    fVar12 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
    *(float *)(param_1 + 0xa4) = (float)fVar12;
    (**(code **)(*piVar11 + 0x19c))();
    *(undefined4 *)(param_1 + 0x5a0) = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
  }
  FUN_10050400("PostDataUpdate");
  if (*(char *)(param_1 + 0x580) != '\0') {
    uVar2 = *(uint *)(param_1 + 0x108);
    if (((uVar2 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *puVar1;
    }
    cVar5 = FUN_1005e020(uVar8);
    if (cVar5 != '\0') {
      uVar2 = *(uint *)(param_1 + 0x108);
      if (((uVar2 == 0xffffffff) ||
          (piVar10 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar10 == (int *)0x0))
         || ((piVar10[1] != uVar2 >> 0xc ||
             ((piVar10 = (int *)*piVar10, piVar10 == (int *)0x0 ||
              (cVar5 = (**(code **)(*piVar10 + 0x220))(), cVar5 == '\0')))))) {
        piVar10 = (int *)0x0;
      }
      FUN_1001a290(piVar10);
    }
  }
  (**(code **)(*piVar11 + 0x160))();
  cVar5 = (**(code **)(*piVar11 + 0x1d4))();
  if ((cVar5 == '\0') &&
     (((cVar5 = FUN_10049bf0(), cVar5 != '\0' || ((*(uint *)(param_1 + 0xb0) >> 3 & 1) != 0)) &&
      (*(short *)(param_1 + 0x5b8) == -1)))) {
    param_2 = piVar11;
    uVar6 = FUN_1004f850(&param_2);
    *(undefined2 *)(param_1 + 0x5b8) = uVar6;
  }
  uVar2 = *(uint *)(param_1 + 0x104);
  if (((uVar2 == 0xffffffff) ||
      (piVar11 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar11 == (int *)0x0)) ||
     (piVar11[1] != uVar2 >> 0xc)) {
    iVar9 = 0;
  }
  else {
    iVar9 = *piVar11;
  }
  uVar2 = *(uint *)(param_1 + 0x1e4);
  if (((uVar2 == 0xffffffff) ||
      (piVar11 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar11 == (int *)0x0)) ||
     (piVar11[1] != uVar2 >> 0xc)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar11;
  }
  if (iVar7 != iVar9) {
    FUN_1004c390();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10050a70(void)

{
  undefined4 *puVar1;
  int iVar2;
  code **ppcVar3;
  code *apcStack_84 [5];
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
  
  if ((_DAT_10540534 & 1) == 0) {
    _DAT_10540534 = _DAT_10540534 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_10540408;
    pcStack_60 = (code *)0x10050aa0;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_104fde90;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apcStack_84[4] = (code *)&DAT_10540444;
    apcStack_84[3] = (code *)0x10050abe;
    FUN_100d4690();
    apcStack_84[3] = FUN_100d4730;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x990;
    puVar1 = (undefined4 *)FUN_100d4550(local_3c,"m_flexWeight[0]");
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10540480,"m_flexWeight",0x990,4,0x60);
    FUN_100d4850(&DAT_105404bc,"m_blinktoggle",0xb3c,4,0,0);
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    puStack_50 = (undefined *)0xc;
    uStack_54 = 0x958;
    pcStack_58 = "m_viewtarget";
    puStack_5c = &DAT_105404f8;
    pcStack_60 = (code *)0x10050b43;
    FUN_100d45a0();
  }
  pcStack_48 = (code *)0x103cd200;
  uStack_4c = 4;
  puStack_50 = &DAT_10540444;
  uStack_54 = 0x10050b5c;
  FUN_100d4520();
  return 1;
}



void __fastcall FUN_10050b80(int *param_1)

{
  FUN_10119b00();
                    // WARNING: Could not recover jumptable at 0x10050b93. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x330))();
  return;
}



void __thiscall FUN_10050ba0(int param_1,undefined4 param_2)

{
  _memset((void *)(param_1 + 0xbdc),0,0xfc);
  FUN_102db0e0(param_1 + 0xc30,0x40,&DAT_103c53c8,param_2);
  *(undefined1 *)(param_1 + 0xc70) = 1;
  FUN_102db0e0((void *)(param_1 + 0xbdc),0x40,"%s_weak",param_2);
  FUN_102db0e0(param_1 + 0xc84,0x40,"%s_strong",param_2);
  return;
}



void FUN_10050c40(int param_1,float param_2)

{
  float fVar1;
  
  if (0.6 < param_2) {
    if (*(char *)(param_1 + 0xf4) == '\0') {
      *(undefined4 *)(param_1 + 0xa4) = 0x3f99999a;
      return;
    }
    fVar1 = (1.0 - param_2) * 2.5000002;
    *(float *)(param_1 + 0xa4) = fVar1 * 1.2;
    *(float *)(param_1 + 0xf8) = 1.0 - fVar1;
    return;
  }
  if (0.4 <= param_2) {
    *(float *)(param_1 + 0xa4) = param_2 + param_2;
    return;
  }
  if (*(char *)(param_1 + 0x4c) == '\0') {
    *(undefined4 *)(param_1 + 0xa4) = 0x3f4ccccd;
    return;
  }
  fVar1 = (0.4 - param_2) * 2.5;
  *(float *)(param_1 + 0xa4) = (1.0 - fVar1) * 0.8;
  *(float *)(param_1 + 0x50) = fVar1;
  return;
}



void FUN_10050cf0(void)

{
  DAT_105401c4 = DAT_105401c4 + 1;
  return;
}



int FUN_10050d00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_105401c0) {
    do {
      iVar1 = FUN_102da170((&DAT_1053f5c0)[iVar3],param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_105401c0);
  }
  if (DAT_105401c0 < 0x180) {
    uVar2 = FUN_10004bd0(param_1);
    (&DAT_1053f5c0)[DAT_105401c0] = uVar2;
    DAT_105401c0 = DAT_105401c0 + 1;
  }
  return iVar3;
}



undefined1 * FUN_10050d60(int param_1)

{
  if ((param_1 < 0) || (DAT_105401c0 <= param_1)) {
    return &DAT_103b65cf;
  }
  return (undefined1 *)(&DAT_1053f5c0)[param_1];
}



undefined4 FUN_10050d90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10356aa0();
  iVar2 = FUN_10039f10(uVar1);
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 < 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = param_4;
  return 1;
}



unkbyte10 FUN_10050e00(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  unkbyte10 Var2;
  float10 fVar3;
  
  fVar1 = (float10)log2((float10)param_1);
  fVar3 = (float10)1.4426950408889634 *
          (((float10)0.6931471805599453 * fVar1) / (float10)param_2) * (float10)param_3;
  fVar1 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar1);
  Var2 = fscale((float10)1 + fVar3,fVar1);
  return Var2;
}



float10 __fastcall FUN_10050e30(int *param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + 400);
  if ((iVar2 == 0) || (pfVar1 = (float *)(iVar2 + 0xc + *param_1), *pfVar1 == 0.0)) {
    return (float10)0.866;
  }
  return (float10)*pfVar1;
}



int __fastcall FUN_10050e70(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100389c0();
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x8d0) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
      if (iVar2 != 0) {
        FUN_10036090();
      }
    }
    piVar1 = *(int **)(param_1 + 0x8d0);
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*(int *)(*piVar1 + 0x10c) == 0)) {
      return param_1 + 0x5d8;
    }
  }
  return 0;
}



char __thiscall FUN_10050ed0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  cVar2 = FUN_100404f0(param_2);
  if (((cVar2 != '\0') && (*(int *)(param_2 + 0x40) == 2)) && (0 < *(int *)(param_1 + 0xb98))) {
    FUN_1003fed0(1,0);
    cVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x88))
                      (*(undefined4 *)(param_1 + 0xb98),&local_18,local_c);
    if (cVar3 != '\0') {
      puVar1 = *(undefined4 **)(param_2 + 0x5c);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = unaff_EDI;
        puVar1[1] = unaff_ESI;
        puVar1[2] = unaff_EBX;
      }
      puVar1 = *(undefined4 **)(param_2 + 0x60);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_18;
        puVar1[1] = uStack_14;
        puVar1[2] = uStack_10;
      }
    }
    FUN_1003cb80();
  }
  return cVar2;
}



undefined4
FUN_10050fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  uVar1 = FUN_10356a30();
  switch(uVar1) {
  case 2:
    break;
  default:
    return 0;
  case 5:
    if (*(char *)(param_1 + 0x44) == '\0') {
      return 0;
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0x44) == '\0') {
      return 0;
    }
    uVar1 = FUN_10050d90(param_1,param_2,param_3,param_4,param_5);
    return uVar1;
  case 10:
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  }
  return 1;
}



void __thiscall FUN_10051070(int param_1,int param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((-1 < param_2) && (iVar3 = FUN_1003a820(), param_2 < iVar3)) {
    if ((*(int *)(param_1 + 0x8d0) == 0) &&
       (iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar3 != 0)) {
      FUN_10036090();
    }
    piVar1 = *(int **)(param_1 + 0x8d0);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      iVar2 = *piVar1;
      iVar3 = *(int *)(iVar2 + 0x110) + param_2 * 0x14;
      iVar4 = iVar3 + iVar2;
      if (*(float *)(iVar3 + 0xc + iVar2) != *(float *)(iVar4 + 0x10)) {
        param_3 = (param_3 - *(float *)(iVar4 + 0xc)) /
                  (*(float *)(iVar4 + 0x10) - *(float *)(iVar4 + 0xc));
        if (param_3 <= 1.0) {
          if (param_3 < 0.0) {
            param_3 = 0.0;
          }
        }
        else {
          param_3 = 1.0;
        }
      }
      if (((uint)param_3 & 0x7f800000) == 0x7f800000) {
        param_3 = 0.5;
      }
      *(float *)(param_1 + 0x990 + param_2 * 4) = param_3;
    }
  }
  return;
}



float10 __thiscall FUN_10051130(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < param_2) {
    iVar3 = FUN_1003a820();
    if (param_2 < iVar3) {
      if (*(int *)(param_1 + 0x8d0) == 0) {
        iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
        if (iVar3 != 0) {
          FUN_10036090();
        }
      }
      piVar1 = *(int **)(param_1 + 0x8d0);
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        iVar2 = *piVar1;
        iVar3 = *(int *)(iVar2 + 0x110) + param_2 * 0x14;
        iVar4 = iVar3 + iVar2;
        if (*(float *)(iVar3 + 0xc + iVar2) == *(float *)(iVar4 + 0x10)) {
          return (float10)*(float *)(param_1 + 0x990 + param_2 * 4);
        }
        return ((float10)*(float *)(iVar4 + 0x10) - (float10)*(float *)(iVar4 + 0xc)) *
               (float10)*(float *)(param_1 + 0x990 + param_2 * 4) + (float10)*(float *)(iVar4 + 0xc)
        ;
      }
    }
  }
  return (float10)0;
}



int FUN_100511c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  iVar1 = FUN_1003a820();
  if (0 < iVar1) {
    do {
      uVar4 = param_1;
      uVar2 = FUN_1003a860(iVar3);
      iVar1 = FUN_102da170(uVar2,uVar4);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_1003a820();
    } while (iVar3 < iVar1);
  }
  return -1;
}



float10 __thiscall FUN_10051210(int param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    fVar1 = *(float *)(param_1 + 0x24) - 0.05;
    uVar2 = 0;
    if (0.0 < fVar1) {
LAB_100512b8:
      *(float *)(param_1 + 0x24) = fVar1;
      return (float10)*(float *)(param_1 + 0x24);
    }
  }
  else {
    cVar3 = (**(code **)(*param_2 + 0x334))(*(undefined4 *)(param_1 + 4));
    if (cVar3 == '\0') {
      fVar1 = *(float *)(param_1 + 0x24) - 0.05;
      if (fVar1 <= 0.0) {
        fVar1 = 0.0;
      }
      *(float *)(param_1 + 0x24) = fVar1;
      if (fVar1 == 0.0) {
        piVar4 = (int *)FUN_10012b90();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x288))();
          FUN_10046820(1);
        }
        return (float10)*(float *)(param_1 + 0x24);
      }
      goto LAB_1005124c;
    }
    fVar1 = *(float *)(param_1 + 0x24) + 0.05;
    uVar2 = 0x3f800000;
    if (fVar1 < 1.0) goto LAB_100512b8;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar2;
LAB_1005124c:
  return (float10)*(float *)(param_1 + 0x24);
}



void __thiscall FUN_100512d0(byte *param_1,void *param_2,void *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  
  if ((0 < param_4) && (param_2 != (void *)0x0)) {
    if (param_3 == (void *)0x0) {
      param_3 = param_2;
    }
    if ((*param_1 & 1) == 0) {
      if ((param_3 != (void *)0x0) && (param_2 != param_3)) {
        _memcpy(param_2,param_3,param_4 * 4);
      }
    }
    else if (0 < param_4) {
      puVar2 = (undefined1 *)((int)param_3 + 2);
      iVar1 = param_4;
      do {
        param_4 = CONCAT13(puVar2[-2],CONCAT12(puVar2[-1],CONCAT11(*puVar2,puVar2[1])));
        FUN_102daf70(param_2,&param_4,4);
        param_2 = (void *)((int)param_2 + 4);
        puVar2 = puVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
    }
  }
  return;
}



undefined2 * __thiscall FUN_10051370(int param_1,ushort param_2)

{
  if ((DAT_1054057c & 1) == 0) {
    DAT_1054057c = DAT_1054057c | 1;
    DAT_10540574 = 0xffff;
    DAT_10540576 = 0xffff;
    DAT_10540578 = 0xffff;
    DAT_1054057a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10540574;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
}



void __thiscall FUN_100513d0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x2d);
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  return;
}



void __thiscall FUN_10051450(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_100514ab;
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
LAB_100514ab:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x48);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_100514f0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[10] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}



void __thiscall FUN_10051540(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [40];
  float *pfStack_8;
  
  if (param_3 == (int *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return;
  }
  cVar3 = (**(code **)(*param_1 + 0x220))();
  if ((cVar3 != '\0') && (*(int *)(DAT_1054034c + 0x30) == 0)) {
    iVar5 = *DAT_1054ca10;
    uVar4 = (**(code **)(param_1[1] + 0x28))(param_1 + 0x256);
    uVar4 = FUN_10001e60(uVar4);
    (**(code **)(iVar5 + 8))(uVar4);
    fVar1 = (float)param_1[599];
    *pfStack_8 = (float)param_1[0x256];
    fVar2 = (float)param_1[600];
    pfStack_8[1] = fVar1;
    pfStack_8[2] = fVar2;
    return;
  }
  iStack_50 = param_1[599];
  iStack_54 = param_1[0x256];
  iStack_4c = param_1[600];
  if (0 < param_1[0x2e7]) {
    cVar3 = (**(code **)(param_1[1] + 0x84))(param_1[0x2e7],auStack_30);
    if (cVar3 == '\0') {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      return;
    }
    FUN_1034a4a0(&iStack_54,auStack_30,&fStack_60);
    if (fStack_60 < 6.0) {
      fStack_60 = 6.0;
    }
    fVar7 = (float10)FUN_1001c5d0();
    FUN_1034a2e0(&fStack_60);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    if (param_1[0x2e4] != -1) {
      uStack_48 = *(undefined4 *)
                   (param_4 +
                   *(int *)(*(int *)(*param_3 + 0x110) + param_1[0x2e4] * 0x14 + 8 + *param_3) * 4);
    }
    if (param_1[0x2e5] != -1) {
      uStack_44 = *(undefined4 *)
                   (param_4 +
                   *(int *)(*(int *)(*param_3 + 0x110) + param_1[0x2e5] * 0x14 + 8 + *param_3) * 4);
    }
    FUN_1034ac10(&uStack_48,&fStack_3c);
    fVar1 = fStack_60 * fStack_60;
    fStack_3c = fVar1 * 0.0;
    fStack_38 = fStack_38 * fVar1;
    fStack_34 = fStack_34 * fVar1;
    fStack_60 = fStack_3c + fStack_60;
    fStack_5c = fStack_38 + fStack_5c;
    fStack_58 = fStack_34 + fStack_58;
    FUN_1034a2e0(&fStack_60);
    fVar8 = (float10)FUN_10050e30();
    fVar9 = (float10)fStack_60;
    if (fVar8 <= fVar9) {
      fVar10 = (float10)fStack_58;
      fVar11 = (float10)fStack_5c;
    }
    else {
      fVar10 = (float10)fStack_58;
      fVar11 = (float10)fStack_5c;
      fVar9 = fVar11 * fVar11 + fVar10 * fVar10;
      if (fVar9 <= (float10)0.0) {
        fVar9 = (float10)1;
      }
      else {
        fVar9 = SQRT(((float10)1 - fVar8 * fVar8) / fVar9);
        fVar11 = fVar11 * fVar9;
        fVar10 = fVar9 * fVar10;
        fVar9 = fVar8;
      }
    }
    fVar7 = (float10)(float)fVar7;
    fStack_60 = (float)(fVar7 * fVar9);
    fStack_5c = (float)(fVar11 * fVar7);
    fStack_58 = (float)(fVar7 * fVar10);
    FUN_1034a440(&fStack_60,auStack_30,&iStack_54);
  }
  if ((param_1[0x234] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  piVar6 = (int *)param_1[0x234];
  if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
    piVar6 = (int *)0x0;
  }
  iVar5 = *DAT_1054ca10;
  uVar4 = (**(code **)(param_1[1] + 0x28))(&iStack_54);
  (**(code **)(iVar5 + 8))(piVar6,uVar4);
  *pfStack_8 = fStack_60;
  pfStack_8[1] = fStack_5c;
  pfStack_8[2] = fStack_58;
  return;
}



void __thiscall FUN_10051870(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  int local_214;
  undefined1 local_200 [512];
  
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (param_2[1] != 0)) {
    cVar1 = FUN_10356f50();
    if (cVar1 == '\0') {
      iVar4 = 0;
      iVar2 = FUN_1027d420();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_10357bc0(iVar4);
          if (iVar2 != 0) {
            cVar1 = FUN_10356a00();
            if (cVar1 == '\0') {
              uVar3 = FUN_103568e0();
              iVar2 = FUN_100511c0(uVar3);
              if (iVar2 < 1) {
                uVar3 = 0;
              }
              else {
                uVar3 = FUN_103568e0();
                uVar3 = FUN_100511c0(uVar3);
              }
              uVar11 = 0;
            }
            else {
              FUN_102db010(local_200,"right_",0x200);
              uVar3 = FUN_103568e0(0x200,0xffffffff);
              FUN_102da8e0(local_200,uVar3);
              iVar2 = FUN_100511c0(local_200);
              if (iVar2 < 1) {
                uVar3 = 0;
              }
              else {
                uVar3 = FUN_100511c0(local_200);
              }
              FUN_103569c0(uVar3,0,0);
              FUN_102db010(local_200,"left_",0x200);
              uVar3 = FUN_103568e0(0x200,0xffffffff);
              FUN_102da8e0(local_200,uVar3);
              iVar2 = FUN_100511c0(local_200);
              if (iVar2 < 1) {
                uVar3 = 0;
                uVar11 = 1;
              }
              else {
                uVar3 = FUN_100511c0(local_200);
                uVar11 = 1;
              }
            }
            FUN_103569c0(uVar3,0,uVar11);
          }
          iVar4 = iVar4 + 1;
          iVar2 = FUN_1027d420();
        } while (iVar4 < iVar2);
      }
      FUN_10356f60(1);
    }
    if (*(int *)(DAT_10592ee4 + 0x30) != 0) {
      fVar5 = (float10)FUN_1035b140();
      fVar6 = (float10)FUN_103589b0((float)fVar5);
      fVar7 = (float10)FUN_10051210(param_1);
      local_214 = 0;
      iVar2 = FUN_1027d420();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_10357bc0(local_214);
          if ((iVar2 != 0) && (cVar1 = FUN_103568f0(), cVar1 != '\0')) {
            cVar1 = FUN_10356a00();
            if (cVar1 == '\0') {
              iVar2 = FUN_10357330(0);
              fVar8 = (float10)FUN_10358200((float)fVar5,0);
              if (-1 < iVar2) {
                fVar9 = (float10)FUN_10051130(iVar2);
                fVar10 = (float10)(float)(fVar7 * (float10)(float)fVar6);
                FUN_10051070(iVar2,(float)(fVar9 * ((float10)1 - fVar10) +
                                          (float10)(float)fVar8 * fVar10));
              }
            }
            else {
              iVar2 = 0;
              do {
                iVar4 = FUN_10357330(iVar2);
                fVar8 = (float10)FUN_10358200((float)fVar5,iVar2);
                if (-1 < iVar4) {
                  fVar9 = (float10)FUN_10051130(iVar4);
                  fVar10 = (float10)(float)(fVar7 * (float10)(float)fVar6);
                  FUN_10051070(iVar4,(float)(fVar9 * ((float10)1 - fVar10) +
                                            (float10)(float)fVar8 * fVar10));
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < 2);
            }
          }
          local_214 = local_214 + 1;
          iVar2 = FUN_1027d420();
        } while (local_214 < iVar2);
      }
      *(undefined1 *)(param_2 + 4) = 1;
    }
  }
  return;
}



ushort * __thiscall
FUN_10051b60(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0x14;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10540574;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10540574;
        uVar1 = DAT_10540574;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



int __thiscall FUN_10051c70(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1016cb60((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(iVar3 + (param_2 + param_3) * 4,iVar3 + param_2 * 4,iVar1 * 4);
  }
  if (param_4 != 0) {
    iVar3 = 0;
    if (3 < param_3) {
      iVar4 = (param_3 - 4U >> 2) + 1;
      iVar3 = iVar4 * 4;
      iVar1 = param_2 * 4;
      puVar2 = (undefined4 *)(param_4 + 8);
      do {
        *(undefined4 *)(iVar1 + *param_1) = puVar2[-2];
        *(undefined4 *)(iVar1 + 4 + *param_1) = puVar2[-1];
        iVar4 = iVar4 + -1;
        *(undefined4 *)(iVar1 + 8 + *param_1) = *puVar2;
        *(undefined4 *)(iVar1 + 0xc + *param_1) = puVar2[1];
        iVar1 = iVar1 + 0x10;
        puVar2 = puVar2 + 4;
      } while (iVar4 != 0);
    }
    if (iVar3 < param_3) {
      iVar1 = (iVar3 + param_2) * 4;
      do {
        *(undefined4 *)(iVar1 + *param_1) = *(undefined4 *)(param_4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 4;
      } while (iVar3 < param_3);
    }
  }
  return param_2;
}



void __fastcall FUN_10051d60(int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  ushort local_2;
  
  uVar3 = *(ushort *)(param_1 + 0x14);
  if (uVar3 == 0xffff) {
    puVar1 = (ushort *)(param_1 + 0x16);
    iVar5 = *(int *)(param_1 + 8);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar5) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar5) {
        uVar3 = *puVar1 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 8);
      uVar3 = (0 < iVar5) - 1;
    }
    if (iVar5 <= (int)(uint)uVar3) {
      FUN_10121620(1);
      iVar5 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar5) {
        puVar4 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar5 = *(int *)(param_1 + 8);
        puVar4 = &local_2;
      }
      uVar3 = *puVar4;
      if (iVar5 <= (int)(uint)uVar3) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *puVar1 = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar3 * 0x14);
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_10051e90(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10051370(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10051370(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10051370(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10051370(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x14) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10051370(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10051370(param_2);
    psVar4 = (short *)FUN_10051370(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10051370(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
    else {
      iVar6 = FUN_10051370(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10051f90(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_10051370(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_10051370(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_10051370(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_10051370(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x14) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_10051370(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_10051370(param_2);
    iVar4 = FUN_10051370(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_10051370(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
    else {
      iVar4 = FUN_10051370(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x14) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10052090(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    param_1[0x2d3] = 0;
    return;
  }
  iVar3 = param_1[0x2d3] + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0x48;
    do {
      puVar4 = (undefined4 *)(param_1[0x2d0] + iVar2);
      if (puVar4[1] == param_2) {
        (**(code **)(*param_1 + 0x344))(puVar4,0,param_3);
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 4) = 0;
        iVar1 = (param_1[0x2d3] - iVar3) + -1;
        if (0 < iVar1) {
          FUN_102dafa0(param_1[0x2d0] + iVar2,param_1[0x2d0] + iVar2 + 0x48,iVar1 * 0x48);
        }
        param_1[0x2d3] = param_1[0x2d3] + -1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x48;
    } while (-1 < iVar3);
  }
  return;
}



void __thiscall FUN_10052140(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (param_1[0x2d3] < 1) {
    return;
  }
  iVar2 = 0;
  while (((piVar4 = (int *)(param_1[0x2d0] + iVar2), piVar4[1] != param_2 || (*piVar4 != param_3))
         || (cVar1 = (**(code **)(*param_1 + 0x344))(piVar4,param_4,0), cVar1 == '\0'))) {
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x48;
    if (param_1[0x2d3] <= iVar3) {
      return;
    }
  }
  *piVar4 = 0;
  piVar4[1] = 0;
  *(undefined1 *)(piVar4 + 4) = 0;
  iVar2 = (param_1[0x2d3] - iVar3) + -1;
  if (0 < iVar2) {
    iVar3 = param_1[0x2d0] + iVar3 * 0x48;
    FUN_102dafa0(iVar3,iVar3 + 0x48,iVar2 * 0x48);
  }
  param_1[0x2d3] = param_1[0x2d3] + -1;
  return;
}



undefined4 FUN_10052200(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_10356bf0();
  if (cVar1 != '\0') {
    FUN_10051870(param_1);
  }
  return 1;
}



undefined4 * __thiscall FUN_10052230(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103c96bc;
  FUN_1014fa70();
  FUN_10046ec0(param_1[8]);
  FUN_10046ec0(param_1[5]);
  FUN_101502a0();
  *param_1 = &PTR_LAB_103c93a0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



ushort __thiscall FUN_10052280(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0x14;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_10540574;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_10540574;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10052390(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  
  uVar2 = *(ushort *)(param_1 + 0x16);
  if (uVar2 != 0xffff) {
    uVar4 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar4 != 0xffff) {
      if ((((int)(uint)uVar4 < *(int *)(param_1 + 8)) && (uVar4 <= uVar2)) &&
         (puVar5 = (ushort *)FUN_10051370(uVar4), *puVar5 != uVar4)) {
        iVar3 = (uint)uVar4 * 0x14;
        iVar1 = iVar3 + 8 + *(int *)(param_1 + 4);
        FUN_10046ec0(*(undefined4 *)(iVar3 + 0x10 + *(int *)(param_1 + 4)));
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined2 *)(iVar3 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar3 + *(int *)(param_1 + 4)) = uVar4;
        *(ushort *)(param_1 + 0x14) = uVar4;
      }
      uVar2 = *(ushort *)(param_1 + 0x16);
      if (uVar4 == uVar2) break;
      if ((int)(uint)(ushort)(uVar4 + 1) < *(int *)(param_1 + 8)) {
        uVar4 = uVar4 + 1;
      }
      else {
        uVar4 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



int __thiscall FUN_10052480(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10051450((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x48;
    FUN_102dafa0(iVar1 + 0x48,iVar1,iVar2 * 0x48);
  }
  if (*param_1 + param_2 * 0x48 != 0) {
    FUN_100513d0(param_3);
  }
  return param_2;
}



void __thiscall FUN_10052500(int param_1,ushort param_2)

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
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10540574;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10540574;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10540574;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10540574;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10540574;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if ((DAT_1054057c & 1) == 0) {
        DAT_1054057c = DAT_1054057c | 1;
        DAT_10540574 = 0xffff;
        DAT_10540576 = 0xffff;
        DAT_10540578 = 0xffff;
        DAT_1054057a = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10540574;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_1054057c & 1) == 0) {
          DAT_1054057c = DAT_1054057c | 1;
          DAT_10540574 = 0xffff;
          DAT_10540576 = 0xffff;
          DAT_10540578 = 0xffff;
          DAT_1054057a = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10540574;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = puVar4[1];
        if ((DAT_1054057c & 1) == 0) {
          DAT_1054057c = DAT_1054057c | 1;
          DAT_10540574 = 0xffff;
          DAT_10540576 = 0xffff;
          DAT_10540578 = 0xffff;
          DAT_1054057a = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10540574;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x14);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1054057c & 1) == 0) {
            DAT_1054057c = DAT_1054057c | 1;
            DAT_10540574 = 0xffff;
            DAT_10540576 = 0xffff;
            DAT_10540578 = 0xffff;
            DAT_1054057a = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10540574;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_1054057c & 1) == 0) {
            DAT_1054057c = DAT_1054057c | 1;
            DAT_10540574 = 0xffff;
            DAT_10540576 = 0xffff;
            DAT_10540578 = 0xffff;
            DAT_1054057a = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10540574;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (puVar4[1] == param_2) {
            FUN_10051e90(uVar8);
            iVar5 = FUN_10051370(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10051370(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10051f90(uVar7);
        }
      }
      else {
        if ((DAT_1054057c & 1) == 0) {
          DAT_1054057c = DAT_1054057c | 1;
          DAT_10540574 = 0xffff;
          DAT_10540576 = 0xffff;
          DAT_10540578 = 0xffff;
          DAT_1054057a = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10540574;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = *puVar6;
        if ((DAT_1054057c & 1) == 0) {
          DAT_1054057c = DAT_1054057c | 1;
          DAT_10540574 = 0xffff;
          DAT_10540576 = 0xffff;
          DAT_10540578 = 0xffff;
          DAT_1054057a = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10540574;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x14);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0x14) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1054057c & 1) == 0) {
            DAT_1054057c = DAT_1054057c | 1;
            DAT_10540574 = 0xffff;
            DAT_10540576 = 0xffff;
            DAT_10540578 = 0xffff;
            DAT_1054057a = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10540574;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_1054057c & 1) == 0) {
            DAT_1054057c = DAT_1054057c | 1;
            DAT_10540574 = 0xffff;
            DAT_10540576 = 0xffff;
            DAT_10540578 = 0xffff;
            DAT_1054057a = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10540574;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (*puVar6 == param_2) {
            FUN_10051f90(uVar8);
            iVar5 = FUN_10051370(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10051370(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10051e90(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __fastcall FUN_10052a70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  while (0 < iVar1) {
    iVar1 = **(int **)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x18) + -1;
    if (0 < iVar2) {
      FUN_102dafa0(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0xc) + 4,iVar2 * 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    FUN_10046ec0(*(undefined4 *)(iVar1 + 0x80));
    FUN_10046ec0(iVar1);
    iVar1 = *(int *)(param_1 + 0x18);
  }
  return;
}



void FUN_10052ae0(undefined1 param_1)

{
  FUN_1004af20(&param_1);
  return;
}



void __fastcall FUN_10052b00(int param_1)

{
  FUN_10052390();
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



void __thiscall FUN_10052b60(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_10052500(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x14) = uVar2;
    FUN_10052500(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x14) = uVar2;
  FUN_10052500(param_2);
  return;
}



void __fastcall FUN_10052bd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103cd444;
  param_1[1] = &PTR_FUN_103cd394;
  param_1[2] = &PTR_LAB_103cd358;
  param_1[3] = &PTR_LAB_103cd340;
  param_1[0x176] = &PTR_FUN_103cd338;
  if (param_1[0x2e8] != 0) {
    FUN_10046ec0(param_1[0x2e8]);
    param_1[0x2e8] = 0;
  }
  param_1[0x2d3] = 0;
  FUN_10052390();
  FUN_100918b0();
  FUN_100918b0();
  FUN_10052b00();
  FUN_100918b0();
  FUN_100918b0();
  param_1[0x2c4] = &PTR_FUN_103c96bc;
  FUN_1014fa70();
  FUN_10046ec0(param_1[0x2cc]);
  FUN_10046ec0(param_1[0x2c9]);
  FUN_101502a0();
  param_1[0x2c4] = &PTR_LAB_103c93a0;
  param_1[0x259] = &PTR_FUN_103cc530;
  *(undefined2 *)(param_1 + 0x25d) = 0;
  *(undefined2 *)((int)param_1 + 0x972) = 0;
  FUN_10046ec0(param_1[0x261]);
  FUN_10046ec0(param_1[0x25e]);
  if (param_1[0x25b] != 0) {
    FUN_10046ec0(param_1[0x25b] + -4);
  }
  param_1[0x25b] = 0;
  param_1[0x259] = &PTR_LAB_103c93a0;
  FUN_10020830();
  FUN_100918b0();
  FUN_10041860();
  return;
}



int * __fastcall FUN_10052d10(int param_1)

{
  uint uVar1;
  size_t _Size;
  int *piVar2;
  void *_Dst;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_10042560();
  *(undefined4 *)(param_1 + 0xb8c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb90) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb98) = 0;
  *(undefined4 *)(param_1 + 0xb9c) = 0;
  if (*(int *)(param_1 + 0xba0) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0xba0));
    *(undefined4 *)(param_1 + 0xba0) = 0;
  }
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar1 = *(uint *)(*piVar2 + 0x104);
  *(undefined4 *)(param_1 + 0xbc0) = 0;
  FUN_10051c70(0,uVar1,0);
  *(undefined4 *)(param_1 + 0xbd4) = 0;
  FUN_10051c70(0,uVar1,0);
  if (uVar1 != 0) {
    _Dst = (void *)FUN_10001090(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 4));
    _Size = uVar1 * 4;
    *(void **)(param_1 + 0xba0) = _Dst;
    _memset(_Dst,0,_Size);
    _memset(*(void **)(param_1 + 0xbb4),0,_Size);
    _memset(*(void **)(param_1 + 0xbc8),0,_Size);
  }
  FUN_100354c0(*(undefined4 *)(*piVar2 + 0x10c));
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x80))("mouth");
  *(undefined4 *)(param_1 + 0xb98) = uVar3;
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x80))(&DAT_103ca1d0);
  *(undefined4 *)(param_1 + 0xb9c) = uVar3;
  uVar3 = FUN_100511c0("eyes_updown");
  *(undefined4 *)(param_1 + 0xb90) = uVar3;
  uVar3 = FUN_100511c0("eyes_rightleft");
  *(undefined4 *)(param_1 + 0xb94) = uVar3;
  uVar3 = FUN_10050d00("blink");
  *(undefined4 *)(param_1 + 0xb8c) = uVar3;
  return piVar2;
}



undefined4 __thiscall FUN_10052e80(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_1010d390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10052eb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xb60);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0xb54);
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        FUN_10231af0(iVar1,&param_2);
        return;
      }
    }
    if (iVar2 != -1) {
      return;
    }
  }
  FUN_10231af0(iVar1,&param_2);
  return;
}



void __thiscall
FUN_10052f10(int *param_1,int param_2,int param_3,int *param_4,undefined1 param_5,int *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_48;
  int local_44;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined4 local_20;
  undefined1 local_4;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    Msg();
    return;
  }
  iVar2 = FUN_10356c60();
  if (iVar2 == 0) {
    Msg();
    return;
  }
  FUN_100514f0();
  _memset(&local_48,0,0x48);
  local_48 = param_3;
  local_44 = param_2;
  if (param_4 == (int *)0x0) {
    local_20 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_4 + 8))();
    local_20 = *puVar3;
  }
  local_38 = 0;
  local_4 = param_5;
  if (param_6 == (int *)0x0) {
    uStack_3c = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_6 + 8))();
    uStack_3c = *puVar3;
  }
  cVar1 = (**(code **)(*param_1 + 0x33c))(&local_48,param_2,param_3,iVar2);
  if (cVar1 == '\0') {
    FUN_1035ad80(param_2,"C_BaseFlex::AddSceneEvent:  event failed\n");
