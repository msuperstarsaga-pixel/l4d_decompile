        fVar1 = fStack_50;
      }
      else {
        fVar1 = param_5[1];
      }
      param_5[1] = fVar1;
      if (param_5[2] <= fStack_4c) {
        fVar1 = fStack_4c;
      }
      else {
        fVar1 = param_5[2];
      }
      param_5[2] = fVar1;
    }
    FUN_100ba690(param_2,piVar3,param_4,param_5);
  }
  return;
}



void FUN_100ba810(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2e [42];
  undefined4 uStack_4;
  
  iVar1 = FUN_100b8310(param_1);
  (**(code **)(*param_1 + 0x4c))(param_2,param_3,iVar1);
  iVar2 = (**(code **)(*param_1 + 0x68))();
  if ((iVar2 != 0) && (iVar1 != 1)) {
    uVar3 = (**(code **)(*param_1 + 0x7c))(auStack_2e + -0xe);
    FUN_1034d6c0(uVar3);
    FUN_100ba690(auStack_2e + -0xe,param_1,uStack_4,param_3);
  }
  return;
}



bool FUN_100ba880(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return false;
  }
  do {
    param_1 = (int *)(**(code **)(*param_1 + 100))();
    if (param_1 == (int *)0x0) {
      return false;
    }
    iVar1 = FUN_100b8310(param_1);
  } while (iVar1 == 0);
  return iVar1 == 1;
}



undefined4 FUN_100ba8d0(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  while( true ) {
    param_1 = (int *)(**(code **)(*param_1 + 100))();
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_100b8310(param_1);
    if (iVar1 == 1) break;
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



int * __thiscall FUN_100ba920(int param_1,ushort param_2)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_100ac9a0(*(undefined4 *)((uint)param_2 * 0x114 + *(int *)(param_1 + 0x2c)));
  if (piVar3 != (int *)0x0) {
    cVar1 = FUN_100ba8d0(piVar3);
    if (cVar1 != '\0') {
      do {
        do {
          piVar3 = (int *)(**(code **)(*piVar3 + 100))();
          uVar2 = (**(code **)(*piVar3 + 0x18))();
        } while (uVar2 == 0xffff);
      } while (((*(byte *)((uint)uVar2 * 0x114 + 8 + *(int *)(param_1 + 0x2c)) & 4) != 0) &&
              ((*(char *)(param_1 + 0xd8) != '\0') == 0xffffffff));
      return piVar3;
    }
  }
  return (int *)0x0;
}



void __thiscall FUN_100ba9b0(int param_1,uint param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  
  if ((short)param_2 != -1) {
    puVar1 = (ushort *)((param_2 & 0xffff) * 0x114 + *(int *)(param_1 + 0x2c) + 8);
    *puVar1 = *puVar1 | 0x40;
    piVar3 = (int *)FUN_100ba920(param_2);
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x18))();
      if (uVar2 != 0xffff) {
        puVar1 = (ushort *)((uint)uVar2 * 0x114 + 8 + *(int *)(param_1 + 0x2c));
        *puVar1 = *puVar1 | 0x40;
      }
    }
  }
  return;
}



void FUN_100baa10(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float local_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  iVar2 = *param_1;
  uVar6 = FUN_100b8310(param_1);
  (**(code **)(iVar2 + 0x4c))(&local_4c,&local_40,uVar6);
  *param_3 = SQRT((fStack_44 - fStack_50) * (fStack_44 - fStack_50) +
                  (fStack_48 - fStack_54) * (fStack_48 - fStack_54) +
                  (local_4c - fStack_58) * (local_4c - fStack_58)) * 0.5;
  fVar3 = (fStack_58 + local_4c) * 0.5;
  fVar4 = (fStack_48 + fStack_54) * 0.5;
  fVar5 = (fStack_50 + fStack_44) * 0.5;
  uVar6 = (**(code **)(*param_1 + 8))(&local_40,&fStack_34,&fStack_28);
  FUN_1034ac50(uVar6);
  fStack_34 = fStack_34 * -1.0;
  fStack_30 = fStack_30 * -1.0;
  fStack_2c = fStack_2c * -1.0;
  pfVar7 = (float *)(**(code **)(*param_1 + 4))();
  *param_2 = *pfVar7;
  param_2[1] = pfVar7[1];
  fVar1 = pfVar7[2];
  param_2[2] = fVar1;
  *param_2 = fStack_28 * fVar5 + fStack_34 * fVar4 + local_40 * fVar3 + *param_2;
  param_2[1] = fStack_3c * fVar3 + fStack_30 * fVar4 + fStack_24 * fVar5 + param_2[1];
  param_2[2] = fVar3 * fStack_38 + fStack_20 * fVar5 + fStack_2c * fVar4 + fVar1;
  return;
}



void FUN_100bab80(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 local_18 [12];
  undefined4 local_c [2];
  int *piStack_4;
  
  iVar1 = *param_1;
  uStack_44 = param_1;
  puStack_48 = (undefined1 *)0x100bab95;
  uStack_44 = (int *)FUN_100b8310();
  puStack_48 = local_18;
  (**(code **)(iVar1 + 0x4c))(local_c);
  iVar1 = *piStack_4;
  uVar2 = FUN_100b8310(piStack_4);
  (**(code **)(iVar1 + 0x4c))(auStack_30,auStack_30 + -0xc,uVar2);
  uVar2 = (**(code **)(*piStack_4 + 8))(auStack_30 + -0xc,&puStack_48,0x40400000,local_c[0]);
  uVar2 = (**(code **)(*piStack_4 + 4))(uVar2);
  uVar2 = (**(code **)(*param_1 + 8))(auStack_24,auStack_30,uVar2);
  uVar2 = (**(code **)(*param_1 + 4))(uVar2);
  FUN_100c7a20(uVar2);
  return;
}



void __thiscall FUN_100bac30(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((*(int *)(DAT_10567cf4 + 0x30) == 0) &&
     (((iVar1 = (param_3 & 0xffff) * 0x114 + *(int *)(param_1 + 0x2c),
       *(char *)(iVar1 + 0xa4) == '\0' ||
       ((*(uint *)(iVar1 + 0xa8 + (param_2 >> 5) * 4) & 1 << ((byte)param_2 & 0x1f)) != 0)) &&
      ((*(ushort *)(iVar1 + 8) & 0x100) == 0)))) {
    (**(code **)(*DAT_1054ca3c + 8))
              (*(undefined2 *)(iVar1 + 4),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x14),0xffff);
    (**(code **)(*DAT_1054ca3c + 0x24))(*(undefined2 *)(iVar1 + 4),0,0,0x3f800000,0x3f800000);
    FUN_100b7ff0(param_3);
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 0x100;
  }
  return;
}



void __thiscall FUN_100bace0(int param_1,ushort *param_2)

{
  int unaff_retaddr;
  
  (**(code **)(*DAT_1054ca3c + 0x6c))(0);
  if (unaff_retaddr < 1) {
    (**(code **)(*DAT_1054ca3c + 0x68))(0xffff);
    return;
  }
  (**(code **)(*DAT_1054ca3c + 0x68))
            (*(undefined2 *)((uint)*param_2 * 0x114 + 4 + *(int *)(param_1 + 0x2c)));
  return;
}



undefined4 __thiscall FUN_100badf0(int param_1,ushort param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = (uint)param_2 * 0x114 + *(int *)(param_1 + 0x2c);
  uVar2 = *(uint *)(iVar5 + 0xa0);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar1;
  }
  iVar3 = (**(code **)(*piVar4 + 0x14))();
  if (iVar3 != param_3) {
    uVar2 = *(uint *)(iVar5 + 0xa0);
    if (((uVar2 == 0xffffffff) ||
        (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0)) ||
       (piVar4[1] != uVar2 >> 0xc)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar4;
    }
    uVar2 = *(uint *)(iVar5 + 0x1e0);
    if (((uVar2 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)*puVar1;
    }
    while( true ) {
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = (**(code **)(*piVar4 + 0x14))();
      if (iVar5 == param_3) break;
      uVar2 = piVar4[0x79];
      if (((uVar2 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)*puVar1;
      }
    }
  }
  return 1;
}



void __thiscall FUN_100baff0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[6] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[6] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 10);
    *param_1 = iVar1;
    param_1[6] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 10);
  *param_1 = iVar1;
  param_1[6] = iVar1;
  return;
}



void __thiscall FUN_100bb050(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[0xd] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 4);
      *param_1 = iVar1;
      param_1[0xd] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 4);
    *param_1 = iVar1;
  }
  param_1[0xd] = *param_1;
  return;
}



uint __fastcall FUN_100bb0b0(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0xb);
  if (uVar1 == 0xffff) {
    uVar2 = param_1[0xc];
    if (((uVar2 & 0xffff) != uVar2) || ((short)uVar2 == -1)) {
      if (DAT_10567a6c < 10) {
        Warning("CUtlMultiList overflow! (exhausted index range)\n");
        DAT_10567a6c = DAT_10567a6c + 1;
      }
      return 0xffff;
    }
    if (uVar2 == param_1[1]) {
      FUN_10250a40(1);
      param_1[0xd] = *param_1;
      uVar2 = param_1[0xc];
      if (param_1[1] <= (int)uVar2) {
        if (DAT_10567a68 < 10) {
          Warning("CUtlMultiList overflow! (exhausted memory allocator)\n");
          DAT_10567a68 = DAT_10567a68 + 1;
        }
        return 0xffff;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0xc);
    param_1[0xc] = uVar2 + 1;
  }
  else {
    *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)((uint)uVar1 * 0x10 + 0xe + *param_1);
  }
  iVar3 = (uint)uVar1 * 0x10;
  *(ushort *)(iVar3 + 0xc + *param_1) = uVar1;
  *(ushort *)(iVar3 + 0xe + *param_1) = uVar1;
  *(short *)((int)param_1 + 0x2e) = *(short *)((int)param_1 + 0x2e) + 1;
  return (uint)uVar1;
}



void __fastcall FUN_100bb180(int *param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar1 = param_1[0xc];
  if (uVar1 != 0) {
    uVar5 = 0xffff;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      iVar4 = (uVar1 & 0xffff) * 0x10;
      *(undefined2 *)(iVar4 + 0xe + *param_1) = uVar5;
      uVar5 = (undefined2)uVar1;
      *(undefined2 *)(iVar4 + 0xc + *param_1) = uVar5;
    }
    uVar3 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar3 != 0xffff) {
      iVar4 = param_1[3];
      do {
        iVar2 = (uint)uVar3 * 10;
        *(undefined2 *)(iVar4 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 2 + iVar2) = 0xffff;
        *(undefined2 *)(param_1[3] + 4 + iVar2) = 0;
        iVar4 = param_1[3];
        uVar3 = *(ushort *)(iVar4 + 8 + iVar2);
      } while (uVar3 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



ushort * __thiscall
FUN_100bb210(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 10;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10567a5c;
        uVar1 = DAT_10567a5c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



uint __thiscall FUN_100bb320(int *param_1,char param_2)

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
        if (DAT_10567a74 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10567a74 = DAT_10567a74 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10567a70 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567a70 = DAT_10567a70 + 1;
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



void __fastcall FUN_100bb4c0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if (*(short *)((int)param_1 + 0x16) != -1) {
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



uint __thiscall FUN_100bb530(int *param_1,char param_2)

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
      FUN_100b7660(1);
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
        if (DAT_10567a7c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10567a7c = DAT_10567a7c + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10567a78 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567a78 = DAT_10567a78 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar2 * 0x114 + 0x112 + *param_1);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 0x114;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 0x112 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 0x110 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 0x112 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 0x110 + *param_1) = 0xffff;
  return uVar4;
}



ushort __fastcall FUN_100bb6e0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar2 * 10);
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
    FUN_102e1ec0(1);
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



uint __thiscall FUN_100bb800(int *param_1,char param_2)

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
        if (DAT_10567a84 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10567a84 = DAT_10567a84 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10567a80 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10567a80 = DAT_10567a80 + 1;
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



void __thiscall FUN_100bb9a0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100b7600(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100b7600(uVar1);
  iVar2 = (param_2 & 0xffff) * 10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100b7600(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100b7600(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 10) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100b7600(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 10) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100b7600(param_2);
    psVar4 = (short *)FUN_100b7600(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100b7600(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 10) = uVar1;
    }
    else {
      iVar6 = FUN_100b7600(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 10) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100bbaa0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_100b7600(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_100b7600(uVar1);
  iVar2 = (param_2 & 0xffff) * 10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_100b7600(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_100b7600(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 10) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_100b7600(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 10) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_100b7600(param_2);
    iVar4 = FUN_100b7600(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_100b7600(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 10) = uVar1;
    }
    else {
      iVar4 = FUN_100b7600(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 10) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 10) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100bbba0(int param_1,ushort param_2)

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
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
      }
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10567a5c;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10567a64 & 1) == 0) {
          DAT_10567a64 = DAT_10567a64 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10567a5c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        uVar3 = puVar4[1];
        if ((DAT_10567a64 & 1) == 0) {
          DAT_10567a64 = DAT_10567a64 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10567a5c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 10);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10567a5c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
          }
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10567a5c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
          }
          if (puVar4[1] == param_2) {
            FUN_100bb9a0(uVar8);
            iVar5 = FUN_100b7600(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100b7600(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          FUN_100bbaa0(uVar7);
        }
      }
      else {
        if ((DAT_10567a64 & 1) == 0) {
          DAT_10567a64 = DAT_10567a64 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10567a5c;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        uVar3 = *puVar6;
        if ((DAT_10567a64 & 1) == 0) {
          DAT_10567a64 = DAT_10567a64 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10567a5c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 10);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 10) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10567a5c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
          }
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10567a5c;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
          }
          if (*puVar6 == param_2) {
            FUN_100bbaa0(uVar8);
            iVar5 = FUN_100b7600(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100b7600(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          FUN_100bb9a0(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 10) = 1;
  return;
}



float10 FUN_100bc110(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  fVar2 = (float10)(**(code **)(*piVar1 + 0x158))(param_1,param_2);
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return (float10)(float)(fVar2 * fVar2);
}



void __fastcall FUN_100bc170(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x13c) != '\0') {
    FUN_102d7830(0);
    iVar1 = *(int *)(param_1 + 0x14c);
    while (iVar1 != 0) {
      FUN_102d7830(0);
      iVar2 = *(int *)(param_1 + 0x14c) + -1;
      iVar1 = (*(int *)(param_1 + 0x160) - iVar2) + -1;
      if (0 < iVar1) {
        iVar2 = iVar2 + *(int *)(param_1 + 0x154);
        FUN_102dafa0(iVar2,iVar2 + 1,iVar1);
      }
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + -1;
      iVar2 = *(int *)(param_1 + 0x14c) + -1;
      FUN_102d7930();
      iVar1 = (*(int *)(param_1 + 0x14c) - iVar2) + -1;
      if (0 < iVar1) {
        iVar2 = *(int *)(param_1 + 0x140) + iVar2 * 4;
        FUN_102dafa0(iVar2,iVar2 + 4,iVar1 * 4);
      }
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
      iVar1 = *(int *)(param_1 + 0x14c);
    }
    *(undefined1 *)(param_1 + 0x13c) = 0;
  }
  *(undefined1 *)(param_1 + 0x134) = 0;
  return;
}



void __fastcall FUN_100bc260(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = *(ushort *)(param_1 + 0xe);
  if (uVar2 != 0xffff) {
    iVar3 = param_1[0xb];
    do {
      puVar1 = (ushort *)(iVar3 + 8 + (uint)uVar2 * 0x114);
      *puVar1 = *puVar1 | 0x40;
      iVar3 = param_1[0xb];
      uVar2 = *(ushort *)(iVar3 + 0x112 + (uint)uVar2 * 0x114);
    } while (uVar2 != 0xffff);
  }
  (**(code **)(*param_1 + 0x7c))
            ((char)param_1[4],*(undefined1 *)((int)param_1 + 0x11),
             *(undefined1 *)((int)param_1 + 0x12));
  *(undefined1 *)((int)param_1 + 0xd9) = 1;
  return;
}



void __fastcall FUN_100bc2c0(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  for (uVar1 = *(ushort *)(param_1 + 0xe); uVar1 != 0xffff;
      uVar1 = *(ushort *)(param_1[0xb] + 0x112 + (uint)uVar1 * 0x114)) {
    puVar2 = (undefined4 *)(param_1[0xb] + (uint)uVar1 * 0x114);
    if (((*(byte *)(puVar2 + 2) & 1) == 0) && (iVar3 = FUN_100ac9a0(*puVar2), iVar3 != 0)) {
      (**(code **)(*param_1 + 0x58))(iVar3,1);
    }
  }
  return;
}



void __thiscall FUN_100bc320(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = param_2[2];
  FUN_1034a2e0((undefined4 *)(param_1 + 4));
  if (*(char *)(param_1 + 0xd8) != '\0') {
    FUN_100bc2c0();
  }
  return;
}



undefined4 * __thiscall FUN_100bc360(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_10019fa0();
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x78))();
  *puVar2 = *puVar3;
  puVar2[1] = puVar3[1];
  puVar2[2] = puVar3[2];
  iVar1 = *param_2;
  uVar4 = FUN_100b8310(param_2);
  (**(code **)(iVar1 + 0x58))(puVar2,uVar4);
  return puVar2;
}



undefined4 * __thiscall FUN_100bc3b0(int param_1,ushort param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = (uint)param_2 * 0x114;
  piVar2 = (int *)FUN_100ac9a0(*(undefined4 *)(iVar5 + *(int *)(param_1 + 0x2c)));
  if ((*(char *)(param_1 + 0x16c) == '\0') || (*(char *)(param_1 + 0x16d) != '\0')) {
    puVar3 = (undefined4 *)FUN_100bc360(piVar2);
    return puVar3;
  }
  puVar3 = (undefined4 *)FUN_10019fa0();
  iVar1 = *(int *)(param_1 + 0x2c) + 0x54 + iVar5;
  *puVar3 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x54 + iVar5);
  puVar3[1] = *(undefined4 *)(iVar1 + 4);
  puVar3[2] = *(undefined4 *)(iVar1 + 8);
  iVar5 = *piVar2;
  uVar4 = FUN_100b8310(piVar2);
  (**(code **)(iVar5 + 0x58))(puVar3,uVar4);
  return puVar3;
}



void __thiscall FUN_100bc730(int param_1,ushort param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::UpdateFlashlightState",0,
             "Flashlight Shadows",false,4);
  if ((*(char *)(param_3 + 0x54) == '\0') || (*(int *)(DAT_10567e14 + 0x30) == 0)) {
    iVar2 = (uint)param_2 * 0x114;
    puVar1 = (ushort *)(*(int *)(param_1 + 0x2c) + 8 + iVar2);
    *puVar1 = *puVar1 & 0xffef;
  }
  else {
    iVar2 = (uint)param_2 * 0x114;
    puVar1 = (ushort *)(*(int *)(param_1 + 0x2c) + 8 + iVar2);
    *puVar1 = *puVar1 | 0x10;
  }
  FUN_100b7f50(*(int *)(param_1 + 0x2c) + 0xc + iVar2,param_3);
  (**(code **)(*DAT_1054ca3c + 0x40))(*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar2),param_3)
  ;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall
FUN_100bc7e0(int param_1,int *param_2,float param_3,float *param_4,float param_5,int param_6,
            int param_7)

{
  float *pfVar1;
  char cVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float local_c [3];
  
  pfVar4 = (float *)FUN_100bc3b0(param_3);
  local_c[0] = *pfVar4;
  local_c[1] = pfVar4[1];
  local_c[2] = pfVar4[2];
  iVar6 = (int)local_c - param_6;
  iVar5 = param_6 - (int)param_4;
  param_6 = 3;
  pfVar4 = param_4;
  param_4 = (float *)(param_7 - (int)param_4);
  do {
    param_3 = *(float *)(param_1 + 0xdc);
    uVar3 = (**(code **)(*param_2 + 0x18))();
    if (uVar3 == 0xffff) {
      cVar2 = '\0';
    }
    else {
      uVar3 = *(ushort *)((uint)uVar3 * 0x114 + 8 + *(int *)(param_1 + 0x2c));
      if ((uVar3 & 4) == 0) {
        cVar2 = (-((uVar3 & 0x10) != 0) & 3U) + 1;
      }
      else {
        cVar2 = (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
      }
    }
    (**(code **)(*param_2 + 0x54))(&param_3,cVar2);
    pfVar1 = (float *)(iVar5 + (int)pfVar4);
    param_3 = *(float *)((int)pfVar1 + iVar6) * param_3;
    if (0.0 <= *(float *)((int)pfVar1 + iVar6)) {
      *pfVar1 = *pfVar4 - param_5;
      *(float *)((int)param_4 + (int)pfVar4) = param_5 + *pfVar4 + param_3;
    }
    else {
      *pfVar1 = (*pfVar4 - param_5) + param_3;
      *(float *)((int)param_4 + (int)pfVar4) = param_5 + *pfVar4;
    }
    pfVar4 = pfVar4 + 1;
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}



undefined1 __thiscall FUN_100bc8f0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54 [4];
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined4 local_30 [4];
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  
  uVar3 = param_3;
  iVar8 = ((uint)param_2 & 0xffff) * 0x114;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar8) & 1) != 0) {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::CullReceiver",0,
               "Flashlight Shadows",false,4);
    (**(code **)(*DAT_1054ca3c + 0x18))(*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar8));
    (**(code **)(*param_2 + 0x48))(local_30,local_54);
    uVar5 = FUN_1034d2d0(&local_38,&local_5c);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return uVar5;
  }
  FUN_100baa10(param_3,&local_68,&param_3);
  iVar8 = *(int *)(param_1 + 0x2c) + iVar8;
  FUN_100807c0(iVar8 + 0xc,local_68,local_64,local_60,local_20);
  local_34 = *(float *)(iVar8 + 0x50) * -0.5;
  local_38 = *(float *)(iVar8 + 0x4c) * -0.5;
  local_30[0] = 0;
  local_3c = *(undefined4 *)(iVar8 + 0xb4);
  local_40 = *(float *)(iVar8 + 0x50) * 0.5;
  local_44 = *(float *)(iVar8 + 0x4c) * 0.5;
  cVar6 = FUN_100c64f0(&local_38,&local_44,local_20,param_3);
  uVar4 = param_4;
  if (cVar6 != '\0') {
    FUN_100baa10(param_4,&local_5c,&param_4);
    cVar6 = FUN_100c64a0(&local_5c,param_4,&local_68,param_3);
    if (cVar6 == '\0') {
      local_14 = local_68 - local_5c;
      local_10 = local_64 - local_58;
      local_c = local_60 - local_54[0];
    }
    else {
      cVar6 = FUN_100bab80(uVar3,uVar4,&local_14);
      if (cVar6 == '\0') {
        return 0;
      }
    }
    pfVar7 = (float *)FUN_100bc3b0(param_2);
    fVar2 = local_64 * local_10 + local_68 * local_14 + local_60 * local_c;
    fVar1 = local_14 * local_5c + local_10 * local_58 + local_c * local_54[0];
    if (local_14 * *pfVar7 + pfVar7[2] * local_c + pfVar7[1] * local_10 <= 0.0) {
      if (fVar2 < fVar1) {
        return 0;
      }
    }
    else if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100bcb60(int param_1,ushort param_2,int *param_3)

{
  undefined2 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_retaddr;
  
  uVar1 = DAT_00000000_2;
  puVar6 = (undefined4 *)((uint)param_2 * 0x114 + *(int *)(param_1 + 0x2c));
  piVar3 = (int *)FUN_100ac9a0(*puVar6);
  if (piVar3 == param_3) {
    DAT_00000000_2 = uVar1;
    return;
  }
  cVar2 = (**(code **)(*param_3 + 0x50))(3);
  if (cVar2 == '\0') {
    DAT_00000000_2 = uVar1;
    return;
  }
  cVar2 = FUN_100bc8f0(unaff_retaddr,param_3,piVar3);
  if (cVar2 != '\0') {
    DAT_00000000_2 = uVar1;
    return;
  }
  if (param_3 == (int *)0x0) {
    if ((*(byte *)(puVar6 + 2) & 1) != 0) {
      FUN_10001c50("CClientShadowMgr::AddShadowToReceiver",0,"Flashlight Shadows",0,4);
      cVar2 = FUN_101963f0();
      if ((cVar2 != '\0') || (cVar2 = FUN_100badf0(unaff_retaddr,0), cVar2 != '\0')) {
        iVar5 = *DAT_1054ca3c;
        uVar4 = (**(code **)(_DAT_00000000 + 8))();
        uVar4 = (**(code **)(_DAT_00000000 + 4))(uVar4);
        uVar4 = (**(code **)(_DAT_00000000 + 0x20))(uVar4);
        (**(code **)(iVar5 + 0x1c))(*(undefined2 *)(puVar6 + 1),uVar4);
      }
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      DAT_00000000_2 = uVar1;
      return;
    }
    if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
      iVar5 = *DAT_1054ca3c;
      uVar4 = (**(code **)(_DAT_00000000 + 8))();
      uVar4 = (**(code **)(_DAT_00000000 + 4))(uVar4);
      uVar4 = (**(code **)(_DAT_00000000 + 0x20))(uVar4);
      (**(code **)(iVar5 + 0x1c))(*(undefined2 *)(puVar6 + 1),uVar4);
      DAT_00000000_2 = uVar1;
      return;
    }
    DAT_00000000_2 = uVar1;
    return;
  }
  if (param_3 == (int *)&DAT_00000001) {
    iVar5 = FUN_100b82c0(unaff_retaddr);
    if (iVar5 != 2) {
      if ((*(byte *)(puVar6 + 2) & 1) == 0) {
        DAT_00000000_2 = uVar1;
        return;
      }
      FUN_10001c50("CClientShadowMgr::AddShadowToReceiver",0,"Flashlight Shadows",0,4);
      cVar2 = FUN_101963f0();
      if ((cVar2 != '\0') || (cVar2 = FUN_100badf0(unaff_retaddr,1), cVar2 != '\0')) {
        (**(code **)(*DAT_1054ca40 + 0x18))(*(undefined2 *)(puVar6 + 1),1);
      }
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      DAT_00000000_2 = uVar1;
      return;
    }
    if (*(int *)(DAT_10567cf4 + 0x30) != 0) {
      DAT_00000000_2 = uVar1;
      return;
    }
    piVar3 = (int *)(**(code **)*piVar3)();
    iVar5 = (**(code **)(*piVar3 + 0x1c))();
    if (iVar5 == 0) {
      DAT_00000000_2 = uVar1;
      return;
    }
    if ((*(uint *)(iVar5 + 200) & 0x2080) == 0) {
      DAT_00000000_2 = uVar1;
      return;
    }
    (**(code **)(*DAT_1054ca40 + 0x18))(*(undefined2 *)(puVar6 + 1),1);
    DAT_00000000_2 = uVar1;
    return;
  }
  if (param_3 != (int *)&DAT_00000000_2) {
    DAT_00000000_2 = uVar1;
    return;
  }
  if ((*(byte *)(puVar6 + 2) & 1) == 0) {
    DAT_00000000_2 = uVar1;
    return;
  }
  FUN_10001c50("CClientShadowMgr::AddShadowToReceiver",0,"Flashlight Shadows",0,4);
  cVar2 = FUN_101963f0();
  if ((cVar2 != '\0') || (cVar2 = FUN_100badf0(unaff_retaddr,2), cVar2 != '\0')) {
    (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x74))();
    iVar5 = *DAT_1054ca3c;
    uVar4 = (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x78))();
    (**(code **)(iVar5 + 0x28))(*(undefined2 *)(puVar6 + 1),uVar4);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  DAT_00000000_2 = uVar1;
  return;
}



undefined1 FUN_100bce00(int *param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined1 uStack_1e2;
  undefined1 local_1e1;
  undefined1 auStack_1e0 [480];
  
  uVar6 = 0;
  iVar2 = FUN_100b8310(param_1);
  if (param_1 != (int *)0x0) {
    if (iVar2 == 1) {
      return 0;
    }
    if (iVar2 == 0) goto LAB_100bcf69;
  }
  if (param_3 == '\0') {
    bVar5 = (bool)(~(*(byte *)(param_2 + 8) >> 7) & 1);
    bVar7 = bVar5 == false;
  }
  else {
    iVar2 = *DAT_1054ca28;
    uVar3 = (**(code **)(*param_1 + 0x20))();
    iVar2 = (**(code **)(iVar2 + 0x24))(uVar3);
    bVar5 = iVar2 == 3;
    bVar7 = iVar2 == 1;
  }
  if ((param_1 == (int *)0x0) || ((*(byte *)(param_2 + 8) & 0x20) == 0)) {
    if (bVar5 != false) {
      piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
      (**(code **)(*piVar4 + 0x184))();
      iVar2 = *DAT_1054ca10;
      uVar3 = (**(code **)(*param_1 + 0x90))(auStack_1e0,0);
      uVar3 = (**(code **)(*param_1 + 0x28))(uVar3);
      iVar2 = (**(code **)(iVar2 + 0x2c))(param_1,uVar3);
      if (iVar2 != 0) {
        (**(code **)(*DAT_1054ca10 + 0x30))(param_1,auStack_1e0 + -0x14,iVar2);
      }
      uVar6 = 1;
      (**(code **)(*piVar4 + 0x188))();
      (**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 4))();
      goto LAB_100bcf69;
    }
    if (!bVar7) goto LAB_100bcf69;
    (**(code **)(*DAT_1054ca18 + 0x88))(param_1);
  }
  else {
    local_1e1 = 0xff;
    (**(code **)(*param_1 + 0x24))(0x20000000,&local_1e1);
  }
  uVar6 = 1;
LAB_100bcf69:
  if (param_1 != (int *)0x0) {
    for (piVar4 = (int *)(**(code **)(*param_1 + 0x68))(); piVar4 != (int *)0x0;
        piVar4 = (int *)(**(code **)(*piVar4 + 0x6c))()) {
      cVar1 = FUN_100bce00(piVar4,param_2,1);
      if (cVar1 != '\0') {
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}



int __thiscall FUN_100bcfc0(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int local_170;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 local_150 [332];
  
  FUN_1034d2b0();
  FUN_1034df10(param_2 + 0x2c,param_2 + 0x38,*(undefined4 *)(param_2 + 0x44),
               *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x24),
               *(undefined4 *)(param_2 + 0x54),local_150);
  uVar4 = *(ushort *)(param_1 + 0x38);
  local_170 = 0;
  iVar3 = 0;
  if (uVar4 != 0xffff) {
    do {
      iVar3 = *(int *)(param_1 + 0x2c) + (uint)uVar4 * 0x114;
      if (((*(byte *)(iVar3 + 8) & 0x10) != 0) &&
         (((*(int *)(iVar3 + 0x10c) < 0 ||
           (iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(), *(int *)(iVar3 + 0x10c) == iVar2)) &&
          (iVar2 = (**(code **)(*DAT_1054ca3c + 0x50))(*(undefined2 *)(iVar3 + 4)),
          *(char *)(iVar2 + 0x54) != '\0')))) {
        FUN_1034f2f0(iVar3 + 0xc,auStack_15c,auStack_168);
        cVar1 = FUN_1034d2d0(auStack_15c,auStack_168);
        if (cVar1 == '\0') {
          if (local_170 < param_3) {
            *(ushort *)(param_4 + local_170 * 2) = uVar4;
            local_170 = local_170 + 1;
          }
          else {
            if (DAT_10567a88 == '\0') {
              Warning("Too many depth textures rendered in a single view!\n");
              DAT_10567a88 = '\x01';
            }
            (**(code **)(*DAT_1054ca3c + 0x4c))(*(undefined2 *)(iVar3 + 4),0,0);
          }
        }
        else {
          (**(code **)(*DAT_1054ca3c + 0x4c))(*(undefined2 *)(iVar3 + 4),0,0);
        }
      }
      uVar4 = *(ushort *)((uint)uVar4 * 0x114 + 0x112 + *(int *)(param_1 + 0x2c));
    } while (uVar4 != 0xffff);
    iVar3 = local_170;
  }
  return iVar3;
}



int __thiscall FUN_100bd150(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int local_170;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [332];
  
  uVar4 = *(ushort *)(param_1 + 0x38);
  local_170 = 0;
  iVar3 = 0;
  if (uVar4 != 0xffff) {
    do {
      iVar3 = *(int *)(param_1 + 0x2c) + (uint)uVar4 * 0x114;
      if ((*(byte *)(iVar3 + 8) & 1) != 0) {
        if (-1 < *(int *)(iVar3 + 0x10c)) {
          iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          if (*(int *)(iVar3 + 0x10c) != iVar2) goto LAB_100bd258;
        }
        FUN_1034f2f0(iVar3 + 0xc,auStack_15c,auStack_168);
        FUN_1034d2b0();
        FUN_1034df10(param_2 + 0x2c,param_2 + 0x38,*(undefined4 *)(param_2 + 0x44),
                     *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x24),
                     *(undefined4 *)(param_2 + 0x54),auStack_150);
        cVar1 = FUN_1034d2d0(auStack_15c,auStack_168);
        if (cVar1 == '\0') {
          if (local_170 < param_3) {
            *(ushort *)(param_4 + local_170 * 2) = uVar4;
            local_170 = local_170 + 1;
          }
          else if (DAT_10567a89 == '\0') {
            Warning("Too many flashlights rendered in a single view!\n");
            DAT_10567a89 = '\x01';
          }
        }
      }
LAB_100bd258:
      uVar4 = *(ushort *)(*(int *)(param_1 + 0x2c) + 0x112 + (uint)uVar4 * 0x114);
    } while (uVar4 != 0xffff);
    iVar3 = local_170;
  }
  return iVar3;
}



uint __thiscall FUN_100bd750(int *param_1,ushort param_2,ushort param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_3;
  uVar4 = uVar3;
  if ((int)uVar3 < param_1[0xc]) {
    uVar4 = uVar3 * 0x10 + *param_1;
    if (*(ushort *)(uVar4 + 0xc) != param_3) {
      if (*(ushort *)(uVar4 + 0xc) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 0xe);
      }
      else {
        *(undefined2 *)((uint)*(ushort *)(uVar4 + 0xc) * 0x10 + 0xe + *param_1) =
             *(undefined2 *)(uVar4 + 0xe);
      }
      if (*(ushort *)(uVar4 + 0xe) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(uVar4 + 0xc);
      }
      else {
        *(undefined2 *)((uint)*(ushort *)(uVar4 + 0xe) * 0x10 + 0xc + *param_1) =
             *(undefined2 *)(uVar4 + 0xc);
      }
      *(ushort *)(uVar4 + 0xe) = param_3;
      *(ushort *)(uVar4 + 0xc) = param_3;
      iVar2 = param_1[3];
      psVar1 = (short *)(iVar2 + 4 + (uint)param_2 * 10);
      *psVar1 = *psVar1 + -1;
      uVar4 = iVar2 + 4 + (uint)param_2 * 10;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + uVar3 * 2) = 0xffff;
        uVar4 = uVar3;
      }
    }
  }
  return uVar4;
}



void __fastcall FUN_100bd810(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if (*(short *)((int)param_1 + 0x16) != -1) {
    if (*(ushort *)(param_1 + 3) != 0xffff) {
      uVar3 = *(ushort *)(param_1 + 3);
      do {
        uVar2 = *(ushort *)((uint)uVar3 * 0x114 + 0x112 + *param_1);
        iVar1 = (uint)uVar3 * 0x114 + *param_1;
        FUN_102d7930();
        *(ushort *)(iVar1 + 0x110) = uVar3;
        if (uVar2 == 0xffff) {
          uVar3 = *(ushort *)(param_1 + 4);
        }
        else {
          uVar3 = uVar2;
        }
        *(ushort *)(iVar1 + 0x112) = uVar3;
        uVar3 = uVar2;
      } while (uVar2 != 0xffff);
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



ushort __thiscall FUN_100bd8a0(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 10;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_10567a5c;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_10567a5c;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100bd9b0(int param_1)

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
         (puVar4 = (ushort *)FUN_100b7600(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 10;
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



void __fastcall FUN_100bda80(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10567a64;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10567a5c = 0xffff;
      DAT_10567a5e = 0xffff;
      DAT_10567a60 = 0xffff;
      DAT_10567a62 = 1;
      DAT_10567a64 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10567a5c;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10567a5c = 0xffff;
      DAT_10567a5e = 0xffff;
      DAT_10567a60 = 0xffff;
      DAT_10567a62 = 1;
      DAT_10567a64 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10567a5c;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
    }
  }
  return;
}



void __thiscall FUN_100bdb40(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_100b7600(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_100b7600(param_2);
    uVar5 = DAT_10567a64;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10567a5c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 10;
    }
  }
  else {
    iVar2 = FUN_100b7600(param_2);
    uVar5 = DAT_10567a64;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10567a5c;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10567a5c;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
    }
  }
  return;
}



void __fastcall FUN_100bdd00(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_102d7930();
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



void __fastcall FUN_100bdd60(int *param_1)

{
  int iVar1;
  
  param_1[0x204] = 0;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar1 = *param_1;
  param_1[0x205] = iVar1;
  if (-1 < param_1[2]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



int __thiscall FUN_100bddd0(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10026350((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2;
    FUN_102dafa0(iVar2 + 1,iVar2,iVar1);
  }
  if ((undefined1 *)(*param_1 + param_2) != (undefined1 *)0x0) {
    *(undefined1 *)(*param_1 + param_2) = *param_3;
  }
  return param_2;
}



int __thiscall FUN_100bde30(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_100bd750(param_2,param_4);
  iVar2 = (param_4 & 0xffff) * 0x10 + *param_1;
  *(ushort *)(iVar2 + 0xe) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar3 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(iVar3 + 2 + param_1[3]);
    *(undefined2 *)(iVar3 + 2 + param_1[3]) = uVar4;
  }
  else {
    iVar3 = (uint)param_3 * 0x10 + *param_1;
    *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(iVar3 + 0xc);
    *(undefined2 *)(iVar3 + 0xc) = uVar4;
  }
  if (*(ushort *)(iVar2 + 0xc) == 0xffff) {
    *(undefined2 *)(param_1[3] + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)((uint)*(ushort *)(iVar2 + 0xc) * 0x10 + 0xe + *param_1) = uVar4;
  }
  iVar2 = param_1[3];
  psVar1 = (short *)(iVar2 + 4 + (param_2 & 0xffff) * 10);
  *psVar1 = *psVar1 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar2 + 4 + (param_2 & 0xffff) * 10;
}



int __thiscall FUN_100bdee0(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_100bd750(param_2,param_4);
  iVar2 = (param_4 & 0xffff) * 0x10 + *param_1;
  *(ushort *)(iVar2 + 0xc) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar3 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar2 + 0xe) = *(undefined2 *)(iVar3 + param_1[3]);
    *(undefined2 *)(iVar3 + param_1[3]) = uVar4;
  }
  else {
    iVar3 = (uint)param_3 * 0x10 + *param_1;
    *(undefined2 *)(iVar2 + 0xe) = *(undefined2 *)(iVar3 + 0xe);
    *(undefined2 *)(iVar3 + 0xe) = uVar4;
  }
  if (*(ushort *)(iVar2 + 0xe) == 0xffff) {
    *(undefined2 *)(param_1[3] + 2 + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + 0xc + *param_1) = uVar4;
  }
  iVar2 = param_1[3];
  psVar1 = (short *)(iVar2 + 4 + (param_2 & 0xffff) * 10);
  *psVar1 = *psVar1 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar2 + 4 + (param_2 & 0xffff) * 10;
}



int __thiscall FUN_100bdf90(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101d1480((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x14;
    FUN_102dafa0(iVar1 + 0x14,iVar1,iVar2 * 0x14);
  }
  return param_2;
}



void __thiscall FUN_100bdff0(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) {
    iVar3 = (uint)param_2 * 0x114 + *param_1;
    if (*(ushort *)(iVar3 + 0x110) != param_2) {
      uVar1 = *(ushort *)(iVar3 + 0x112);
      uVar2 = *(ushort *)(iVar3 + 0x110);
      if (uVar2 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar1;
      }
      else {
        *(ushort *)(*param_1 + 0x112 + (uint)uVar2 * 0x114) = uVar1;
      }
      if (uVar1 == 0xffff) {
        *(ushort *)((int)param_1 + 0xe) = uVar2;
      }
      else {
        *(ushort *)((uint)uVar1 * 0x114 + 0x110 + *param_1) = uVar2;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)(iVar3 + 0x112) = param_2;
      *(ushort *)(iVar3 + 0x110) = param_2;
    }
  }
  return;
}



void __thiscall FUN_100be0a0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_100bbba0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 10) = uVar2;
    FUN_100bbba0(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 10) = uVar2;
  FUN_100bbba0(param_2);
  return;
}



void __thiscall FUN_100be110(int param_1,uint param_2)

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
    uVar3 = DAT_10567a64;
    do {
      sVar9 = (short)param_2;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_10567a5c;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
      }
      if (puVar8[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_10567a5c;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
      }
      uVar1 = puVar8[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
        DAT_10567a64 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar6 = &DAT_10567a5c;
      }
      else {
        psVar6 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      if (sVar9 == *psVar6) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
        }
        uVar2 = puVar8[1];
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 0;
          FUN_100bb9a0(uVar10);
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
          }
          uVar7 = (uint)(ushort)puVar8[1];
          uVar3 = DAT_10567a64;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar4 = &DAT_10567a5c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 10);
        }
        if (puVar8[3] != 1) {
LAB_100be49b:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
            DAT_10567a64 = uVar3;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
            DAT_10567a64 = uVar3;
          }
          if (puVar8[1] == 0xffff) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 10);
          }
          if (puVar8[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10567a64 = uVar3 | 1;
              DAT_10567a5c = 0xffff;
              DAT_10567a5e = 0xffff;
              DAT_10567a60 = 0xffff;
              DAT_10567a62 = 1;
            }
            if (sVar5 == -1) {
              puVar4 = &DAT_10567a5c;
            }
            else {
              puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
            }
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 10) = 1;
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
            FUN_100bbaa0(uVar7);
            if ((DAT_10567a64 & 1) == 0) {
              DAT_10567a64 = DAT_10567a64 | 1;
              DAT_10567a5c = 0xffff;
              DAT_10567a5e = 0xffff;
              DAT_10567a60 = 0xffff;
              DAT_10567a62 = 1;
            }
            if (sVar9 == -1) {
              puVar8 = &DAT_10567a5c;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
            }
            uVar1 = puVar8[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10567a64 & 1) == 0) {
              DAT_10567a64 = DAT_10567a64 | 1;
              DAT_10567a5c = 0xffff;
              DAT_10567a5e = 0xffff;
              DAT_10567a60 = 0xffff;
              DAT_10567a62 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar8 = &DAT_10567a5c;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
            }
            uVar7 = (uint)(ushort)puVar8[1];
            uVar3 = DAT_10567a64;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10567a64 = uVar3 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 10);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = puVar8[3];
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 10) = 1;
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if ((short)uVar7 == -1) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 10) = 1;
          FUN_100bb9a0(uVar10);
          goto LAB_100beb96;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (sVar5 == -1) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 10);
        }
        if (puVar8[3] != 1) goto LAB_100be49b;
LAB_100be479:
        param_2 = uVar10;
        if ((short)uVar7 != -1) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          uVar3 = DAT_10567a64;
        }
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_10567a5c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
        }
        uVar2 = *puVar4;
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 0;
          FUN_100bbaa0(uVar10);
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10567a5c;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_10567a64;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 10);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
            DAT_10567a64 = uVar3;
          }
          if (sVar5 == -1) {
            puVar4 = &DAT_10567a5c;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
            DAT_10567a64 = uVar3;
          }
          if (*puVar4 == 0xffff) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 10);
          }
          if (puVar8[3] == 1) goto LAB_100be479;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (sVar5 == -1) {
          puVar4 = &DAT_10567a5c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
          DAT_10567a64 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 10);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            DAT_10567a64 = uVar3 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          FUN_100bb9a0(uVar7);
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_10567a5c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10567a64 & 1) == 0) {
            DAT_10567a64 = DAT_10567a64 | 1;
            DAT_10567a5c = 0xffff;
            DAT_10567a5e = 0xffff;
            DAT_10567a60 = 0xffff;
            DAT_10567a62 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10567a5c;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_10567a64;
        }
        if ((uVar3 & 1) == 0) {
          DAT_10567a64 = uVar3 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
        }
        if ((short)uVar10 == -1) {
          puVar8 = &DAT_10567a5c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 10);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = puVar8[3];
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 10) = 1;
        if ((DAT_10567a64 & 1) == 0) {
          DAT_10567a64 = DAT_10567a64 | 1;
          DAT_10567a5c = 0xffff;
          DAT_10567a5e = 0xffff;
          DAT_10567a60 = 0xffff;
          DAT_10567a62 = 1;
        }
        if ((short)uVar7 == -1) {
          puVar4 = &DAT_10567a5c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 10) = 1;
        FUN_100bbaa0(uVar10);
LAB_100beb96:
        param_2 = (uint)*(ushort *)(param_1 + 0x10);
        uVar3 = DAT_10567a64;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (param_2 & 0xffff) * 10) = 1;
  return;
}



undefined4 * __fastcall FUN_100bebd0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_103ebf14;
  param_1[1] = 0;
  param_1[2] = 0x40;
  param_1[3] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x500);
  param_1[1] = uVar1;
  param_1[5] = uVar1;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x40;
  param_1[0xd] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x100);
  param_1[0xe] = 0;
  param_1[0xb] = uVar1;
  param_1[0xf] = uVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100bec50(int *param_1)

{
  float *pfVar1;
  char *pcVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (*param_1 == 1) {
    if ((_DAT_10567a58 & 1) == 0) {
      _DAT_10567a58 = _DAT_10567a58 | 1;
      DAT_10567a4c = 0;
      DAT_10567a50 = 0;
      DAT_10567a54 = 0xbf800000;
    }
    pfVar1 = (float *)&DAT_10567a4c;
    if (DAT_10568038 != '\0') {
      pfVar1 = &DAT_10567f64;
    }
    Msg("%.2f %.2f %.2f\n",(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
  }
  else if (*param_1 == 4) {
    dVar3 = _atof((char *)param_1[0x103]);
    pcVar2 = "";
    if (2 < *param_1) {
      pcVar2 = (char *)param_1[0x104];
    }
    dVar4 = _atof(pcVar2);
    if (*param_1 < 4) {
      pcVar2 = "";
    }
    else {
      pcVar2 = (char *)param_1[0x105];
    }
    dVar5 = _atof(pcVar2);
    DAT_10567f6c = (float)dVar5;
    DAT_10567f64 = (float)dVar3;
    DAT_10567f68 = (float)dVar4;
    FUN_1034a2e0(&DAT_10567f64);
    if (DAT_10568038 != '\0') {
      FUN_100bc2c0();
      return;
    }
  }
  return;
}



void __fastcall FUN_100bef70(int *param_1)

{
  int iVar1;
  
  FUN_100bb180();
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



void __fastcall FUN_100beff0(int *param_1)

{
  int *piVar1;
  
  FUN_100bb180();
  piVar1 = param_1 + 3;
  FUN_100bb4c0();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  param_1[9] = *piVar1;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  FUN_100bb4c0();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0xffff;
  param_1[9] = *piVar1;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = *param_1;
  return;
}



void __fastcall FUN_100bf0b0(int param_1)

{
  FUN_100bd9b0();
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



void __thiscall FUN_100bf110(int param_1,uint param_2)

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
  if (sVar9 == -1) {
    return;
  }
  psVar4 = (short *)FUN_100b7600(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100b7600(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar11 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100b7600(param_2);
    uVar1 = *(ushort *)(iVar5 + 2);
    while( true ) {
      uVar11 = (uint)uVar1;
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      if (uVar1 == 0xffff) {
        psVar4 = &DAT_10567a5c;
      }
      else {
        psVar4 = (short *)(*(int *)(param_1 + 4) + uVar11 * 10);
      }
      if (*psVar4 == -1) break;
      puVar6 = (ushort *)FUN_100b7600(uVar11);
      uVar1 = *puVar6;
    }
  }
  psVar4 = (short *)FUN_100b7600(uVar11);
  if (*psVar4 == -1) {
    iVar5 = FUN_100b7600(uVar11);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100b7600(uVar11);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100b7600(uVar11);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + param_2 * 10) = *(undefined2 *)(iVar5 + 4);
  }
  sVar10 = (short)uVar11;
  if (sVar10 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100b7600(uVar11);
    psVar4 = (short *)FUN_100b7600(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar10) {
      iVar5 = FUN_100b7600(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar5 + 4) * 10) = uVar1;
    }
    else {
      iVar5 = FUN_100b7600(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar5 + 4) * 10) = uVar1;
    }
  }
  iVar5 = FUN_100b7600(uVar11);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar10 != sVar9) {
    iVar7 = FUN_100b7600(uVar3);
    iVar5 = uVar11 * 10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar5) = *(undefined2 *)(iVar7 + 4);
    iVar7 = FUN_100b7600(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar5) = *(undefined2 *)(iVar7 + 2);
    puVar8 = (undefined2 *)FUN_100b7600(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *puVar8;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar10;
    }
    else {
      iVar7 = FUN_100b7600(uVar3);
      psVar4 = (short *)FUN_100b7600(*(undefined2 *)(iVar7 + 4));
      if (*psVar4 == sVar9) {
        iVar7 = FUN_100b7600(uVar3);
        *(short *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar7 + 4) * 10) = sVar10;
      }
      else {
        iVar7 = FUN_100b7600(uVar3);
        *(short *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar7 + 4) * 10) = sVar10;
      }
    }
    psVar4 = (short *)FUN_100b7600(uVar11);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100b7600(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar6 * 10) = sVar10;
    }
    iVar7 = FUN_100b7600(uVar11);
    if (*(short *)(iVar7 + 2) != -1) {
      iVar7 = FUN_100b7600(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar7 + 2) * 10) = sVar10;
    }
    iVar7 = FUN_100b7600(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar5) = *(undefined2 *)(iVar7 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100be110(param_2);
  }
  return;
}



void __thiscall FUN_100bf390(int *param_1,ushort param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  
  FUN_100bdff0(param_3);
  iVar1 = *param_1;
  iVar2 = (param_3 & 0xffff) * 0x114 + iVar1;
  *(ushort *)(iVar2 + 0x112) = param_2;
  uVar4 = (undefined2)param_3;
  if (param_2 == 0xffff) {
    uVar3 = *(ushort *)((int)param_1 + 0xe);
    *(ushort *)(iVar2 + 0x110) = uVar3;
    *(undefined2 *)((int)param_1 + 0xe) = uVar4;
  }
  else {
    uVar3 = *(ushort *)((uint)param_2 * 0x114 + 0x110 + iVar1);
    *(ushort *)(iVar2 + 0x110) = uVar3;
    *(undefined2 *)((uint)param_2 * 0x114 + iVar1 + 0x110) = uVar4;
  }
  if (uVar3 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(undefined2 *)(param_1 + 3) = uVar4;
    return;
  }
  *(undefined2 *)((uint)uVar3 * 0x114 + 0x112 + iVar1) = uVar4;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return;
}



void __fastcall FUN_100bf430(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  FUN_100bb4c0();
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 0x1c) = *piVar1;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0xffff;
  FUN_100beff0();
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x68) = 0xffff;
  return;
}



void __thiscall FUN_100bf4a0(int param_1,int param_2)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int local_10;
  
  uVar2 = *(ushort *)(param_1 + 0x6a + param_2 * 2);
  iVar5 = (int)(0x100 / (longlong)(1 << ((byte)uVar2 & 0x1f)));
  local_10 = iVar5 * iVar5 + -1;
  if (-1 < local_10) {
    piVar7 = (int *)(param_1 + 0x20);
    do {
      uVar4 = FUN_100bb0b0();
      uVar6 = (uint)uVar4;
      iVar8 = uVar6 * 0x10;
      *(undefined2 *)(iVar8 + *piVar7) = (undefined2)param_2;
      *(short *)(*piVar7 + 2 + iVar8) = (short)local_10;
      *(undefined2 *)(*piVar7 + 4 + iVar8) = 0xffff;
      *(undefined4 *)(*piVar7 + 8 + iVar8) = 0xffffffff;
      uVar3 = *(ushort *)(param_1 + 0x58 + (uint)uVar2 * 2);
      FUN_100bd750((uint)uVar3,uVar6);
      iVar8 = *piVar7 + iVar8;
      *(undefined2 *)(iVar8 + 0xc) = 0xffff;
      iVar5 = (uint)uVar3 * 10;
      *(undefined2 *)(iVar8 + 0xe) = *(undefined2 *)(iVar5 + *(int *)(param_1 + 0x2c));
      *(ushort *)(iVar5 + *(int *)(param_1 + 0x2c)) = uVar4;
      if (*(ushort *)(iVar8 + 0xe) == 0xffff) {
        *(ushort *)(iVar5 + 2 + *(int *)(param_1 + 0x2c)) = uVar4;
      }
      else {
        *(ushort *)((uint)*(ushort *)(iVar8 + 0xe) * 0x10 + 0xc + *piVar7) = uVar4;
      }
      psVar1 = (short *)(iVar5 + 4 + *(int *)(param_1 + 0x2c));
      *psVar1 = *psVar1 + 1;
      if (*(int *)(param_1 + 0x48) != 0) {
        *(ushort *)(*(int *)(param_1 + 0x48) + uVar6 * 2) = uVar3;
      }
      local_10 = local_10 + -1;
    } while (-1 < local_10);
  }
  return;
}



void __thiscall FUN_100bf5b0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xffff) * 0x10;
  FUN_100bde30(*(undefined2 *)
                (param_1 + 0x58 +
                (uint)*(ushort *)
                       (param_1 + 0x6a + (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar1) * 2) *
                2),0xffff,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 8 + iVar1) = *(undefined4 *)(param_1 + 0x8c);
  return;
}



undefined4 __thiscall FUN_100bf600(int param_1,ushort param_2,char param_3,float param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  puVar1 = (ushort *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
  uVar6 = 4;
  iVar8 = 0x10;
  if (256.0 < param_4) {
    do {
      if ((int)(uint)puVar1[2] <= (int)uVar6) {
        uVar6 = (uint)puVar1[2];
        break;
      }
      iVar8 = iVar8 * 2;
      uVar6 = uVar6 + 1;
    } while ((float)(iVar8 * iVar8) < param_4);
  }
  uVar2 = *puVar1;
  uVar10 = (uint)uVar2;
  param_4 = -NAN;
  if (uVar2 != 0xffff) {
    param_4 = (float)(uint)*(ushort *)
                            (param_1 + 0x6a +
                            (uint)*(ushort *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 0x20)) * 2);
    if (((param_3 == '\0') && ((int)uVar6 < 8)) && ((int)(uVar6 - (int)param_4) < 2)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if ((param_4 == (float)uVar6) || (bVar4)) {
      FUN_100bf5b0(uVar10);
      return 0;
    }
  }
  uVar5 = 0xffff;
  puVar7 = (ushort *)(param_1 + 0x58 + uVar6 * 2);
  for (; -1 < (int)uVar6; uVar6 = uVar6 - 1) {
    uVar3 = *(ushort *)(*(int *)(param_1 + 0x2c) + (uint)*puVar7 * 10);
    uVar5 = (uint)uVar3;
    if ((uVar3 != 0xffff) &&
       (*(int *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 0x20)) != *(int *)(param_1 + 0x8c)))
    break;
    puVar7 = puVar7 + -1;
  }
  if (uVar2 != 0xffff) {
    if ((int)uVar6 <= (int)param_4) {
      FUN_100bf5b0(uVar10);
      return 0;
    }
    iVar8 = uVar10 * 0x10 + *(int *)(param_1 + 0x20);
    uVar2 = *(ushort *)(iVar8 + 4);
    if (uVar2 != 0xffff) {
      *(undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10) = 0xffff;
      *(undefined2 *)(iVar8 + 4) = 0xffff;
    }
  }
  if ((ushort)uVar5 == 0xffff) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x20);
  iVar9 = uVar5 * 0x10;
  uVar2 = *(ushort *)(iVar8 + 4 + iVar9);
  if (uVar2 != 0xffff) {
    *(undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10) = 0xffff;
    *(undefined2 *)(iVar8 + iVar9 + 4) = 0xffff;
  }
  *puVar1 = (ushort)uVar5;
  *(ushort *)(*(int *)(param_1 + 0x20) + 4 + iVar9) = param_2;
  FUN_100bf5b0(uVar5);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100bf790(int param_1,uint param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int unaff_EBP;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 auStack_26 [2];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  uVar2 = param_2;
  puVar7 = (undefined4 *)((param_2 & 0xffff) * 0x114 + _DAT_10567f8c);
  if ((puVar7[0x27] != *(int *)(PTR_DAT_10503500 + 4)) && ((*(byte *)(puVar7 + 2) & 1) == 0)) {
    iVar4 = FUN_100b82c0(param_2);
    if (((iVar4 == 2) || (iVar4 == 1)) && (puVar7[0x2c] != 0xff)) {
      uVar5 = FUN_100ac9a0(*puVar7);
      cVar3 = FUN_100ba8d0(uVar5);
      if (cVar3 == '\0') {
        cVar3 = FUN_100ba880(uVar5);
        if (cVar3 == '\0') {
          FUN_100baa10(uVar5,local_24,&param_2);
          FUN_100bc7e0(uVar5,uVar2,local_24,param_2,local_c,local_18);
          cVar3 = (**(code **)(*DAT_1054ca0c + 0x88))(local_c,local_18);
          if (cVar3 == '\0') {
            uVar6 = (undefined2)uVar2;
            if (unaff_EBP == 2) {
              iVar4 = FUN_100bdf90(*(undefined4 *)(param_1 + 0x10));
              puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + iVar4 * 0x14);
              *puVar1 = uVar6;
              fVar8 = (float10)FUN_100bc110(auStack_26 + -6,uStack_4);
              *(float *)(puVar1 + 2) = (float)fVar8;
              puVar7[0x27] = *(undefined4 *)(PTR_DAT_10503500 + 4);
              return;
            }
            iVar4 = FUN_100bdf90(*(undefined4 *)(param_1 + 0x24));
            puVar1 = (undefined2 *)(*(int *)(param_1 + 0x18) + iVar4 * 0x14);
            *(undefined4 *)(puVar1 + 2) = 0;
            *puVar1 = uVar6;
          }
        }
      }
    }
  }
  return;
}



void __fastcall FUN_100bf900(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *local_10;
  int local_c;
  
  iVar3 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x2c);
  FUN_103534a0(iVar3);
  iVar10 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x30) < iVar4 + 1) {
        FUN_1016cb60((iVar4 - *(int *)(param_1 + 0x30)) + 1);
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      iVar6 = (*(int *)(param_1 + 0x38) - iVar4) + -1;
      *(int *)(param_1 + 0x3c) = *piVar1;
      if (0 < iVar6) {
        iVar8 = *piVar1 + iVar4 * 4;
        FUN_102dafa0(iVar8 + 4,iVar8,iVar6 * 4);
      }
      piVar9 = (int *)(*piVar1 + iVar4 * 4);
      if (piVar9 != (int *)0x0) {
        *piVar9 = iVar10;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar3);
  }
  local_c = iVar3 + -1;
  if (0 < local_c) {
    iVar10 = 0;
    do {
      iVar6 = *(int *)(param_1 + 4);
      iVar4 = iVar10 * 4;
      fVar2 = *(float *)(iVar6 + 4 + *(int *)(*piVar1 + iVar10 * 4) * 0x14);
      iVar7 = iVar10 + 1;
      iVar8 = iVar7;
      if (3 < local_c) {
        piVar9 = (int *)(*piVar1 + 0xc + iVar4);
        do {
          if (fVar2 < *(float *)(iVar6 + 4 + piVar9[-2] * 0x14)) {
            fVar2 = *(float *)(iVar6 + 4 + piVar9[-2] * 0x14);
            iVar10 = iVar8;
          }
          if (fVar2 < *(float *)(iVar6 + 4 + piVar9[-1] * 0x14)) {
            iVar10 = iVar8 + 1;
            fVar2 = *(float *)(iVar6 + 4 + piVar9[-1] * 0x14);
          }
          if (fVar2 < *(float *)(iVar6 + 4 + *piVar9 * 0x14)) {
            iVar10 = iVar8 + 2;
            fVar2 = *(float *)(iVar6 + 4 + *piVar9 * 0x14);
          }
          if (fVar2 < *(float *)(iVar6 + 4 + piVar9[1] * 0x14)) {
            iVar10 = iVar8 + 3;
            fVar2 = *(float *)(iVar6 + 4 + piVar9[1] * 0x14);
          }
          iVar8 = iVar8 + 4;
          piVar9 = piVar9 + 4;
        } while (iVar8 < iVar3 + -3);
      }
      if (iVar8 < iVar3) {
        local_10 = (int *)(*piVar1 + iVar8 * 4);
        do {
          if (fVar2 < *(float *)(iVar6 + 4 + *local_10 * 0x14)) {
            fVar2 = *(float *)(iVar6 + 4 + *local_10 * 0x14);
            iVar10 = iVar8;
          }
          local_10 = local_10 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
      }
      iVar6 = *piVar1;
      uVar5 = *(undefined4 *)(iVar6 + iVar4);
      local_c = local_c + -1;
      *(undefined4 *)(iVar6 + iVar4) = *(undefined4 *)(iVar6 + iVar10 * 4);
      *(undefined4 *)(iVar6 + iVar10 * 4) = uVar5;
      iVar10 = iVar7;
    } while (iVar7 < iVar3 + -1);
  }
  return;
}



int __thiscall FUN_100bfad0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CVisibleShadowList::FindShadows",0,
             "Shadow_Rendering",false,4);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x54))(param_3,param_4,param_1);
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    FUN_100bf900();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar1;
}



int __fastcall FUN_100bfb40(int param_1)

{
  FUN_10121400();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0xffff;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  *(undefined2 *)(param_1 + 0x12) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0xffff;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  *(undefined2 *)(param_1 + 0x3a) = 0xffff;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  *(undefined2 *)(param_1 + 0x4c) = 0xffff;
  return param_1;
}



void __fastcall FUN_100bfbc0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  char acStack_40 [64];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::InitDepthTextureShadows",0,
             "Flashlight Shadows",false,4);
  if ((*(char *)(param_1 + 0x13c) == '\0') ||
     (*(int *)(param_1 + 0x138) != *(int *)(DAT_10567e5c + 0x30))) {
    *(undefined1 *)(param_1 + 0x13c) = 1;
    uStack_44 = (**(code **)(*DAT_105c5ea4 + 0xec))();
    uVar3 = (**(code **)(*DAT_105c5ea4 + 0xf0))();
    (**(code **)(*DAT_105c5e94 + 0x13c))();
    FUN_102d7a00(*(undefined4 *)(DAT_10567e5c + 0x30),*(undefined4 *)(DAT_10567e5c + 0x30),5,uVar3,2
                 ,0,"_rt_ShadowDummy");
    FUN_100bdd00();
    piVar1 = (int *)(param_1 + 0x154);
    *(undefined4 *)(param_1 + 0x160) = 0;
    if (-1 < *(int *)(param_1 + 0x15c)) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
    *(int *)(param_1 + 0x164) = *piVar1;
    iStack_48 = 0;
    if (0 < *(int *)(param_1 + 0x168)) {
      do {
        iVar2 = iStack_48;
        FUN_10121400();
        _sprintf(acStack_40,"_rt_ShadowDepthTexture_%d",iVar2);
        FUN_102d7a00(*(undefined4 *)(DAT_10567e5c + 0x30),*(undefined4 *)(DAT_10567e5c + 0x30),5,
                     uStack_44,2,0,acStack_40);
        if (iVar2 == 0) {
          uVar3 = (**(code **)(*piStack_4c + 0xc))();
          *(undefined4 *)(param_1 + 0x138) = uVar3;
          FUN_102dc590(uVar3);
        }
        iVar2 = *(int *)(param_1 + 0x14c);
        if (*(int *)(param_1 + 0x144) < iVar2 + 1) {
          FUN_1016cb60((iVar2 - *(int *)(param_1 + 0x144)) + 1);
        }
        *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
        iVar5 = *(int *)(param_1 + 0x140);
        iVar4 = (*(int *)(param_1 + 0x14c) - iVar2) + -1;
        *(int *)(param_1 + 0x150) = iVar5;
        if (0 < iVar4) {
          iVar5 = iVar5 + iVar2 * 4;
          FUN_102dafa0(iVar5 + 4,iVar5,iVar4 * 4);
        }
        if (*(int *)(param_1 + 0x140) + iVar2 * 4 != 0) {
          FUN_102d7b90(&piStack_4c);
        }
        iVar2 = *(int *)(param_1 + 0x160);
        if (*(int *)(param_1 + 0x158) < iVar2 + 1) {
          FUN_10026350((iVar2 - *(int *)(param_1 + 0x158)) + 1);
        }
        *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
        iVar5 = (*(int *)(param_1 + 0x160) - iVar2) + -1;
        *(int *)(param_1 + 0x164) = *piVar1;
        if (0 < iVar5) {
          iVar4 = *piVar1 + iVar2;
          FUN_102dafa0(iVar4 + 1,iVar4,iVar5);
        }
        if ((undefined1 *)(*piVar1 + iVar2) != (undefined1 *)0x0) {
          *(undefined1 *)(*piVar1 + iVar2) = 0;
        }
        FUN_102d7930();
        iStack_48 = iStack_48 + 1;
      } while (iStack_48 < *(int *)(param_1 + 0x168));
    }
    (**(code **)(*DAT_105c5e94 + 0x140))();
    *(undefined1 *)(param_1 + 0x13c) = 1;
  }
  *(undefined1 *)(param_1 + 0x134) = 1;
                    // WARNING: Could not recover jumptable at 0x100bfe01. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_100bfe10(int *param_1)

{
  float *pfVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    piVar4 = (int *)FUN_100d80e0(iVar6);
    piVar4[1] = 0;
    piVar4[6] = 0;
    pfVar1 = (float *)(piVar4 + 9);
    *(undefined1 *)(piVar4 + 0xb) = 0;
    *(undefined1 *)(piVar4 + 0xd) = 0;
    if (*pfVar1 != -1.0) {
      (**(code **)(piVar4[7] + 4))(pfVar1);
      *pfVar1 = -1.0;
    }
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      FUN_100d72b0();
      FUN_10046ec0(iVar3);
    }
    iVar6 = iVar6 + 1;
    *piVar4 = 0;
  } while (iVar6 < 2);
  uVar2 = *(ushort *)(param_1 + 0xe);
  while (uVar2 != 0xffff) {
    uVar5 = (uint)uVar2;
    uVar2 = *(ushort *)(uVar5 * 0x114 + 0x112 + param_1[0xb]);
    (**(code **)(*param_1 + 0x44))(uVar5);
  }
  if ((char)param_1[0x36] != '\0') {
    FUN_100bf430();
  }
  FUN_102dc590(0xffffffff);
  return;
}



int __thiscall FUN_100bfee0(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x204];
  iVar2 = param_1[1];
  if (iVar2 < iVar3 + 1) {
    if (param_1[2] < 0) {
      FUN_1021d2d0(param_1[3]);
    }
    FUN_1016cb60((iVar3 - iVar2) + 1);
  }
  param_1[0x204] = param_1[0x204] + 1;
  iVar3 = (param_1[0x204] - param_2) + -1;
  param_1[0x205] = *param_1;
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



void __thiscall FUN_100bff90(int param_1,int *param_2,uint param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  float unaff_EBX;
  int iVar11;
  float unaff_EBP;
  float10 fVar12;
  undefined4 unaff_retaddr;
  float fStack_928;
  undefined4 uStack_924;
  float local_920;
  float fStack_91c;
  float fStack_918;
  float local_914;
  float fStack_910;
  float fStack_90c;
  float local_908;
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float afStack_8f4 [4];
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  undefined1 *puStack_8d8;
  float fStack_8d4;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  int iStack_8b4;
  undefined1 auStack_8b0 [8];
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  undefined1 auStack_89c [12];
  undefined4 uStack_890;
  undefined4 uStack_880;
  undefined1 auStack_864 [8];
  undefined1 auStack_85c [48];
  int iStack_82c;
  undefined4 uStack_828;
  undefined **ppuStack_824;
  undefined1 *puStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined1 auStack_810 [2036];
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  
  if (*(int *)(DAT_105960c4 + 0x30) != 0) {
    FUN_100b66b0(param_2,param_4,param_5);
  }
  uVar7 = (**(code **)(*param_2 + 8))(&local_920,&local_914,&local_908);
  FUN_1034ac50(uVar7);
  local_914 = local_914 * -1.0;
  fStack_910 = fStack_910 * -1.0;
  fStack_90c = fStack_90c * -1.0;
  pfVar8 = (float *)FUN_100bc3b0(param_3);
  fStack_8dc = *pfVar8;
  puStack_8d8 = (undefined1 *)pfVar8[1];
  fStack_8d4 = pfVar8[2];
  iVar10 = 0;
  pfVar8 = &fStack_918;
  fStack_8a8 = local_920 * fStack_8dc + fStack_918 * fStack_8d4 + fStack_91c * (float)puStack_8d8;
  fStack_8a4 = local_914 * fStack_8dc + fStack_910 * (float)puStack_8d8 + fStack_90c * fStack_8d4;
  fStack_8a0 = fStack_904 * (float)puStack_8d8 + fStack_900 * fStack_8d4 + local_908 * fStack_8dc;
  afStack_8f4[0] = *param_5 - *param_4;
  afStack_8f4[1] = param_5[1] - param_4[1];
  afStack_8f4[2] = param_5[2] - param_4[2];
  fStack_928 = 0.0;
  do {
    fVar3 = pfVar8[-2] * fStack_8dc + fStack_8d4 * *pfVar8 + pfVar8[-1] * (float)puStack_8d8;
    fVar1 = afStack_8f4[iVar10];
    fVar2 = (pfVar8[-2] - fVar3 * fStack_8dc) * fVar1;
    fVar4 = (pfVar8[-1] - (float)puStack_8d8 * fVar3) * fVar1;
    fVar1 = fVar1 * (*pfVar8 - fStack_8d4 * fVar3);
    fVar3 = fVar4 * fVar4 + fVar1 * fVar1 + fVar2 * fVar2;
    if (fStack_928 < fVar3) {
      fStack_8cc = fVar2;
      fStack_8c8 = fVar4;
      fStack_8c4 = fVar1;
      fStack_928 = fVar3;
    }
    iVar10 = iVar10 + 1;
    pfVar8 = pfVar8 + 3;
  } while (iVar10 != 3);
  FUN_1034a2e0(&fStack_8cc);
  fStack_8c0 = fStack_8c8 * fStack_8d4 - fStack_8c4 * (float)puStack_8d8;
  fStack_8bc = fStack_8c4 * fStack_8dc - fStack_8d4 * fStack_8cc;
  fStack_8b8 = (float)puStack_8d8 * fStack_8cc - fStack_8c8 * fStack_8dc;
  fStack_8fc = ABS(fStack_904 * fStack_8bc + fStack_900 * fStack_8b8 + local_908 * fStack_8c0) *
               afStack_8f4[2] +
               ABS(fStack_910 * fStack_8bc + local_914 * fStack_8c0 + fStack_90c * fStack_8b8) *
               afStack_8f4[1] +
               ABS(fStack_8bc * fStack_91c + fStack_8c0 * local_920 + fStack_8b8 * fStack_918) *
               afStack_8f4[0] + 4.0;
  fStack_8f8 = ABS(fStack_8c4 * fStack_900 + local_908 * fStack_8cc + fStack_904 * fStack_8c8) *
               afStack_8f4[2] +
               ABS(fStack_8c8 * fStack_91c + fStack_8cc * local_920 + fStack_8c4 * fStack_918) *
               afStack_8f4[0] +
               ABS(fStack_910 * fStack_8c8 + fStack_90c * fStack_8c4 + local_914 * fStack_8cc) *
               afStack_8f4[1] + 4.0;
  fVar12 = (float10)FUN_100b6530(param_2,param_4,param_5,&fStack_8a8,0x3f800000,afStack_8f4);
  fStack_928 = (float)fVar12;
  pfVar8 = (float *)(**(code **)(*param_2 + 4))();
  afStack_8f4[3] =
       local_908 * afStack_8f4[2] +
       local_914 * afStack_8f4[1] + local_920 * afStack_8f4[0] + *pfVar8;
  iVar11 = (param_3 & 0xffff) * 0x114;
  fStack_8e4 = fStack_904 * afStack_8f4[2] +
               fStack_910 * afStack_8f4[1] + fStack_91c * afStack_8f4[0] + pfVar8[1];
  fStack_8e0 = afStack_8f4[2] * fStack_900 +
               afStack_8f4[1] * fStack_90c + fStack_918 * afStack_8f4[0] + pfVar8[2];
  FUN_100b6620(afStack_8f4 + 3,&fStack_8dc);
  iVar10 = *(int *)(param_1 + 0x2c);
  FUN_1034f110(auStack_89c,1.0 / fStack_8fc,1.0 / fStack_8f8,0x3f800000);
  uStack_880 = 0x3f000000;
  uStack_890 = 0x3f000000;
  FUN_1034ec40(auStack_89c,iVar10 + 0xc + iVar11,auStack_85c);
  iVar10 = *(int *)(param_1 + 0x2c);
  *(float *)(iVar10 + 0x4c + iVar11) = fStack_8fc;
  *(float *)(iVar10 + iVar11 + 0x50) = fStack_8f8;
  FUN_1034ec20(auStack_85c,*(int *)(param_1 + 0x2c) + 0xcc + iVar11);
  uStack_924 = *(undefined4 *)(param_1 + 0xdc);
  uVar6 = (**(code **)(*param_2 + 0x18))();
  if (uVar6 == 0xffff) {
    cVar5 = '\0';
  }
  else {
    uVar6 = *(ushort *)((uint)uVar6 * 0x114 + 8 + *(int *)(param_1 + 0x2c));
    if ((uVar6 & 4) == 0) {
      cVar5 = (-((uVar6 & 0x10) != 0) & 3U) + 1;
    }
    else {
      cVar5 = (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
    }
  }
  (**(code **)(*param_2 + 0x54))(&uStack_924,cVar5);
  fVar1 = unaff_EBX + unaff_EBP;
  puStack_820 = auStack_810;
  puStack_c = auStack_810;
  uStack_814 = 0;
  uStack_10 = 0;
  ppuStack_824 = &PTR_LAB_103ebfbc;
  uStack_81c = 0x200;
  uStack_818 = 0xffffffff;
  FUN_100b8370(&ppuStack_824,afStack_8f4 + 1,fVar1);
  uVar7 = uStack_10;
  puStack_8d8 = puStack_820;
  if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
    iStack_8b4 = *(int *)(param_1 + 0x2c) + iVar11;
    fStack_8bc = *DAT_1054ca3c;
    uVar9 = (**(code **)(*param_2 + 4))();
    (**(code **)((int)fStack_8bc + 0xc))
              (*(undefined2 *)(iStack_8b4 + 4),afStack_8f4 + 1,&fStack_8e4,auStack_864,&fStack_904,
               uVar7,puStack_8d8,fVar1,unaff_EBP,0x43700000,uVar9);
    FUN_100b8030(param_2,unaff_retaddr,&fStack_928,param_2,param_3,auStack_8b0);
  }
  *(float *)(*(int *)(param_1 + 0x2c) + 0xb4 + iVar11) = fVar1;
  *(float *)(*(int *)(param_1 + 0x2c) + 0xb8 + iVar11) = unaff_EBP;
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x4c))
            (*(undefined2 *)(*(int *)(param_1 + 0x2c) + 6 + iVar11),uVar7,puStack_8d8);
  uStack_1c = 0;
  if (-1 < (int)ppuStack_824) {
    if (iStack_82c != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_82c);
      iStack_82c = 0;
    }
    uStack_828 = 0;
  }
  if ((-1 < (int)ppuStack_824) && (iStack_82c != 0)) {
    iStack_18 = iStack_82c;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_82c);
  }
  return;
}



void __thiscall FUN_100c0630(int param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  byte bVar7;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar8;
  undefined2 uVar9;
  undefined **ppuStack_81c;
  undefined1 *puStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined1 auStack_808 [2044];
  uint uStack_c;
  int iStack_8;
  undefined1 *puStack_4;
  
  uVar9 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar8 = (uint)param_2 * 0x114 + *(int *)(param_1 + 0x2c);
  cVar3 = (**(code **)(*DAT_1054ca3c + 0x74))();
  if (cVar3 != '\0') {
    (**(code **)(*DAT_1054ca3c + 0x10))(*(undefined2 *)(iVar8 + 4),iVar8 + 0xc,0,0);
    return;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::BuildFlashlight",0,
             "Flashlight Shadows",false,4);
  uVar2 = *(uint *)(iVar8 + 0xa0);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar1;
  }
  bVar7 = (byte)((ushort)*(undefined2 *)(iVar8 + 8) >> 9) & 1;
  puStack_818 = auStack_808;
  ppuStack_81c = &PTR_LAB_103ebfbc;
  uStack_814 = 0x200;
  uStack_810 = 0xffffffff;
  uStack_80c = 0;
  iStack_8 = 0;
  puStack_4 = puStack_818;
  if ((bVar7 == 0) && ((*(int *)(DAT_10567afc + 0x30) == 0 || (iVar5 != 0)))) {
LAB_100c07a2:
    iVar5 = iStack_8;
    (**(code **)(*DAT_1054ca3c + 0x38))(*(undefined2 *)(iVar8 + 4),0);
    (**(code **)(*DAT_1054ca3c + 0x38))(*(undefined2 *)(iVar8 + 4),1);
  }
  else {
    (**(code **)(*DAT_1054ca3c + 0x50))(*(undefined2 *)(iVar8 + 4));
    FUN_100b5ed0(&ppuStack_81c);
    iVar5 = iStack_8;
    if (bVar7 == 0) goto LAB_100c07a2;
    (**(code **)(*DAT_1054ca3c + 0x10))(*(undefined2 *)(iVar8 + 4),iVar8 + 0xc,iStack_8,puStack_818)
    ;
  }
  if ((char)uVar9 != '\0') {
    if ((char)((ushort)uVar9 >> 8) == '\0') {
      pcVar6 = *(code **)(*(int *)PTR_DAT_10503be8 + 0x50);
      uStack_c = (uint)*(ushort *)(iVar8 + 6);
    }
    else {
      FUN_10012b90();
      iVar8 = FUN_1001a210();
      while (iVar8 != 0) {
        iVar5 = *DAT_1054ca28;
        uVar4 = (**(code **)(*(int *)(iVar8 + 4) + 0x20))();
        iVar5 = (**(code **)(iVar5 + 0x24))(uVar4);
        if (iVar5 == 1) {
          (**(code **)(*unaff_EBX + 0x60))(uStack_c,iVar8 + 4,0);
        }
        else if (iVar5 == 3) {
          (**(code **)(*unaff_EBX + 0x60))(uStack_c,iVar8 + 4,2);
        }
        uVar2 = *(uint *)(iVar8 + 0x1e4);
        if (((uVar2 == 0xffffffff) ||
            (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
           || (piVar1[1] != uVar2 >> 0xc)) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar1;
        }
      }
      iVar5 = FUN_10012b90();
      iVar8 = *DAT_1054ca28;
      uVar4 = (**(code **)(*(int *)(iVar5 + 4) + 0x20))();
      iVar8 = (**(code **)(iVar8 + 0x24))(uVar4);
      if (iVar8 == 1) {
        iVar5 = FUN_10012b90();
        if (iVar5 == 0) {
          iVar5 = 0;
          unaff_ESI = 0;
        }
        else {
          iVar5 = iVar5 + 4;
          unaff_ESI = 0;
        }
      }
      else {
        if (iVar8 != 3) goto LAB_100c091a;
        iVar5 = FUN_10012b90();
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = iVar5 + 4;
        }
        unaff_ESI = 2;
      }
      pcVar6 = *(code **)(*unaff_EBX + 0x60);
    }
    (*pcVar6)(uStack_c,iVar5,unaff_ESI);
  }
LAB_100c091a:
  FUN_100bdd60();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



uint __thiscall FUN_100c0940(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_EDI;
  int iVar10;
  uint local_4;
  
  puVar9 = (undefined4 *)((param_3 & 0xffff) * 0x114 + *(int *)(param_1 + 0x2c));
  if ((*(char *)(puVar9 + 0x29) == '\0') ||
     (uVar5 = param_2 >> 5, (puVar9[uVar5 + 0x2a] & 1 << ((byte)param_2 & 0x1f)) != 0)) {
    uVar2 = *(ushort *)(puVar9 + 2);
    *(ushort *)(puVar9 + 2) = uVar2 & 0xfeff;
    if ((uVar2 & 0x100) != 0) {
      (**(code **)(*DAT_1054ca3c + 8))
                (*(undefined2 *)(puVar9 + 1),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),param_3 & 0xffff);
    }
    bVar1 = *(byte *)(puVar9 + 2);
    local_4 = CONCAT31(local_4._1_3_,bVar1 >> 6) & 0xffffff01;
    cVar4 = FUN_100bf600(*(undefined2 *)(puVar9 + 0x25),local_4,param_4);
    uVar8 = (uint)*(ushort *)(puVar9 + 0x25);
    param_4 = CONCAT31(param_4._1_3_,cVar4);
    uVar5 = uVar8 * 5;
    if (*(short *)(*(int *)(param_1 + 0x4c) + uVar8 * 10) != -1) {
      if ((cVar4 == '\0') && ((bVar1 >> 6 & 1) == 0)) {
        if ((uVar2 & 0x100) != 0) {
          FUN_100b7710(uVar8,&param_2,&param_3,&local_4,&param_4);
          uVar5 = local_4;
          iVar10 = param_4;
          FUN_100b5fb0(*(undefined2 *)(puVar9 + 1),param_2,param_3,local_4,param_4);
          uVar5 = FUN_100b6010(puVar9,param_2,param_3,uVar5,iVar10);
          return uVar5 & 0xffffff00;
        }
      }
      else {
        uVar6 = FUN_100ac9a0(*puVar9);
        piVar7 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))();
        }
        FUN_100b7710(*(undefined2 *)(puVar9 + 0x25),&param_3,&param_2,&param_4,&local_4);
        uVar5 = param_3;
        iVar10 = param_4;
        uVar8 = local_4;
        (**(code **)(*piVar7 + 0x98))(param_3,param_2);
        (**(code **)(*piVar7 + 0x30))(1,0,0);
        (**(code **)(*piVar7 + 0x50))(0);
        (**(code **)(*piVar7 + 0x60))(puVar9 + 0x33);
        cVar4 = FUN_100bce00(uVar6,puVar9,0);
        if (cVar4 == '\0') {
          DevMsg(
                "Didn\'t draw shadow hierarchy.. bad shadow texcoords probably going to happen..grab Brian!\n"
                );
        }
        if ((*(ushort *)(puVar9 + 2) & 8) == 0) {
          *(ushort *)(puVar9 + 2) = *(ushort *)(puVar9 + 2) & 0xffbf;
        }
        FUN_100b5fb0(*(undefined2 *)(puVar9 + 1),uVar8,iVar10,unaff_EDI,uVar5);
        pcVar3 = *(code **)(*piVar7 + 0xc);
        puVar9[0x2f] = ((float)(int)uVar8 + 0.5) * 0.0009765625;
        puVar9[0x30] = ((float)iVar10 + 0.5) * 0.0009765625;
        puVar9[0x31] = ((float)unaff_EDI - 1.0) * 0.0009765625;
        puVar9[0x32] = ((float)(int)uVar5 - 1.0) * 0.0009765625;
        (*pcVar3)();
        uVar5 = (**(code **)(*piVar7 + 4))();
      }
      return uVar5 & 0xffffff00;
    }
    uVar5 = FUN_100bac30(param_2,param_3);
  }
  return uVar5 & 0xffffff00;
}



void __thiscall FUN_100c0bf0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::ComputeShadowTextures",0,
             "Shadow_Rendering",false,4);
  piVar6 = DAT_105c5e5c;
  if (((*(char *)(param_1 + 0xd8) == '\0') || (*(int *)(DAT_10567ea4 + 0x30) == 0)) ||
     (*(int *)(DAT_10567f34 + 0x30) == 0)) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  (**(code **)(*DAT_105c5e5c + 100))();
  iVar3 = FUN_100bfad0(param_2,param_3,param_4);
  if (iVar3 == 0) {
    (**(code **)(*piVar6 + 0x68))();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_10022950(DAT_105c5e94);
  (**(code **)(*param_3 + 0x124))(0xff,0xff,0xff,0);
  (**(code **)(*param_3 + 0x154))();
  (**(code **)(*param_3 + 0xa4))(0);
  (**(code **)(*param_3 + 0x50))(1);
  (**(code **)(*param_3 + 0x54))();
  (**(code **)(*param_3 + 0x7c))();
  (**(code **)(*param_3 + 0x94))(0x3f800000,0xbf800000,0x3f800000);
  iVar3 = 0x3ff00000;
  uVar7 = 0;
  (**(code **)(*param_3 + 0x80))(0,0,0x3ff0000000000000,0x3ff0000000000000,0xc0c3878000000000,0);
  (**(code **)(*param_3 + 0x50))(0);
  (**(code **)(*param_3 + 0x54))();
  (**(code **)(*param_3 + 0x1a8))(*(undefined4 *)(param_1 + 0x48));
  if (*(char *)(param_1 + 0xd9) != '\0') {
    (**(code **)(*param_3 + 0x30))(1,0,0);
    *(undefined1 *)(param_1 + 0xd9) = 0;
  }
  iVar5 = 0;
  iVar4 = 0;
  uVar9 = CONCAT44(iVar3,*(undefined4 *)(DAT_10567eec + 0x30));
  if (0 < iVar3) {
    do {
      puVar1 = (undefined2 *)(DAT_105680dc + *(int *)(DAT_10568104 + iVar5 * 4) * 0x14);
      if (iVar4 < (int)uVar9) {
        cVar2 = FUN_100c0940((int)uVar7,*puVar1,*(undefined4 *)(puVar1 + 2));
        if (cVar2 != '\0') {
          iVar4 = iVar4 + 1;
        }
      }
      else {
        FUN_100bac30((int)uVar7,*puVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)((ulonglong)uVar9 >> 0x20));
  }
  uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
  (**(code **)(*param_3 + 0x1b0))();
  (**(code **)(*param_3 + 0x50))(1);
  (**(code **)(*param_3 + 0x58))();
  piVar6 = (int *)0x0;
  (**(code **)(*param_3 + 0x50))();
  (**(code **)(*param_3 + 0x58))();
  (**(code **)(*param_3 + 0xa4))(uVar8);
  (**(code **)(*param_3 + 0xa4))(uVar8);
  (**(code **)(*param_3 + 0x120))(0,0,0);
  (**(code **)(*param_3 + 0xc))();
  (**(code **)(*param_3 + 4))();
  (**(code **)(*piVar6 + 0x68))();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 __thiscall FUN_100c0ec0(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100bb210(param_2,&local_4,&param_2);
  uVar3 = FUN_100bb6e0();
  FUN_100be0a0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 10);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



ushort __thiscall FUN_100c0f20(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  ushort uVar5;
  undefined2 *puVar6;
  uint local_4;
  
  local_4 = (uint)param_1 & 0xffffff00;
  uVar5 = *(ushort *)(param_1 + 4);
  uVar3 = 0xffff;
  while( true ) {
    while( true ) {
      uVar2 = uVar5;
      if (uVar2 == 0xffff) {
        uVar5 = FUN_100bb6e0();
        FUN_100be0a0((uint)uVar5,uVar3,local_4);
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
        puVar6 = (undefined2 *)(param_1[1] + 8 + (uint)uVar5 * 10);
        if (puVar6 != (undefined2 *)0x0) {
          *puVar6 = *param_2;
        }
        return uVar5;
      }
      iVar1 = (uint)uVar2 * 10;
      cVar4 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
      local_4._1_3_ = (uint3)(local_4 >> 8);
      uVar3 = uVar2;
      if (cVar4 == '\0') break;
      local_4 = CONCAT31(local_4._1_3_,1);
      if ((DAT_10567a64 & 1) == 0) {
        DAT_10567a64 = DAT_10567a64 | 1;
        DAT_10567a5c = 0xffff;
        DAT_10567a5e = 0xffff;
        DAT_10567a60 = 0xffff;
        DAT_10567a62 = 1;
      }
      uVar5 = DAT_10567a5c;
      if (uVar2 != 0xffff) {
        uVar5 = *(ushort *)(param_1[1] + iVar1);
      }
    }
    cVar4 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
    if (cVar4 == '\0') break;
    local_4 = (uint)local_4._1_3_ << 8;
    if ((DAT_10567a64 & 1) == 0) {
      DAT_10567a64 = DAT_10567a64 | 1;
      DAT_10567a5c = 0xffff;
      DAT_10567a5e = 0xffff;
      DAT_10567a60 = 0xffff;
      DAT_10567a62 = 1;
    }
    if (uVar2 == 0xffff) {
      puVar6 = &DAT_10567a5c;
    }
    else {
      puVar6 = (undefined2 *)(param_1[1] + iVar1);
    }
    uVar5 = puVar6[1];
  }
  return 0xffff;
}



ushort __fastcall FUN_100c1080(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = FUN_100bb800(0);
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



ushort __thiscall FUN_100c1100(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_100bb530(0);
  if (uVar1 == 0xffff) {
    return 0xffff;
  }
  FUN_100bf390(param_2,uVar1);
  puVar2 = (undefined4 *)((uint)uVar1 * 0x114 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xffffffff;
    FUN_10121400();
    puVar2[0x28] = 0xffffffff;
    if (puVar2 + 0x2a != (undefined4 *)0x0) {
      puVar2[0x2a] = 0;
    }
  }
  return uVar1;
}



void __thiscall FUN_100c1170(int param_1,uint param_2)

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
    FUN_100bdee0(*(undefined2 *)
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
  FUN_102e2110(param_2);
  *(undefined2 *)(iVar4 + 8 + *piVar1) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x14) = (short)param_2;
  return;
}



void __fastcall FUN_100c1220(int param_1)

{
  int iVar1;
  
  FUN_102d7930();
  FUN_102d7930();
  FUN_100918b0();
  FUN_100bdd00();
  if (-1 < *(int *)(param_1 + 0x148)) {
    iVar1 = *(int *)(param_1 + 0x140);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x140) = 0;
    }
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  FUN_100918b0();
  FUN_100bf0b0();
  FUN_100bf0b0();
  FUN_100bef70();
  FUN_100bb4c0();
  if (-1 < *(int *)(param_1 + 0x54)) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x4c) = 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  FUN_102d7930();
  FUN_100bd810();
  if (-1 < *(int *)(param_1 + 0x34)) {
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x2c) = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_102d7930();
  FUN_102d7800();
  FUN_102d7800();
  FUN_102d7800();
  FUN_102d7800();
  FUN_102d7800();
  FUN_1010d3e0();
  return;
}



undefined4 * __fastcall FUN_100c1350(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103ec07c;
  FUN_102d7c00(0,0,1);
  FUN_102d7c00(0,0,1);
  FUN_102d7c00(0,0,1);
  FUN_102d7c00(0,0,1);
  FUN_102d7c00(0,0,1);
  FUN_10121400();
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0xffff;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3a) = 0xffff;
  *(undefined2 *)(param_1 + 0xf) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0x11] = param_1[0xb];
  FUN_100bfb40();
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x39] = &LAB_100b5df0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xf6) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xfa) = 0xffff;
  param_1[0x3f] = param_1[0x3a];
  param_1[0x40] = &LAB_100b5df0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined2 *)(param_1 + 0x44) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x116) = 0xffff;
  param_1[0x46] = param_1[0x41];
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  FUN_10121400();
  FUN_10121400();
  param_1[0x4e] = *(undefined4 *)(DAT_10567e5c + 0x30);
  return param_1;
}



undefined4 __thiscall FUN_100c1540(undefined4 param_1,byte param_2)

{
  FUN_100c1220();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100c1560(int param_1,ushort param_2)

{
  ushort uVar1;
  int *piVar2;
  
  uVar1 = FUN_100bd8a0(&param_2);
  if (uVar1 != 0xffff) {
    piVar2 = (int *)FUN_100ac9a0(*(undefined4 *)((uint)param_2 * 0x114 + *(int *)(param_1 + 0x2c)));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x60))(0);
    }
    if (uVar1 != 0xffff) {
      FUN_100bf110(uVar1);
      *(ushort *)((uint)uVar1 * 10 + *(int *)(param_1 + 0xe8)) = uVar1;
      *(undefined2 *)((uint)uVar1 * 10 + 2 + *(int *)(param_1 + 0xe8)) =
           *(undefined2 *)(param_1 + 0xf8);
      *(short *)(param_1 + 0xf6) = *(short *)(param_1 + 0xf6) + -1;
      *(ushort *)(param_1 + 0xf8) = uVar1;
    }
  }
  uVar1 = FUN_100bd8a0(&param_2);
  if (uVar1 != 0xffff) {
    piVar2 = (int *)FUN_100ac9a0(*(undefined4 *)((uint)param_2 * 0x114 + *(int *)(param_1 + 0x2c)));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x60))(0);
    }
    if (uVar1 != 0xffff) {
      FUN_100bf110(uVar1);
      *(ushort *)((uint)uVar1 * 10 + *(int *)(param_1 + 0x104)) = uVar1;
      *(undefined2 *)((uint)uVar1 * 10 + 2 + *(int *)(param_1 + 0x104)) =
           *(undefined2 *)(param_1 + 0x114);
      *(short *)(param_1 + 0x112) = *(short *)(param_1 + 0x112) + -1;
      *(ushort *)(param_1 + 0x114) = uVar1;
    }
  }
  return;
}



void __thiscall FUN_100c1670(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int iVar5;
  
  FUN_100c1560(param_2);
  iVar5 = (param_2 & 0xffff) * 0x114;
  piVar1 = (int *)(param_1 + 0x2c);
  puVar2 = (undefined4 *)FUN_100ac9a0(*(undefined4 *)(iVar5 + *(int *)(param_1 + 0x2c)));
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)(**(code **)*puVar2)();
    iVar4 = (**(code **)(*piVar3 + 0x28))();
    if (iVar4 != 0) {
      FUN_100ac270(0xffff);
    }
  }
  (**(code **)(*DAT_1054ca3c + 4))(*(undefined2 *)(*piVar1 + 4 + iVar5));
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x48))(*(undefined2 *)(*piVar1 + 6 + iVar5));
  iVar4 = *piVar1 + iVar5;
  if ((*(char *)(param_1 + 0xd8) != '\0') && ((*(byte *)(iVar4 + 8) & 4) != 0)) {
    FUN_100c1170(*(undefined2 *)(iVar4 + 0x94));
    *(undefined2 *)(iVar4 + 0x94) = 0xffff;
  }
  FUN_100bdff0(unaff_EBX);
  iVar4 = *piVar1;
  FUN_102d7930();
  *(undefined2 *)(iVar4 + iVar5 + 0x112) = *(undefined2 *)(param_1 + 0x3c);
  *(short *)(param_1 + 0x3c) = (short)unaff_EBX;
  return;
}



void __thiscall FUN_100c1750(int param_1,int *param_2,uint param_3,float *param_4,float *param_5)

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
  float fStack_914;
  float fStack_910;
  float fStack_90c;
  float afStack_908 [4];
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
  float fStack_8b8;
  float fStack_8b4;
  float fStack_8b0;
  int iStack_8a8;
  int iStack_8a4;
  int iStack_8a0;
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
  FUN_1034ac50(uVar4);
  local_8e0[3] = local_8e0[3] * -1.0;
  fStack_8d0 = fStack_8d0 * -1.0;
  fStack_8cc = fStack_8cc * -1.0;
  pfVar5 = (float *)FUN_100bc3b0(param_3);
  afStack_908[3] = *pfVar5;
  fStack_8f8 = pfVar5[1];
  fStack_8f4 = pfVar5[2];
  fStack_8b8 = local_8e0[0] * afStack_908[3] + local_8e0[2] * fStack_8f4 + local_8e0[1] * fStack_8f8
  ;
  fStack_8b4 = fStack_8d0 * fStack_8f8 + fStack_8cc * fStack_8f4 + local_8e0[3] * afStack_908[3];
  fStack_8b0 = fStack_8f4 * fStack_8c0 +
               local_8c8 * afStack_908[3] + (float)puStack_8c4 * fStack_8f8;
  FUN_100b5e30();
  iVar3 = iStack_8a4;
  iVar2 = iStack_8a8;
  iVar6 = iStack_8a8 * 3;
  iVar8 = iStack_8a4 * 3;
  fVar1 = local_8e0[iStack_8a8 * 3 + 1] * fStack_8f8 + local_8e0[iStack_8a8 * 3 + 2] * fStack_8f4 +
          local_8e0[iStack_8a8 * 3] * afStack_908[3];
  afStack_908[0] = fVar1 * afStack_908[3];
  afStack_908[1] = fStack_8f8 * fVar1;
  fStack_91c = local_8e0[iStack_8a8 * 3] - afStack_908[0];
  fStack_918 = local_8e0[iStack_8a8 * 3 + 1] - afStack_908[1];
  fStack_914 = local_8e0[iStack_8a8 * 3 + 2] - fVar1 * fStack_8f4;
  fVar1 = local_8e0[iStack_8a4 * 3] * afStack_908[3] +
          local_8e0[iStack_8a4 * 3 + 2] * fStack_8f4 + local_8e0[iStack_8a4 * 3 + 1] * fStack_8f8;
  fStack_928 = local_8e0[iStack_8a4 * 3] - fVar1 * afStack_908[3];
  fStack_924 = local_8e0[iStack_8a4 * 3 + 1] - fStack_8f8 * fVar1;
  fStack_920 = local_8e0[iStack_8a4 * 3 + 2] - fStack_8f4 * fVar1;
  FUN_1034a2e0(&fStack_91c);
  FUN_1034a2e0(&fStack_928);
  afStack_908[0] = *param_5 - *param_4;
  afStack_908[1] = param_5[1] - param_4[1];
  afStack_908[2] = param_5[2] - param_4[2];
  fStack_910 = ABS(fStack_91c * local_8e0[iStack_8a0 * 3] +
                   local_8e0[iStack_8a0 * 3 + 2] * fStack_914 +
                   local_8e0[iStack_8a0 * 3 + 1] * fStack_918) * afStack_908[iStack_8a0] +
               ABS(fStack_91c * local_8e0[iVar6] +
                   local_8e0[iVar2 * 3 + 2] * fStack_914 + local_8e0[iVar2 * 3 + 1] * fStack_918) *
               afStack_908[iStack_8a8] + 10.0;
  fStack_90c = ABS(fStack_928 * local_8e0[iStack_8a0 * 3] +
                   local_8e0[iStack_8a0 * 3 + 1] * fStack_924 +
                   local_8e0[iStack_8a0 * 3 + 2] * fStack_920) * afStack_908[iStack_8a0] +
               ABS(local_8e0[iVar3 * 3 + 1] * fStack_924 + local_8e0[iVar3 * 3 + 2] * fStack_920 +
                   local_8e0[iVar8] * fStack_928) * afStack_908[iStack_8a4] + 10.0;
  if (fStack_910 <= 10.0) {
    fStack_910 = 10.0;
  }
  if (fStack_90c <= 10.0) {
    fStack_90c = 10.0;
  }
  fVar9 = (float10)FUN_100b6530(param_2,param_4,param_5,&fStack_8b8,0x40000000,afStack_908);
  fStack_8e4 = (float)fVar9;
  pfVar5 = (float *)(**(code **)(*param_2 + 4))();
  fStack_8f0 = *pfVar5;
  fStack_8ec = pfVar5[1];
  fStack_8e8 = pfVar5[2];
  iVar6 = FUN_10362b70();
  fStack_8f0 = (float)iVar6 * 0.5;
  fVar9 = extraout_ST1;
  iVar6 = FUN_10362b70();
  fStack_8ec = (float)((float10)iVar6 * fVar9);
  iVar6 = FUN_10362b70();
  fStack_8e8 = (float)(extraout_ST0 * (float10)iVar6);
  fStack_8b8 = -fStack_91c;
  fStack_8b4 = -fStack_918;
  iVar8 = (param_3 & 0xffff) * 0x114;
  fStack_8b0 = -fStack_914;
  FUN_100b64b0(iVar8 + 0xc + *(int *)(param_1 + 0x2c),&fStack_8f0,afStack_908 + 3,&fStack_8b8,
               &fStack_928);
  iVar6 = *(int *)(param_1 + 0x2c);
  FUN_1034f110(auStack_89c,1.0 / fStack_910,1.0 / fStack_90c,0x3f800000);
  uStack_880 = 0x3f000000;
  uStack_890 = 0x3f000000;
  FUN_1034ec40(auStack_89c,iVar8 + 0xc + iVar6,auStack_85c);
  iVar6 = *(int *)(param_1 + 0x2c);
  *(float *)(iVar8 + 0x4c + iVar6) = fStack_910;
  *(float *)(iVar8 + iVar6 + 0x50) = fStack_90c;
  FUN_1034ec20(auStack_85c,iVar8 + 0xcc + *(int *)(param_1 + 0x2c));
  uStack_92c = *(undefined4 *)(param_1 + 0xdc);
  iVar6 = *param_2;
  uVar4 = FUN_100b8310(param_2);
  (**(code **)(iVar6 + 0x54))(&uStack_92c,uVar4);
  fVar1 = unaff_EBX + fStack_8ec;
  puStack_820 = auStack_810;
  ppuStack_824 = &PTR_LAB_103ebfbc;
  uStack_81c = 0x200;
  uStack_818 = 0xffffffff;
  uStack_814 = 0;
  uStack_10 = 0;
  puStack_c = puStack_820;
  FUN_100b8370(&ppuStack_824,&fStack_8f8,fVar1);
  uVar4 = uStack_10;
  puStack_8c4 = puStack_820;
  if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
    fStack_8b4 = *DAT_1054ca3c;
    iVar6 = *(int *)(param_1 + 0x2c);
    uVar7 = (**(code **)(*param_2 + 4))();
    (**(code **)((int)fStack_8b4 + 0xc))
              (*(undefined2 *)(iVar6 + iVar8 + 4),&fStack_8f8,afStack_908 + 1,auStack_864,
               &fStack_918,uVar4,puStack_8c4,fVar1,fStack_8ec,0x43700000,uVar7);
  }
  *(float *)(iVar8 + 0xb4 + *(int *)(param_1 + 0x2c)) = fVar1;
  *(float *)(iVar8 + 0xb8 + *(int *)(param_1 + 0x2c)) = fStack_8ec;
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x4c))
            (*(undefined2 *)(iVar8 + 6 + *(int *)(param_1 + 0x2c)),uVar4,puStack_8c4);
  FUN_100bdd60();
  return;
}



void __thiscall FUN_100c1db0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = (param_3 & 0xffff) * 0x114;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 1) != 0) {
    FUN_100c0630(param_3);
    return;
  }
  FUN_100ba810(param_2,local_c,local_18);
  if ((((short)param_3 == -1) || ((*(ushort *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 4) == 0)) ||
     (*(char *)(param_1 + 0xd8) == '\0')) {
    FUN_100c1750(param_2,param_3,local_c,local_18);
    return;
  }
  FUN_100bff90(param_2,param_3,local_c,local_18);
  return;
}



void __thiscall FUN_100c1e60(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = (param_3 & 0xffff) * 0x114;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 1) != 0) {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::UpdateBrushShadow",0,
               "Flashlight Shadows",false,4);
    FUN_100c0630(param_3);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_100ba810(param_2,local_c,local_18);
  if ((((short)param_3 == -1) || ((*(ushort *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 4) == 0)) ||
     (*(char *)(param_1 + 0xd8) == '\0')) {
    FUN_100c1750(param_2,param_3,local_c,local_18);
    return;
  }
  FUN_100bff90(param_2,param_3,local_c,local_18);
  return;
}



void __fastcall FUN_100c1f30(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_100bda80(); uVar1 != 0xffff; uVar1 = FUN_100bdb40((uint)uVar1)) {
    FUN_100c0f20(*(int *)(param_1 + 0x104) + 8 + (uint)uVar1 * 10);
  }
  FUN_100bd9b0();
  return;
}



void __thiscall FUN_100c1f90(int *param_1,uint param_2,undefined4 param_3)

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
  if (DVar2 != DAT_10568240) {
    DVar3 = 0;
    LOCK();
    if (DAT_10568240 == 0) {
      DAT_10568240 = DVar2;
    }
    else {
      DVar3 = DAT_10568240;
    }
    UNLOCK();
    if (DVar3 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10568240,DVar2,0);
      goto LAB_100c1fea;
    }
  }
  DAT_10568244 = DAT_10568244 + 1;
LAB_100c1fea:
  FUN_100c0ec0(&param_2);
  uVar1 = param_3;
  if ((char)param_3 != '\0') {
    iVar4 = param_1[0xb];
    iVar5 = (param_2 & 0xffff) * 0x114;
    *(undefined4 *)(iVar5 + 0x6c + iVar4) = 0x7f7fffff;
    *(undefined4 *)(iVar5 + 0x70 + iVar4) = 0x7f7fffff;
    *(undefined4 *)(iVar5 + 0x74 + iVar4) = 0x7f7fffff;
  }
  iVar4 = FUN_100ba920(param_2);
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 0x58))(iVar4,uVar1);
  }
  DAT_10568244 = DAT_10568244 + -1;
  if (DAT_10568244 == 0) {
    LOCK();
    DAT_10568240 = 0;
    UNLOCK();
  }
  return;
}



void __thiscall FUN_100c2060(int *param_1,uint param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  uVar1 = param_2;
  puVar10 = (undefined4 *)((param_2 & 0xffff) * 0x114 + param_1[0xb]);
  piVar3 = (int *)FUN_100ac9a0(*puVar10);
  if (piVar3 == (int *)0x0) {
    (**(code **)(*param_1 + 0x44))(uVar1);
    return;
  }
  iVar4 = (**(code **)(*piVar3 + 0x20))();
  if (iVar4 != 0) {
    for (iVar4 = FUN_1026b030(); iVar4 != -1; iVar4 = FUN_10171a10(iVar4)) {
      cVar2 = (**(code **)(*piVar3 + 0xa0))(iVar4);
      if (cVar2 != '\0') {
        if (puVar10[0x2c] == 0xff) {
          if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
            (**(code **)(*DAT_1054ca3c + 0x38))(*(undefined2 *)(puVar10 + 1),0);
          }
          FUN_1022fe30(param_1[0x4a],&param_2);
          return;
        }
        cVar2 = FUN_100ba8d0(piVar3);
        if ((cVar2 == '\0') && (cVar2 = FUN_100ba880(piVar3), cVar2 == '\0')) {
          if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
            (**(code **)(*DAT_1054ca3c + 0x38))(*(undefined2 *)(puVar10 + 1),1);
          }
          puVar5 = (undefined4 *)(**(code **)(*piVar3 + 4))();
          puVar6 = (undefined4 *)(**(code **)(*piVar3 + 8))();
          if (((param_3 != '\0') || (cVar2 = FUN_1001d460(puVar10 + 0x18), cVar2 != '\0')) ||
             (cVar2 = FUN_1001d460(puVar10 + 0x1b), cVar2 != '\0')) {
            puVar10[0x18] = *puVar5;
            puVar10[0x19] = puVar5[1];
            puVar10[0x1a] = puVar5[2];
            puVar10[0x1b] = *puVar6;
            puVar10[0x1c] = puVar6[1];
            puVar10[0x1d] = puVar6[2];
            piVar7 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 8))();
            }
            uVar8 = (**(code **)(*piVar3 + 0x20))();
            uVar9 = (**(code **)(*piVar7 + 0xbc))();
            (**(code **)(*piVar7 + 0xac))(0);
            iVar4 = (**(code **)(*DAT_1054ca28 + 0x24))(uVar8);
            if (iVar4 == 1) {
              FUN_100c1e60(piVar3,param_1);
            }
            else if (iVar4 == 3) {
              FUN_100c1db0(piVar3,param_1);
            }
            (**(code **)(*piVar7 + 0xac))(uVar9);
            (**(code **)(*piVar7 + 0xc))();
            (**(code **)(*piVar7 + 4))();
            (**(code **)(*piVar3 + 0x60))(0);
            return;
          }
        }
        else if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
          (**(code **)(*DAT_1054ca3c + 0x38))(*(undefined2 *)(puVar10 + 1),0);
        }
        (**(code **)(*piVar3 + 0x60))(0);
        return;
      }
    }
  }
  (**(code **)(*piVar3 + 0x60))(0);
  return;
}



void __thiscall FUN_100c22d0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xffff) * 0x114;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar1) & 1) == 0) {
    FUN_100c2060(param_2,param_3);
    return;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CClientShadowMgr::UpdateProjectedTextureInternal",0,"Flashlight Shadows",false,4);
  (**(code **)(*DAT_1054ca3c + 0x38))(*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar1),1);
  FUN_100c1e60(0,param_2);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



ushort __fastcall FUN_100c23e0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = FUN_100bb320(0);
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



void __fastcall FUN_100c2460(int param_1)

{
  int iVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  FUN_100bf430();
  FUN_100baff0(0x100);
  FUN_100bb050(0x100);
  *(undefined2 *)(param_1 + 0x6e) = 6;
  *(undefined2 *)(param_1 + 0x70) = 6;
  *(undefined2 *)(param_1 + 0x72) = 7;
  *(undefined2 *)(param_1 + 0x74) = 7;
  *(undefined2 *)(param_1 + 0x76) = 7;
  *(undefined2 *)(param_1 + 0x78) = 7;
  *(undefined2 *)(param_1 + 0x7a) = 7;
  *(undefined2 *)(param_1 + 0x7c) = 7;
  *(undefined2 *)(param_1 + 0x6a) = 4;
  *(undefined2 *)(param_1 + 0x6c) = 5;
  *(undefined2 *)(param_1 + 0x7e) = 8;
  *(undefined2 *)(param_1 + 0x80) = 8;
  *(undefined2 *)(param_1 + 0x82) = 8;
  *(undefined2 *)(param_1 + 0x84) = 8;
  *(undefined2 *)(param_1 + 0x86) = 8;
  *(undefined2 *)(param_1 + 0x88) = 8;
  piVar4 = (int *)(param_1 + 0x2c);
  puVar3 = (ushort *)(param_1 + 0x58);
  local_4 = 9;
  do {
    uVar2 = FUN_100c1080();
    iVar5 = *piVar4;
    iVar1 = (uint)uVar2 * 10;
    *(undefined2 *)(iVar5 + 2 + iVar1) = 0xffff;
    *(undefined2 *)(iVar1 + *piVar4) = *(undefined2 *)(iVar5 + 2 + iVar1);
    *(undefined2 *)(*piVar4 + 4 + iVar1) = 0;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  iVar5 = 0;
  do {
    FUN_100bf4a0(iVar5);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}



void __thiscall FUN_100c2560(int param_1,int param_2)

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
  uVar3 = FUN_100c23e0();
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



void __fastcall FUN_100c25d0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    uVar1 = *(ushort *)(param_1 + 0x38);
    while (uVar1 != 0xffff) {
      iVar2 = (uint)uVar1 * 0x114;
      iVar3 = *(int *)(param_1 + 0x2c) + iVar2;
      if ((*(char *)(param_1 + 0xd8) != '\0') && ((*(byte *)(iVar3 + 8) & 4) != 0)) {
        FUN_100c1170(*(undefined2 *)(iVar3 + 0x94));
        *(undefined2 *)(iVar3 + 0x94) = 0xffff;
      }
      iVar3 = *(int *)(param_1 + 0x2c);
      (**(code **)(*DAT_1054ca3c + 8))
                (*(undefined2 *)(iVar3 + 4 + iVar2),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x14),0xffff);
      (**(code **)(*DAT_1054ca3c + 0x24))
                (*(undefined2 *)(iVar3 + iVar2 + 4),0,0,0x3f800000,0x3f800000);
      if (*(int *)(DAT_10567cf4 + 0x30) == 0) {
        (**(code **)(*DAT_1054ca3c + 0x30))(*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar2));
      }
      uVar1 = *(ushort *)(*(int *)(param_1 + 0x2c) + 0x112 + iVar2);
    }
    FUN_102d7800();
    FUN_102d7800();
    FUN_100bf430();
    FUN_102d7830(0);
    (**(code **)(*DAT_105c5e94 + 0x104))(0);
    *(undefined1 *)(param_1 + 0xd8) = 0;
  }
  return;
}



void __fastcall FUN_100c26f0(int *param_1)

{
  code *pcVar1;
  float fVar2;
  uint uStack_1c;
  uint uStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pcVar1 = *(code **)(*param_1 + 0xa8);
  *(undefined1 *)((int)param_1 + 0xda) = 0;
  (*pcVar1)(1);
  (**(code **)(*DAT_1054ca0c + 0xbc))(&fStack_10);
  fVar2 = fStack_14 * 3.0 + 0.3;
  fStack_10 = fStack_10 * 3.0 + 0.3;
  fStack_c = fStack_c * 3.0 + 0.3;
  if (fVar2 <= 1.0) {
    fVar2 = fVar2 * 255.0;
  }
  else {
    fVar2 = 255.0;
  }
  uStack_18 = (int)ROUND(fVar2) & 0xff;
  if (fStack_10 <= 1.0) {
    fVar2 = fStack_10 * 255.0;
  }
  else {
    fVar2 = 255.0;
  }
  uStack_1c = (int)ROUND(fVar2) & 0xff;
  if (fStack_c <= 1.0) {
    fVar2 = fStack_c * 255.0;
  }
  else {
    fVar2 = 255.0;
  }
  (**(code **)(*param_1 + 0x7c))(uStack_18,uStack_1c,(int)ROUND(fVar2) & 0xff);
  if ((char)param_1[0x36] != '\0') {
    FUN_100c2460();
    *(undefined1 *)((int)param_1 + 0xd9) = 1;
  }
  return;
}



void __thiscall FUN_100c2840(int param_1,ushort param_2)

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
  
  iVar8 = (uint)param_2 * 0x114;
  iVar2 = *(int *)(param_1 + 0x2c);
  piVar4 = (int *)FUN_100ac9a0(*(undefined4 *)(iVar2 + iVar8));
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
    (**(code **)(*piVar4 + 0x4c))(local_c,local_18,cVar7);
    iVar5 = FUN_10362b70();
    iVar6 = 1;
    if (1 < iVar5) {
      do {
        iVar6 = iVar6 * 2;
      } while (iVar6 < iVar5);
    }
    uVar3 = FUN_100c2560(iVar6,iVar6);
    *(undefined2 *)(iVar2 + iVar8 + 0x94) = uVar3;
  }
  return;
}



undefined2 __thiscall FUN_100c2930(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *unaff_ESI;
  uint *puVar10;
  undefined2 unaff_DI;
  undefined4 unaff_retaddr;
  
  if ((param_4 & 1) == 0) {
    piVar3 = (int *)FUN_100ac9a0(param_2);
    if (piVar3 == (int *)0x0) {
      return 0xffff;
    }
    iVar5 = *DAT_1054ca28;
    uVar4 = (**(code **)(*piVar3 + 0x20))();
    iVar5 = (**(code **)(iVar5 + 0x24))(uVar4);
    if (iVar5 == 1) {
      param_4 = param_4 | 0x80;
    }
  }
  uVar6 = FUN_100c1100(0xffff);
  puVar10 = (uint *)((uVar6 & 0xffff) * 0x114 + param_1[0xb]);
  *puVar10 = param_2;
  uVar2 = (**(code **)(*(int *)PTR_DAT_10503be8 + 0x44))(uVar6 & 0xffff,param_4);
  *(undefined2 *)((int)puVar10 + 6) = uVar2;
  *(short *)(puVar10 + 2) = (short)param_4;
  puVar10[0x27] = 0xffffffff;
  puVar7 = (uint *)(**(code **)(*param_1 + 0x78))();
  puVar10[0x15] = *puVar7;
  puVar10[0x16] = puVar7[1];
  puVar10[0x17] = puVar7[2];
  puVar10[0x18] = 0x7f7fffff;
  puVar10[0x19] = 0x7f7fffff;
  puVar10[0x1a] = 0x7f7fffff;
  puVar10[0x1b] = 0x7f7fffff;
  puVar10[0x1c] = 0x7f7fffff;
  puVar10[0x1d] = 0x7f7fffff;
  puVar10[0x1e] = 0x7f7fffff;
  puVar10[0x1f] = 0x7f7fffff;
  puVar10[0x20] = 0x7f7fffff;
  puVar10[0x21] = 0x7f7fffff;
  puVar10[0x22] = 0x7f7fffff;
  puVar10[0x23] = 0x7f7fffff;
  puVar10[0x43] = 0xffffffff;
  puVar10[0x24] = 0x7f7fffff;
  uVar6 = param_4 & 1;
  puVar10[0x2b] = 0;
  if ((uVar6 != 0) || ((param_4 & 0x10) != 0)) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x204))();
    if (cVar1 != '\0') {
      uVar8 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
      puVar10[0x43] = uVar8;
    }
  }
  iVar5 = param_1[5];
  uVar8 = 0xffff;
  iVar9 = iVar5;
  if (((char)param_1[0x36] != '\0') && ((param_4 & 4) != 0)) {
    FUN_100c2840(param_2);
    iVar5 = param_1[6];
    iVar9 = param_1[7];
    uVar8 = param_2 & 0xffff;
  }
  if (((param_4 & 0x10) != 0) || (uVar6 != 0)) {
    uVar8 = param_2 & 0xffff;
    iVar5 = 0;
    iVar9 = 0;
  }
  uVar2 = (**(code **)(*DAT_1054ca3c + 0x48))(iVar5,iVar9,uVar8,(uVar6 != 0) + '\x01',unaff_retaddr)
  ;
  *(undefined2 *)(puVar10 + 1) = uVar2;
  *(bool *)(puVar10 + 0x29) = unaff_ESI != (uint *)0x0;
  if (unaff_ESI != (uint *)0x0) {
    puVar10[0x2a] = *unaff_ESI;
  }
  return unaff_DI;
}



void FUN_100c2c10(void)

{
  FUN_102d7800();
  FUN_100bd810();
  FUN_100c25d0();
  FUN_100bc170();
  FUN_102d7800();
  FUN_102d7800();
  FUN_102d7830(0);
  FUN_102d7830(0);
  (**(code **)(*DAT_105c5e94 + 0xb4))(&LAB_100bef60);
  return;
}



void __fastcall FUN_100c2c80(int *param_1)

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
    (**(code **)(*DAT_105c5e98 + 0x13c))();
    param_1[0x28] = -1;
    param_1[0x29] = -1;
    param_1[0x2a] = -1;
    param_1[0x2b] = -1;
    *(undefined2 *)(param_1 + 0x2c) = 0xffff;
    FUN_102d7a00(0x400,0x400,0,0xb,2,0,"_rt_Shadows");
    (**(code **)(*DAT_105c5e98 + 0x140))();
    FUN_102d7ac0("decals/rendershadow","Decal textures",1);
    FUN_102d7ac0("decals/rendermodelshadow","Decal textures",1);
    FUN_100c2460();
    *(undefined1 *)((int)param_1 + 0xd9) = 1;
    fVar4 = (float)*(byte *)((int)param_1 + 0x12) * 0.003921569;
    (**(code **)(*(int *)param_1[6] + 0x70))
              ((float)*(byte *)(param_1 + 4) * 0.003921569,
               (float)*(byte *)((int)param_1 + 0x11) * 0.003921569,fVar4);
    (**(code **)(*(int *)param_1[7] + 0x70))(unaff_ESI,unaff_EBX,unaff_EBP);
    uVar1 = *(ushort *)(param_1 + 0xe);
    while (uVar1 != 0xffff) {
      uVar3 = (uint)uVar1;
      iVar2 = param_1[0xb] + uVar3 * 0x114;
      if ((*(byte *)(iVar2 + 8) & 4) != 0) {
        FUN_100c2840(uVar3);
        (**(code **)(*param_1 + 0x8c))(uVar3);
        (**(code **)(*DAT_1054ca3c + 8))(*(undefined2 *)(iVar2 + 4),param_1[6],param_1[7],fVar4);
      }
      uVar1 = *(ushort *)(param_1[0xb] + 0x112 + uVar3 * 0x114);
    }
  }
  return;
}



void __fastcall FUN_100c2e20(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  undefined2 *puVar5;
  char cStack_d;
  ushort auStack_c [2];
  uint uStack_8;
  int iStack_4;
  
  if (*(int *)(DAT_10567dcc + 0x30) != 0) {
    DevMsg("dirty shadows: %3d\n",(uint)*(ushort *)(param_1 + 0xf6));
  }
  uVar4 = FUN_100bda80();
  piVar3 = DAT_105c5e5c;
  while (DAT_105c5e5c = piVar3, uVar4 != 0xffff) {
    (**(code **)(*piVar3 + 100))();
    uStack_8 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8) + 8 + (uint)uVar4 * 10);
    if ((*(char *)(param_1 + 0x16c) != '\0') && (*(char *)(param_1 + 0x16d) == '\0')) {
      FUN_100b7840(uStack_8);
    }
    FUN_100c22d0(uStack_8,0);
    uVar4 = FUN_100bdb40((uint)uVar4);
    (**(code **)(*piVar3 + 0x68))();
    piVar3 = DAT_105c5e5c;
  }
  FUN_100bd9b0();
  iStack_4 = *(int *)(param_1 + 0x128);
  uStack_8 = 0;
  if (0 < iStack_4) {
    do {
      puVar1 = (undefined2 *)(*(int *)(param_1 + 0x11c) + uStack_8 * 2);
      FUN_100bb210(puVar1,auStack_c,&cStack_d);
      uVar4 = FUN_100bb6e0();
      iVar2 = (uint)uVar4 * 10;
      puVar5 = (undefined2 *)(*(int *)(param_1 + 0xe8) + iVar2);
      puVar5[2] = auStack_c[0];
      puVar5[1] = 0xffff;
      *puVar5 = 0xffff;
      puVar5[3] = 0;
      if (auStack_c[0] == 0xffff) {
        *(ushort *)(param_1 + 0xf4) = uVar4;
      }
      else if (cStack_d == '\0') {
        *(ushort *)(*(int *)(param_1 + 0xe8) + 2 + (uint)auStack_c[0] * 10) = uVar4;
      }
      else {
        *(ushort *)(*(int *)(param_1 + 0xe8) + (uint)auStack_c[0] * 10) = uVar4;
      }
      FUN_100bbba0((uint)uVar4);
      *(short *)(param_1 + 0xf6) = *(short *)(param_1 + 0xf6) + 1;
      puVar5 = (undefined2 *)(iVar2 + 8 + *(int *)(param_1 + 0xe8));
      if (puVar5 != (undefined2 *)0x0) {
        *puVar5 = *puVar1;
      }
      uStack_8 = uStack_8 + 1;
    } while ((int)uStack_8 < iStack_4);
  }
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}



void __fastcall FUN_100c2fb0(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  char cStack_d;
  int *local_c;
  undefined2 *puStack_8;
  int *local_4;
  
  uVar3 = FUN_100bda80();
  piVar2 = (int *)(uint)uVar3;
  while (local_c = piVar2, uVar3 != 0xffff) {
    local_4 = DAT_105c5e5c;
    (**(code **)(*DAT_105c5e5c + 100))();
    puVar1 = (ushort *)(*(int *)(param_1 + 0x104) + 8 + ((uint)piVar2 & 0xffff) * 10);
    puStack_8 = (undefined2 *)(uint)*puVar1;
    if ((*(char *)(param_1 + 0x16c) != '\0') && (*(char *)(param_1 + 0x16d) == '\0')) {
      FUN_100b7840(puStack_8);
    }
    FUN_100c22d0(puStack_8,0);
    uVar3 = FUN_100bd8a0(puVar1);
    if (uVar3 != 0xffff) {
      FUN_100bf110(uVar3);
      *(ushort *)((uint)uVar3 * 10 + *(int *)(param_1 + 0xe8)) = uVar3;
      *(undefined2 *)((uint)uVar3 * 10 + 2 + *(int *)(param_1 + 0xe8)) =
           *(undefined2 *)(param_1 + 0xf8);
      *(short *)(param_1 + 0xf6) = *(short *)(param_1 + 0xf6) + -1;
      *(ushort *)(param_1 + 0xf8) = uVar3;
    }
    uVar3 = FUN_100bdb40(local_c);
    local_c = (int *)(uint)uVar3;
    (**(code **)(*local_4 + 0x68))();
    piVar2 = local_c;
  }
  uVar3 = *(ushort *)(param_1 + 0x112);
  iVar7 = ((uint)*(ushort *)(param_1 + 0xf6) + (uint)uVar3) / 2 + 1;
  if (*(int *)(DAT_10567dcc + 0x30) != 0) {
    DevMsg("dirty shadows: %3d\n",iVar7);
  }
  uVar8 = iVar7 - (uint)uVar3;
  puStack_8 = (undefined2 *)(((int)uVar8 < 0) - 1 & uVar8);
  if ((undefined2 *)(uint)*(ushort *)(param_1 + 0xf6) < puStack_8) {
    puStack_8 = (undefined2 *)(uint)*(ushort *)(param_1 + 0xf6);
  }
  FUN_100bd9b0();
  uVar8 = FUN_100bda80();
  uVar8 = uVar8 & 0xffff;
  if (0 < (int)puStack_8) {
    do {
      local_c = DAT_105c5e5c;
      (**(code **)(*DAT_105c5e5c + 100))();
      local_4 = (int *)(uint)*(ushort *)(*(int *)(param_1 + 0xe8) + 8 + uVar8 * 10);
      if ((*(char *)(param_1 + 0x16c) != '\0') && (*(char *)(param_1 + 0x16d) == '\0')) {
        FUN_100b7840(local_4);
      }
      FUN_100c22d0(local_4,0);
      uVar8 = FUN_100bdb40(uVar8);
      uVar8 = uVar8 & 0xffff;
      (**(code **)(*local_c + 0x68))();
      puStack_8 = (undefined2 *)((int)puStack_8 + -1);
    } while (puStack_8 != (undefined2 *)0x0);
  }
  uVar3 = (ushort)uVar8;
  while (uVar3 != 0xffff) {
    puStack_8 = (undefined2 *)(*(int *)(param_1 + 0xe8) + 8 + uVar8 * 10);
    uVar3 = FUN_100bdb40(uVar8);
    uVar8 = (uint)uVar3;
    FUN_100bb210(puStack_8,&local_c,&cStack_d);
    uVar4 = FUN_100bb6e0();
    local_4 = (int *)((uint)uVar4 * 10);
    puVar5 = (undefined2 *)(*(int *)(param_1 + 0x104) + (int)local_4);
    puVar5[2] = (short)local_c;
    puVar5[1] = 0xffff;
    *puVar5 = 0xffff;
    puVar5[3] = 0;
    if ((short)local_c == -1) {
      *(ushort *)(param_1 + 0x110) = uVar4;
    }
    else if (cStack_d == '\0') {
      *(ushort *)(*(int *)(param_1 + 0x104) + 2 + ((uint)local_c & 0xffff) * 10) = uVar4;
    }
    else {
      *(ushort *)(*(int *)(param_1 + 0x104) + ((uint)local_c & 0xffff) * 10) = uVar4;
    }
    FUN_100bbba0((uint)uVar4);
    *(short *)(param_1 + 0x112) = *(short *)(param_1 + 0x112) + 1;
    puVar5 = (undefined2 *)((int)local_4 + *(int *)(param_1 + 0x104) + 8);
    if (puVar5 != (undefined2 *)0x0) {
      *puVar5 = *puStack_8;
    }
  }
  FUN_100bd9b0();
  local_4 = *(int **)(param_1 + 0x128);
  puStack_8 = (undefined2 *)0x0;
  if (0 < (int)local_4) {
    do {
      puVar5 = (undefined2 *)(*(int *)(param_1 + 0x11c) + (int)puStack_8 * 2);
      FUN_100bb210(puVar5,&local_c,&cStack_d);
      uVar3 = FUN_100bb6e0();
      iVar7 = (uint)uVar3 * 10;
      puVar6 = (undefined2 *)(*(int *)(param_1 + 0xe8) + iVar7);
      puVar6[2] = (short)local_c;
      puVar6[1] = 0xffff;
      *puVar6 = 0xffff;
      puVar6[3] = 0;
      if ((short)local_c == -1) {
        *(ushort *)(param_1 + 0xf4) = uVar3;
      }
      else if (cStack_d == '\0') {
        *(ushort *)(*(int *)(param_1 + 0xe8) + 2 + ((uint)local_c & 0xffff) * 10) = uVar3;
      }
      else {
        *(ushort *)(*(int *)(param_1 + 0xe8) + ((uint)local_c & 0xffff) * 10) = uVar3;
      }
      FUN_100bbba0((uint)uVar3);
      *(short *)(param_1 + 0xf6) = *(short *)(param_1 + 0xf6) + 1;
      puVar6 = (undefined2 *)(iVar7 + 8 + *(int *)(param_1 + 0xe8));
      if (puVar6 != (undefined2 *)0x0) {
        *puVar6 = *puVar5;
      }
      puStack_8 = (undefined2 *)((int)puStack_8 + 1);
    } while ((int)puStack_8 < (int)local_4);
  }
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}



void __fastcall FUN_100c3350(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *_Str;
  long lVar4;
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
    FUN_102dc590(lVar4);
    param_1[0x4e] = *(int *)(DAT_10567e5c + 0x30);
  }
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  FUN_102d7ac0("decals/simpleshadow","Decal textures",1);
  (**(code **)(*param_1 + 0x74))(auStack_1a + -10);
  (**(code **)(*param_1 + 0x80))(0x42480000);
  (**(code **)(*param_1 + 0x84))(0x3ba3d70a);
  param_1[0x5a] = (-(uint)(iVar3 != 0) & 7) + 1;
  if (*(int *)(DAT_10567b44 + 0x30) != 0) {
    FUN_100c2c80();
  }
  if (*(int *)(DAT_10567e14 + 0x30) != 0) {
    cVar1 = (**(code **)(*DAT_105c5ea4 + 0xe8))();
    if (cVar1 == '\0') {
      FUN_102dc590(0);
      FUN_100bc170();
    }
  }
  if (*(int *)(DAT_10567e14 + 0x30) != 0) {
    FUN_100bfbc0();
  }
  (**(code **)(*DAT_105c5e94 + 0xb0))(&LAB_100bef60);
  return;
}



void FUN_100c36e0(undefined1 param_1)

{
  DAT_10568248 = param_1;
  return;
}



void __thiscall FUN_100c36f0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_103ec5cc;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}



void __fastcall FUN_100c3710(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103ec5cc;
  return;
}



void __thiscall FUN_100c3730(int param_1,int *param_2)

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



void __thiscall FUN_100c3770(int param_1,undefined8 param_2)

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



void __fastcall FUN_100c3830(int param_1)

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



void FUN_100c38b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x58);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(0);
    return;
  }
  uVar2 = FUN_101bf6d0(&DAT_103ec644,param_1);
  (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(uVar2);
  return;
}



void FUN_100c38f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x40);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(0);
    return;
  }
  uVar2 = FUN_101be940(&DAT_103ec644,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                      );
  (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(uVar2);
  return;
}



void FUN_100c3970(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x60);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(0);
    return;
  }
  uVar2 = FUN_100e10c0(param_1);
  (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(uVar2);
  return;
}



void FUN_100c39b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  piStack_60 = (int *)0x103d64b0;
  uStack_64 = in_stack_00000034;
  local_34 = param_3;
  local_30 = param_4;
  piStack_60 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))();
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
  iVar1 = FUN_10001090(0x60);
  if (iVar1 == 0) {
    (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(0);
    return;
  }
  uVar2 = FUN_100e10c0(&uStack_64);
  (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(uVar2);
  return;
}



void FUN_100c3ae0(float *param_1,float *param_2)

{
  int iVar1;
  float unaff_ESI;
  float10 fVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_PlayerTracer",0,
             "Particle/Effect_Rendering",false,4);
  local_24 = *param_2 - *param_1;
  local_20 = param_2[1] - param_1[1];
  local_1c = param_2[2] - param_1[2];
  fVar2 = (float10)FUN_1034a2e0(&local_24);
  if ((float10)256.0 <= fVar2) {
    fVar8 = 64.0;
    fVar7 = -24.0;
    fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1c00000,0x42800000);
    fVar2 = fVar2 + (float10)8.0;
    local_20 = (float)((float10)fVar8 * fVar2 + (float10)*param_1);
    local_1c = (float)((float10)unaff_ESI * fVar2 + (float10)param_1[1]);
    fStack_18 = (float)(fVar2 * (float10)local_24 + (float10)param_1[2]);
    fVar6 = 0.6;
    fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3dcccccd,0x3f19999a);
    fVar2 = fVar2 * (float10)fStack_8;
    local_1c = (float)((float10)fVar6 * fVar2 + (float10)unaff_ESI);
    fStack_18 = (float)((float10)fVar7 * fVar2 + (float10)local_24);
    fStack_14 = (float)(fVar2 * (float10)fVar8 + (float10)local_20);
    iVar1 = FUN_10001090(0x34);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar5 = 0;
      pcVar4 = "effects/spark";
      uVar3 = 0x3c23d70a;
      fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                 (0x3f000000,0x3f400000,0x3c23d70a,"effects/spark",0);
      uVar3 = FUN_100e1810("Tracer",(int)register0x00000010 + -0x28,&local_1c,(float)fVar2,uVar3,
                           pcVar4,uVar5);
    }
    (**(code **)(*(int *)PTR_PTR_10503e38 + 4))(uVar3);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100c3c80(float *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  float *pfVar4;
  char *pcVar5;
  float10 fVar6;
  float10 fVar7;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 auStack_17c [4];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_144;
  undefined1 auStack_138 [136];
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [92];
  
  local_1b0 = 72.0;
  local_190 = 0x3dcccccd;
  local_18c = 0x3dcccccd;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x204))();
  FUN_100a70f0("FX_TracerSound",uVar3);
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  pfVar4 = (float *)FUN_10177260(uVar3);
  fStack_1a8 = *pfVar4;
  fStack_1a4 = pfVar4[1];
  fStack_1a0 = pfVar4[2];
  switch(param_3) {
  case 1:
    local_1b0 = *(float *)(DAT_1056828c + 0x2c);
    pcVar5 = "Bullets.DefaultNearmiss";
    FUN_100128b0(param_1,param_2);
    fStack_194 = fStack_1a0 - 24.0;
    fStack_19c = fStack_1a8;
    fStack_198 = fStack_1a4;
    FUN_100128b0(&fStack_1a8,&fStack_19c);
    FUN_100c69e0(auStack_60,auStack_b0,auStack_17c,&fStack_1ac);
    fVar1 = 1.0;
    if ((1.0 < fStack_1ac) || (fVar1 = fStack_1ac, 0.0 <= fStack_1ac)) {
      fStack_1a0 = fStack_1a0 - fVar1 * 24.0;
    }
    else {
      fStack_1a0 = fStack_1a0 - 0.0;
    }
    break;
  case 2:
    pcVar5 = "Bullets.GunshipNearmiss";
    break;
  default:
    goto switchD_100c3d0f_caseD_3;
  case 4:
    pcVar5 = "Bullets.StriderNearmiss";
    break;
  case 0x10:
    pcVar5 = "Underwater.BulletImpact";
    local_1b0 = 48.0;
    local_190 = 0x3e99999a;
    local_18c = 0x3f19999a;
  }
  if (_DAT_1056826c - *(float *)(PTR_DAT_10503500 + 0xc) <= 0.0) {
    fVar6 = (float10)FUN_1034dec0(&fStack_1a8,param_1,param_2,0);
    fVar7 = (float10)local_1b0 * (float10)local_1b0;
    if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
      FUN_10015ff0();
      cVar2 = FUN_1015db50(pcVar5,auStack_158,0);
      if (cVar2 != '\0') {
        fStack_19c = *param_2 - *param_1;
        fStack_198 = param_2[1] - param_1[1];
        fStack_194 = param_2[2] - param_1[2];
        FUN_1034a2e0(&fStack_19c);
        FUN_101a2600();
        if (iStack_144 < 0x33) {
          fVar1 = 4.0;
        }
        else {
          fStack_1ac = (float)(iStack_144 + -0x32);
          fVar1 = 20.0 / (float)(int)fStack_1ac;
        }
        (**(code **)(*DAT_1054ca44 + 0x18))
                  (auStack_178,0,6,auStack_138,uStack_154,fVar1,0,uStack_150,param_1,&fStack_19c,0,1
                   ,0,0xffffffff);
        FUN_101a22e0();
      }
      fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(local_190,local_18c);
      _DAT_1056826c = (float)(fVar6 + (float10)*(float *)(PTR_DAT_10503500 + 0xc));
    }
  }
switchD_100c3d0f_caseD_3:
  FUN_100a0290();
  return;
}



void FUN_100c3f80(float *param_1,float *param_2,undefined4 param_3,char param_4)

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
  fVar1 = (float10)FUN_1034a2e0(&local_c);
  if ((float10)256.0 <= fVar1) {
    uVar4 = 0x43000000;
    uVar3 = 0x42800000;
    fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42800000,0x43000000);
    local_4 = (float)fVar2;
    fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                               (0x3f400000,0x3f666666,
                                (float)((fVar2 + (float10)unaff_retaddr) / (float10)(int)param_1),
                                "effects/spark",uVar3,uVar4,(float)(int)param_1);
    FUN_100c38f0(param_1,&local_c,uStack_10,param_1,(float)fVar1,(float)fVar2);
  }
  if (param_4 != '\0') {
    FUN_100c3c80(param_1,param_2,1);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_100c40c0(undefined4 *param_1,char param_2)

{
  undefined4 local_8;
  undefined1 *local_4;
  
  if ((*(char *)(param_1 + 6) != '\0') || (param_2 != '\0')) {
    *(undefined1 *)(param_1 + 6) = 0;
    if (1 < (int)param_1[3]) {
      local_8 = param_1[5];
      local_4 = &param_2;
      _qsort_s((void *)*param_1,param_1[3],0xc,(_PtFuncCompare *)&LAB_100c40a0,&local_8);
    }
  }
  return;
}



void __thiscall FUN_100c4110(int *param_1,int param_2)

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
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0xc);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0xc);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_100c4170(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[3] = 0;
  FUN_10090860(0,param_3,0);
  if (0 < param_3) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      *puVar2 = *(undefined4 *)(iVar3 + param_2);
      puVar2[1] = *(undefined4 *)(iVar3 + 4 + param_2);
      iVar1 = iVar3 + 8;
      iVar3 = iVar3 + 0xc;
      param_3 = param_3 + -1;
      puVar2[2] = *(undefined4 *)(iVar1 + param_2);
    } while (param_3 != 0);
  }
  return;
}



undefined4 __thiscall FUN_100c41c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar4;
  int iVar5;
  undefined4 uStack_24;
  
  iVar5 = param_2;
  iVar3 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 8))(param_2,&DAT_103ea2d4);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_102e3400(0,0,0);
  piVar1 = (int *)(param_1 + 0x38);
  piVar4 = piVar1;
  (*(code *)**(undefined4 **)(DAT_105c5e90 + 4))(piVar1,0x18,iVar3);
  if (*piVar1 == 0x44434356) {
    if (*(int *)(param_1 + 0x3c) != 1) {
      Warning("Invalid file version for %s\n",param_2);
      FUN_1000d840();
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x48);
    if ((-1 < iVar2) && (iVar2 < 0x10001)) {
      FUN_100c4110(iVar2);
      FUN_102e2e00(iVar2 * 0xc);
      (*(code *)**(undefined4 **)(DAT_105c5e90 + 4))(iVar5,iVar2 * 0xc,iVar3);
      (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0xc))(iVar3);
      FUN_100c4170((unaff_ESI - unaff_EBP) + (int)piVar4,*(undefined4 *)(param_1 + 0x48));
      FUN_100c40c0(1);
      FUN_102e1e50(uStack_24);
      *(undefined2 *)(param_1 + 0x50) = (undefined2)uStack_24;
      FUN_1000d840();
      return 1;
    }
    Warning("Invalid directory size %d for %s\n",iVar2,param_2);
    FUN_1000d840();
  }
  else {
    Warning("Invalid file id for %s\n",param_2);
    if (iVar5 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
      return 0;
    }
  }
  return 0;
}



void __fastcall FUN_100c4430(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  iVar1 = *DAT_1054ca34;
  uVar3 = (**(code **)*param_1)();
  uVar2 = (**(code **)(iVar1 + 4))(uVar3);
  *(undefined2 *)(param_1 + 10) = uVar2;
  return;
}



void __fastcall FUN_100c4460(int param_1)

{
  if (*(short *)(param_1 + 0x28) != -1) {
    (**(code **)(*DAT_1054ca34 + 8))(*(short *)(param_1 + 0x28));
    *(undefined2 *)(param_1 + 0x28) = 0xffff;
  }
  return;
}



void __fastcall FUN_100c4490(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103ec82c;
  if (*(short *)(param_1 + 10) != -1) {
    (**(code **)(*DAT_1054ca34 + 8))(*(short *)(param_1 + 10));
    *(undefined2 *)(param_1 + 10) = 0xffff;
  }
  return;
}



undefined4 __fastcall FUN_100c4500(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xa0))();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_1003a180();
  return uVar2;
}



undefined4 __fastcall FUN_100c4520(int *param_1)

{
  int iVar1;
  
  switch(*(undefined1 *)((int)param_1 + 0x2a)) {
  case 0:
    break;
  default:
    return 1;
  case 2:
  case 3:
  case 5:
  case 6:
  case 7:
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x2c))();
  if (((iVar1 == 6) && (*(char *)(param_1[1] + 0x11c) == '\x06')) &&
     (*(int *)(param_1[1] + 0x164) != 0)) {
    return 1;
  }
  return 0;
}



float * __thiscall FUN_100c4590(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  
  if ((((*(byte *)(param_1 + 8) & 0x40) == 0) && (*(char *)((int)param_1 + 0x22) != '\x02')) &&
     (*(char *)((int)param_1 + 0x22) != '\0')) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x24))();
    if (((*pfVar1 != DAT_105ebd18) || (pfVar1[1] != DAT_105ebd1c)) || (pfVar1[2] != DAT_105ebd20)) {
      uVar2 = (**(code **)(*param_1 + 0x28))();
      FUN_1034a4a0(param_2,uVar2,param_3);
      return param_3;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x20))();
  *param_3 = *param_2 - *pfVar1;
  param_3[1] = param_2[1] - pfVar1[1];
  param_3[2] = param_2[2] - pfVar1[2];
  return param_3;
}



uint __thiscall FUN_100c4670(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 == 1) {
    return param_2 >> 9 & 1;
  }
  if ((*(byte *)(param_1 + 8) >> 3 & 1) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x38))();
    if ((iVar1 == 5) || ((param_2 & 0x400) == 0)) {
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_100c47a0(int param_1,float *param_2,undefined4 param_3)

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
  FUN_1001a0b0(&local_c,param_3);
  return param_3;
}



void FUN_100c47f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_16 [10];
  undefined4 uStack_c;
  
  (**(code **)(*DAT_1054ca48 + 4))(*param_1,*param_2);
  (**(code **)(*DAT_1054ca48 + 4))(param_1[1],param_2[1]);
  (**(code **)(*DAT_1054ca48 + 4))(param_1[2],param_2[2]);
  FUN_1001a0b0(auStack_16 + -0xe,uStack_c);
  return;
}



void __thiscall
FUN_100c48b0(int *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  
  if ((((*(byte *)(param_1 + 8) & 0x40) == 0) && (*(char *)((int)param_1 + 0x22) != '\x02')) &&
     (*(char *)((int)param_1 + 0x22) != '\0')) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x24))();
    if (((*pfVar1 != DAT_105ebd18) || (pfVar1[1] != DAT_105ebd1c)) || (pfVar1[2] != DAT_105ebd20)) {
      uVar2 = (**(code **)(*param_1 + 0x28))(param_2,param_3,param_4,param_5);
      FUN_1034dcb0(uVar2);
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



undefined4 __thiscall FUN_100c4980(int param_1,undefined4 param_2)

{
  float fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_100c4590(param_2,&local_c);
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



void __thiscall FUN_100c4a10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_100c4590(param_2,local_18);
  FUN_1034ca20(param_1 + 8,param_1 + 0x14,local_18,local_c);
  FUN_1001a0b0(local_c,param_3);
  return;
}



float10 __thiscall FUN_100c4a60(int param_1,undefined4 param_2)

{
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  FUN_100c4590(param_2,&local_2c);
  FUN_1034ca20(param_1 + 8,param_1 + 0x14,&local_2c,&local_20);
  return (float10)SQRT((local_28 - fStack_1c) * (local_28 - fStack_1c) +
                       (local_24 - fStack_18) * (local_24 - fStack_18) +
                       (local_2c - local_20) * (local_2c - local_20));
}



float10 __thiscall FUN_100c4ae0(int param_1,undefined4 param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_100c4590(param_2,&local_18);
  FUN_1034ca20(param_1 + 8,param_1 + 0x14,&local_18,&local_c);
  return ((float10)local_10 - (float10)local_4) * ((float10)local_10 - (float10)local_4) +
         ((float10)local_14 - (float10)local_8) * ((float10)local_14 - (float10)local_8) +
         ((float10)local_18 - (float10)local_c) * ((float10)local_18 - (float10)local_c);
}



void __thiscall FUN_100c4b40(int *param_1,float *param_2,float *param_3)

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
  
  piVar2 = *(int **)(param_1[1] + 0x164);
  if (piVar2 == (int *)0x0) {
LAB_100c4c24:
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
      iVar3 = *DAT_10591b18;
      uStack_30 = 2.766828e-29;
      uStack_30 = (float)(**(code **)(*param_1 + 0x24))();
      uStack_34 = 0x100c4b85;
      uStack_34 = (**(code **)(*param_1 + 0x20))();
      uVar4 = (**(code **)(*piVar2 + 0x128))();
      (**(code **)(iVar3 + 0x5c))(param_2,param_3,uVar4);
      goto LAB_100c4c55;
    }
    fVar6 = (float10)(**(code **)(*piVar2 + 0xa8))();
    if (fVar6 == (float10)0.0) goto LAB_100c4c24;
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
LAB_100c4c55:
  if ((char)param_1[8] < '\0') {
    (**(code **)(*param_1 + 0xc))(auStack_1a + -0x12,auStack_1a + -6);
    FUN_10020bc0(&uStack_34,param_2,param_2);
    FUN_10020c20(auStack_1a + -0xe,param_3,param_3);
  }
  return;
}



void __thiscall FUN_100c4ca0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if ((((*(byte *)(param_1 + 0x20) & 0x40) != 0) || (*(char *)(param_1 + 0x22) == '\x02')) ||
     (*(char *)(param_1 + 0x22) == '\0')) {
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



void __thiscall FUN_100c4d60(int *param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == '\0') {
    (**(code **)(*param_1 + 0xc))(param_3,param_4);
    return;
  }
  FUN_100c4b40(param_3,param_4);
  return;
}



void __fastcall FUN_100c4d90(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_16 [2];
  float fStack_14;
  float fStack_10;
  float local_c [3];
  
  if ((*(uint *)(param_1[1] + 0xb0) >> 0xf & 1) != 0) {
    puVar1 = (uint *)(param_1[1] + 0xb0);
    *puVar1 = *puVar1 & 0xffff7fff;
    iVar3 = param_1[10];
    if (((short)iVar3 != -1) &&
       ((((*(char *)((int)param_1 + 0x22) != '\0' && ((*(byte *)(param_1 + 8) & 4) == 0)) ||
         ((*(byte *)(param_1 + 8) >> 3 & 1) != 0)) ||
        ((*(uint *)(param_1[1] + 0xb0) >> 0x12 & 1) != 0)))) {
      if ((float)param_1[9] != 0.0) {
        (**(code **)(*param_1 + 0x3c))(local_c);
        fStack_14 = fStack_14 - 1.0;
        fStack_10 = fStack_10 - 1.0;
        local_c[0] = local_c[0] - 1.0;
        (**(code **)(*DAT_1054ca34 + 0x1c))((short)param_1[10],&fStack_14,auStack_16 + -10);
        return;
      }
      iVar2 = *DAT_1054ca34;
      uVar4 = (**(code **)(*param_1 + 0x20))();
      uVar4 = (**(code **)(*param_1 + 0x20))(uVar4);
      (**(code **)(iVar2 + 0x1c))((short)iVar3,uVar4);
    }
  }
  return;
}



void FUN_100c4eb0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_10026cd0();
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_10046ec0(puVar2);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)FUN_10026cd0();
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_10046ec0(puVar2);
    puVar2 = puVar1;
  }
  return;
}



void FUN_100c4f00(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10026c90();
  if (iVar1 == 0) {
    iVar1 = FUN_10001090(8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0xffffffff;
      *(undefined4 *)(iVar1 + 4) = *param_1;
      FUN_10026c30(iVar1);
      return;
    }
    iVar1 = 0;
  }
  *(undefined4 *)(iVar1 + 4) = *param_1;
  FUN_10026c30(iVar1);
  return;
}



void __thiscall FUN_100c4f80(int *param_1,float *param_2,float *param_3)

{
  char cVar1;
  
  FUN_100c48b0(param_1 + 2,param_1 + 5,param_2,param_3);
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 < '\0') {
    *param_2 = *param_2 - (float)*(byte *)((int)param_1 + 0x23);
    param_2[1] = param_2[1] - (float)*(byte *)((int)param_1 + 0x23);
    *param_3 = (float)*(byte *)((int)param_1 + 0x23) + *param_3;
    param_3[1] = (float)*(byte *)((int)param_1 + 0x23) + param_3[1];
    param_3[2] = (float)*(byte *)((int)param_1 + 0x23) * 0.5 + param_3[2];
  }
  return;
}



void __thiscall FUN_100c5010(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*param_1 + 0x2c))();
  if (((iVar3 == 6) && (*(char *)(param_1[1] + 0x11c) == '\x06')) &&
     (piVar1 = *(int **)(param_1[1] + 0x164), piVar1 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar1 + 8))();
    if (cVar2 != '\0') {
      FUN_100c4b40(param_2,param_3);
      return;
    }
  }
  (**(code **)(*param_1 + 0xc))(param_2,param_3);
  return;
}



void __thiscall FUN_100c5070(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = (**(code **)(*(int *)param_1[1] + 0xa0))();
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 0x8d0) == 0) &&
       (iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x20))(), iVar4 != 0)) {
      FUN_10036090();
    }
    if ((*(int **)(iVar3 + 0x8d0) != (int *)0x0) && (**(int **)(iVar3 + 0x8d0) != 0)) {
      FUN_10039500(*(undefined4 *)(iVar3 + 0x840),&fStack_18,&fStack_c);
      fStack_18 = ABS(fStack_18);
      fStack_c = ABS(fStack_c);
      if (fStack_18 <= fStack_c) {
        fVar2 = fStack_c;
      }
      else {
        fVar2 = fStack_18;
      }
      fStack_14 = ABS(fStack_14);
      fStack_8 = ABS(fStack_8);
      if (fStack_14 <= fStack_8) {
        fVar1 = fStack_8;
      }
      else {
        fVar1 = fStack_14;
      }
      if (fVar1 < fVar2) {
        fStack_14 = fStack_18;
        fStack_8 = fStack_c;
      }
      if (fStack_8 < fStack_14) {
        fStack_8 = fStack_14;
      }
      fStack_18 = -fStack_8 - 6.0;
      fStack_14 = -fStack_8 - 6.0;
      fStack_c = fStack_8 + 6.0;
      fStack_8 = fStack_8 + 6.0;
      FUN_10020bc0(&fStack_18,param_1 + 0x11,&fStack_18);
      FUN_10020c20(&fStack_c,param_1 + 0x14,&fStack_c);
      pfVar5 = (float *)(**(code **)(*param_1 + 0x20))();
      *param_2 = *pfVar5 + fStack_18;
      param_2[1] = pfVar5[1] + fStack_14;
      param_2[2] = pfVar5[2] + fStack_10;
      pfVar5 = (float *)(**(code **)(*param_1 + 0x20))();
      *param_3 = fStack_c + *pfVar5;
      param_3[1] = pfVar5[1] + fStack_8;
      param_3[2] = pfVar5[2] + fStack_4;
      return;
    }
  }
  FUN_100c5010(param_2,param_3);
  return;
}



void __thiscall FUN_100c5210(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  float *pfStack_168;
  float *pfStack_164;
  undefined4 *puStack_160;
  char *pcStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_118;
  int *piStack_114;
  float fStack_108;
  undefined1 auStack_104 [260];
  
  iVar1 = (**(code **)(*param_1 + 0x2c))();
  if ((iVar1 == 5) && (*(char *)((int)param_1 + 0x2a) != '\x04')) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x20))();
    *param_2 = *pfVar2;
    param_2[1] = pfVar2[1];
    param_2[2] = pfVar2[2];
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    return;
  }
  switch(*(undefined1 *)((int)param_1 + 0x2a)) {
  case 0:
    uStack_150 = (double)CONCAT44(param_2,0x100c5295);
    FUN_100c5010();
    break;
  case 1:
    uStack_150._0_4_ = 0x100c541c;
    uStack_150._4_4_ = param_2;
    iVar1 = (**(code **)(*param_1 + 0x2c))();
    uStack_150 = (double)CONCAT44(uStack_150._4_4_,CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 6));
    uStack_158 = (double)CONCAT44(0x100c542a,(undefined4)uStack_158);
    FUN_100c4d60();
    break;
  case 2:
    uStack_150 = (double)CONCAT44(param_2,0x100c5456);
    FUN_100c4500();
    break;
  case 3:
    pfVar2 = (float *)(**(code **)(*param_1 + 0x20))();
    *param_2 = *pfVar2 + (float)param_1[0xb];
    param_2[1] = pfVar2[1] + (float)param_1[0xc];
    param_2[2] = pfVar2[2] + (float)param_1[0xd];
    pfVar2 = (float *)(**(code **)(*param_1 + 0x20))();
    *param_3 = *pfVar2 + (float)param_1[0xe];
    param_3[1] = pfVar2[1] + (float)param_1[0xf];
    param_3[2] = pfVar2[2] + (float)param_1[0x10];
    break;
  case 4:
                    // WARNING: Could not recover jumptable at 0x100c54c6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 0x114))();
    return;
  case 5:
    uStack_150 = (double)CONCAT44(param_2,0x100c5464);
    FUN_100c4ca0();
    break;
  case 6:
    uStack_150 = (double)CONCAT44(param_2,0x100c5448);
    (**(code **)(*param_1 + 0xc))();
    break;
  case 7:
    uStack_150 = (double)CONCAT44(param_2,0x100c5438);
    FUN_100c5070();
  }
  if (*(int *)(DAT_10568694 + 0x30) == 0) {
    return;
  }
  if (*(char *)((int)param_1 + 0x2a) != '\a') {
    return;
  }
  iVar1 = (**(code **)(*(int *)param_1[1] + 0xa0))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[1] + 0xa0))();
    FUN_10034ce0();
  }
  iVar1 = (**(code **)(*(int *)param_1[1] + 0xa0))();
  if (iVar1 != 0) {
    uStack_150 = (double)CONCAT44(&fStack_138,0x100c52f5);
    FUN_1003a180();
  }
  if (((((*param_2 <= fStack_138) && (param_2[1] <= fStack_134)) && (param_2[2] <= fStack_130)) &&
      ((fStack_12c <= *param_3 && (fStack_128 <= param_3[1])))) && (fStack_124 <= param_3[2])) {
    return;
  }
  pcVar4 = "<unknown seq>";
  uStack_150 = (double)CONCAT44(0x100c535e,(undefined4)uStack_150);
  iVar1 = (**(code **)(*(int *)param_1[1] + 0xa0))();
  if (iVar1 != 0) {
    uStack_150 = (double)CONCAT44(*(undefined4 *)(iVar1 + 0x840),0x100c5370);
    pcVar4 = (char *)FUN_1003a0c0();
  }
  piStack_114 = (int *)(param_1[1] + 8);
  uStack_150._0_4_ = 0x100c5382;
  uStack_150._4_4_ = (float *)pcVar4;
  uVar3 = FUN_10047280();
  uStack_150 = (double)CONCAT44(uStack_150._4_4_,uVar3);
  uStack_158 = (double)CONCAT44(0x100c538e,(undefined4)uStack_158);
  uVar3 = (**(code **)(*piStack_114 + 0x24))();
  uStack_158 = (double)CONCAT44(uVar3,"*** Bounds problem, index %d Eng %s, Seqeuence %s ");
  pcStack_15c = (char *)0x100c539a;
  Warning();
  fStack_138 = *param_2 - fStack_138;
  fStack_134 = param_2[1] - fStack_134;
  fStack_108 = param_2[2] - fStack_130;
  fStack_12c = fStack_12c - *param_3;
  fStack_128 = fStack_128 - param_3[1];
  fStack_118 = fStack_124 - param_3[2];
  if (((0.0 < fStack_138) || (0.0 < fStack_12c)) || ((0.0 < fStack_134 || (0.0 < fStack_128)))) {
    if (fStack_138 <= fStack_12c) {
      fVar5 = fStack_12c;
    }
    else {
      fVar5 = fStack_138;
    }
    if (fStack_134 <= fStack_128) {
      fVar6 = fStack_128;
    }
    else {
      fVar6 = fStack_134;
    }
    if (fVar5 <= fVar6) {
      if (fStack_134 <= fStack_128) goto LAB_100c5508;
    }
    else {
      fStack_128 = fStack_138;
      if (fStack_12c < fStack_138) {
LAB_100c5508:
        fStack_134 = fStack_128;
      }
      else {
        fStack_134 = fStack_12c;
      }
    }
    uStack_150 = (double)fStack_134;
    uStack_158 = 1.9828509414192918e-230;
    Msg();
  }
  fVar5 = fStack_118;
  if (0.0 < fStack_108) {
    if (fStack_118 <= 0.0) {
      fVar5 = 0.0;
    }
  }
  else if (fStack_118 <= 0.0) goto LAB_100c5554;
  if (fStack_108 <= 0.0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = fStack_108;
  }
  uStack_150 = (double)fVar5;
  uStack_158 = (double)fVar6;
  pcStack_15c = "Outside Z by (below) %.2f, (above) %.2f ";
  puStack_160 = (undefined4 *)0x100c5682;
  Msg();
LAB_100c5554:
  uStack_150 = 1.7659260715408707e-230;
  Msg();
  uStack_150._0_4_ = 0x100c556d;
  uStack_150._4_4_ = (float *)pcVar4;
  uVar3 = FUN_10047280();
  uStack_150 = (double)CONCAT44(uStack_150._4_4_,uVar3);
  pcStack_15c = auStack_104;
  uStack_158 = 1.9828351543459573e-230;
  puStack_160 = (undefined4 *)0x100c5582;
  FUN_102db0e0();
  uStack_150 = 2.0;
  uStack_158 = 0.0;
  pcStack_15c = (char *)0xff;
  puStack_160 = &DAT_105ebd18;
  pfStack_164 = &fStack_12c;
  pfStack_168 = &fStack_138;
  puVar10 = &DAT_105ebd0c;
  (**(code **)(*DAT_1054ca1c + 4))(&DAT_105ebd0c);
  fVar9 = 2.0;
  fVar8 = 0.0;
  fVar7 = 3.57331e-43;
  fVar6 = 0.0;
  fVar5 = 0.0;
  (**(code **)(*DAT_1054ca1c + 4))
            (&DAT_105ebd0c,param_2,param_3,&DAT_105ebd18,0,0,0xff,0,0x40000000);
  pfStack_168 = (float *)((fVar8 + fVar5) * 0.5);
  pfStack_164 = (float *)((fVar9 + fVar6) * 0.5);
  puStack_160 = (undefined4 *)(((float)puVar10 + fVar7) * 0.5);
  (**(code **)(*DAT_1054ca1c + 0x14))
            (DAT_1054ca1c,&pfStack_168,0x40000000,&DAT_103c53c8,(int)&uStack_150 + 4);
  return;
}



void __thiscall FUN_100c56b0(int *param_1,float *param_2,float *param_3)

{
  uint *puVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x20))();
  if ((*(uint *)(param_1[1] + 0xb0) >> 0xe & 1) == 0) {
    *param_2 = *pfVar2 + (float)param_1[0x11];
    param_2[1] = (float)param_1[0x12] + pfVar2[1];
    param_2[2] = (float)param_1[0x13] + pfVar2[2];
    *param_3 = (float)param_1[0x14] + *pfVar2;
    param_3[1] = (float)param_1[0x15] + pfVar2[1];
    param_3[2] = (float)param_1[0x16] + pfVar2[2];
    return;
  }
  puVar1 = (uint *)(param_1[1] + 0xb0);
  *puVar1 = *puVar1 & 0xffffbfff;
  FUN_100c5210(param_2,param_3);
  param_1[0x11] = (int)(*param_2 - *pfVar2);
  param_1[0x12] = (int)(param_2[1] - pfVar2[1]);
  param_1[0x13] = (int)(param_2[2] - pfVar2[2]);
  param_1[0x14] = (int)(*param_3 - *pfVar2);
  param_1[0x15] = (int)(param_3[1] - pfVar2[1]);
  param_1[0x16] = (int)(param_3[2] - pfVar2[2]);
  return;
}



void __fastcall FUN_100c5770(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (((uint)(*(int **)(param_1 + 4))[0x2c] >> 0xf & 1) == 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 8))();
    FUN_100c4f00(uVar2);
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 0xb0);
    *puVar1 = *puVar1 | 0x8000;
  }
  return;
}



undefined4 * __thiscall FUN_100c57b0(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  FUN_1010d7d0(param_2);
  param_1[3] = &PTR_LAB_103ec7d4;
  *param_1 = &PTR_LAB_103ec92c;
  param_1[3] = &PTR_FUN_103ec91c;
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
    FUN_100c4eb0();
    _memset(param_1 + 0xd,0,0x80);
    return param_1;
  }
  Error("CTSListBase: Misaligned list\n");
  pcVar1 = (code *)swi(3);
  puVar2 = (undefined4 *)(*pcVar1)();
  return puVar2;
}



void __thiscall FUN_100c5850(int *param_1,int param_2)

{
  char *pcVar1;
  
  param_1[1] = param_2;
  (**(code **)(*param_1 + 0x48))(param_1 + 2);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  (**(code **)(*param_1 + 0x48))(param_1 + 5);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pcVar1 = (char *)((int)param_1 + 0x23);
  param_1[9] = 0;
  if (*pcVar1 != '\0') {
    (**(code **)(*param_1 + 0x48))(pcVar1);
    *pcVar1 = '\0';
  }
  if ((short)param_1[8] != 0) {
    (**(code **)(*param_1 + 0x48))(param_1 + 8);
    *(undefined2 *)(param_1 + 8) = 0;
  }
  if (*(char *)((int)param_1 + 0x22) != '\0') {
    (**(code **)(*param_1 + 0x48))((undefined1 *)((int)param_1 + 0x22));
    *(undefined1 *)((int)param_1 + 0x22) = 0;
  }
  if (*(char *)((int)param_1 + 0x2a) != '\0') {
    (**(code **)(*param_1 + 0x48))((undefined1 *)((int)param_1 + 0x2a));
    *(undefined1 *)((int)param_1 + 0x2a) = 0;
  }
  param_1[0x11] = DAT_105ebd0c;
  param_1[0x12] = DAT_105ebd10;
  param_1[0x13] = DAT_105ebd14;
  param_1[0x14] = DAT_105ebd0c;
  param_1[0x15] = DAT_105ebd10;
  param_1[0x16] = DAT_105ebd14;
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



void __fastcall FUN_100c5960(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x24))();
  if (iVar2 != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 4) + 0xb0);
    *puVar1 = *puVar1 | 0x4000;
    if (((uint)(*(int **)(param_1 + 4))[0x2c] >> 0xf & 1) == 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 4) + 8))();
      FUN_100c4f00(uVar3);
      puVar1 = (uint *)(*(int *)(param_1 + 4) + 0xb0);
      *puVar1 = *puVar1 | 0x8000;
    }
    FUN_10048980();
    if (*(int *)(param_1 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 4) + 4;
    }
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x58))(iVar2,0);
    iVar2 = *(int *)PTR_DAT_10503d4c;
    uVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x18))();
    (**(code **)(iVar2 + 0x8c))(uVar3);
  }
  return;
}



undefined4 * __thiscall FUN_100c5a10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103ec92c;
  param_1[3] = &PTR_FUN_103ec91c;
  FUN_100c4eb0();
  FUN_100c4eb0();
  FUN_10026cd0();
  FUN_10026cd0();
  FUN_1010d390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x100c5b6d)
// WARNING: Removing unreachable block (ram,0x100c5b73)

void __thiscall FUN_100c5a60(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  
  pcVar7 = Get_exref;
  if ((param_2 & 0x18c) != 0) {
    pvVar4 = GenericThreadLocals::CThreadLocalBase::Get((CThreadLocalBase *)g_nThreadID_exref);
    if ((*(int *)(param_1 + 0x24) == 0) || (*(int *)(param_1 + 0x24) != (int)pvVar4 + 1)) {
      cVar3 = FUN_10046760();
      if ((cVar3 != '\0') &&
         ((*(short *)(param_1 + 8) != 0 && (*(int *)(param_1 + 0x28 + (int)pvVar4 * 4) == 0)))) {
        CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)(param_1 + 0x14));
        *(int *)(param_1 + 0x24) = (int)pvVar4 + 1;
        piVar5 = (int *)FUN_10026cd0();
        while (piVar5 != (int *)0x0) {
          do {
            uVar1 = piVar5[1];
            piVar2 = (int *)*piVar5;
            param_2 = uVar1;
            FUN_10026c30(piVar5);
            iVar6 = FUN_100ac9d0(uVar1);
            if (iVar6 != 0) {
              if ((*(uint *)(iVar6 + 0xb0) >> 3 & 1) == 0) {
                FUN_100c4d90();
              }
              else {
                FUN_10231af0(0,&param_2);
              }
            }
            piVar5 = piVar2;
          } while (piVar2 != (int *)0x0);
          piVar5 = (int *)FUN_10026cd0();
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
        CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)(param_1 + 0x14));
        FUN_100918b0();
        pcVar7 = Get_exref;
      }
      iVar6 = (*pcVar7)();
      if (*(int *)(param_1 + 0x28 + iVar6 * 4) == 0) {
        CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)(param_1 + 0x14));
      }
      piVar5 = (int *)(param_1 + 0x28 + iVar6 * 4);
      *piVar5 = *piVar5 + 1;
    }
  }
  return;
}



undefined4 * __fastcall FUN_100c5c40(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103ec82c;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  FUN_100c5850(0);
  return param_1;
}



void __thiscall FUN_100c5c60(int *param_1,uint param_2)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  pcVar1 = (char *)((int)param_1 + 0x22);
  if (*(byte *)((int)param_1 + 0x22) != param_2) {
    FUN_100c5960();
    if ((((param_2 == 1) && (uVar2 = *(uint *)(param_1[1] + 0x1dc), uVar2 != 0xffffffff)) &&
        (piVar3 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar3 != (int *)0x0)) &&
       ((piVar3[1] == uVar2 >> 0xc && (*piVar3 != 0)))) {
      piVar3 = (int *)FUN_1001ab30();
      iVar4 = (**(code **)(*piVar3 + 0x118))();
      if (iVar4 != 1) {
        param_2 = 6;
      }
    }
    if (*pcVar1 != (char)param_2) {
      (**(code **)(*param_1 + 0x48))(pcVar1);
      *pcVar1 = (char)param_2;
    }
  }
  return;
}



void __thiscall FUN_100c5cf0(int *param_1,ushort param_2)

{
  ushort *puVar1;
  ushort uVar2;
  
  puVar1 = (ushort *)(param_1 + 8);
  uVar2 = *puVar1;
  if (*(ushort *)(param_1 + 8) != param_2) {
    (**(code **)(*param_1 + 0x48))(puVar1);
    *puVar1 = param_2;
  }
  if (uVar2 != *puVar1) {
    if (((*puVar1 ^ uVar2) & 0xc0) != 0) {
      FUN_100c5960();
    }
    if ((((byte)*puVar1 ^ uVar2) & 0xc) != 0) {
      FUN_10019f30();
    }
  }
  return;
}



void __thiscall FUN_100c5d50(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)(param_1 + 2);
  if ((((float)param_1[2] == *param_2) && ((float)param_1[3] == param_2[1])) &&
     ((float)param_1[4] == param_2[2])) {
    if ((((float)param_1[5] == *param_3) && ((float)param_1[6] == param_3[1])) &&
       ((float)param_1[7] == param_3[2])) {
      return;
    }
  }
  if (((*pfVar1 != *param_2) || ((float)param_1[3] != param_2[1])) ||
     ((float)param_1[4] != param_2[2])) {
    (**(code **)(*param_1 + 0x48))(pfVar1);
    *pfVar1 = *param_2;
    param_1[3] = (int)param_2[1];
    param_1[4] = (int)param_2[2];
  }
  if ((((float)param_1[5] != *param_3) || ((float)param_1[6] != param_3[1])) ||
     ((float)param_1[7] != param_3[2])) {
    (**(code **)(*param_1 + 0x48))(param_1 + 5);
    param_1[5] = (int)*param_3;
    param_1[6] = (int)param_3[1];
    param_1[7] = (int)param_3[2];
  }
  param_1[9] = (int)(SQRT((param_3[2] - param_2[2]) * (param_3[2] - param_2[2]) +
                          (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                          (*param_3 - *param_2) * (*param_3 - *param_2)) * 0.5);
  FUN_100c5960();
  return;
}



void __thiscall FUN_100c5ed0(int *param_1,int param_2,float *param_3,float *param_4)

{
  if (*(char *)((int)param_1 + 0x2a) != (char)param_2) {
    (**(code **)(*param_1 + 0x48))((char *)((int)param_1 + 0x2a));
    *(char *)((int)param_1 + 0x2a) = (char)param_2;
  }
  if (param_2 != 3) {
    FUN_100c5960();
    return;
  }
  if ((((float)param_1[0xb] != *param_3) || ((float)param_1[0xc] != param_3[1])) ||
     ((float)param_1[0xd] != param_3[2])) {
    (**(code **)(*param_1 + 0x48))(param_1 + 0xb);
    param_1[0xb] = (int)*param_3;
    param_1[0xc] = (int)param_3[1];
    param_1[0xd] = (int)param_3[2];
  }
  if ((((float)param_1[0xe] != *param_4) || ((float)param_1[0xf] != param_4[1])) ||
     ((float)param_1[0x10] != param_4[2])) {
    (**(code **)(*param_1 + 0x48))(param_1 + 0xe);
    param_1[0xe] = (int)*param_4;
    param_1[0xf] = (int)param_4[1];
    param_1[0x10] = (int)param_4[2];
  }
  param_1[0x11] = (int)*param_3;
  param_1[0x12] = (int)param_3[1];
  param_1[0x13] = (int)param_3[2];
  param_1[0x14] = (int)*param_4;
  param_1[0x15] = (int)param_4[1];
  param_1[0x16] = (int)param_4[2];
  return;
}



void FUN_100c5fc0(void)

{
  int *piVar1;
  void *pvVar2;
  
  FUN_100c5a60(0x18c);
  if (DAT_105685d8 == 0) {
    pvVar2 = GenericThreadLocals::CThreadLocalBase::Get((CThreadLocalBase *)g_nThreadID_exref);
    piVar1 = (int *)(&DAT_105685dc + (int)pvVar2 * 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x100c5ff3. Too many branches
                    // WARNING: Treating indirect jump as call
      CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)&DAT_105685c8);
      return;
    }
  }
  return;
}



void FUN_100c6040(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 8))();
  FUN_100c5d50(param_1 + 4,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100c6080(void)

{
  if ((_DAT_105685a4 & 1) == 0) {
    _DAT_105685a4 = _DAT_105685a4 | 1;
    FUN_100d4850(&DAT_10568388,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_105683c4,"m_vecMins",8,0xc,0,FUN_100c6040);
    FUN_100d45a0(&DAT_10568400,"m_vecMaxs",0x14,0xc,0,&LAB_100c6060);
    FUN_100d4850(&DAT_1056843c,"m_nSolidType",0x22,1,0,&LAB_100c6000);
    FUN_100d4850(&DAT_10568478,"m_usSolidFlags",0x20,2,0,&LAB_100c6020);
    FUN_100d4850(&DAT_105684b4,"m_nSurroundType",0x2a,1,0,&LAB_100c5c20);
    FUN_100d4850(&DAT_105684f0,"m_triggerBloat",0x23,1,0,&LAB_100c5c20);
    FUN_100d45a0(&DAT_1056852c,"m_vecSpecifiedSurroundingMins",0x2c,0xc,0,&LAB_100c5bd0);
    FUN_100d45a0(&DAT_10568568,"m_vecSpecifiedSurroundingMaxs",0x38,0xc,0,&LAB_100c5bd0);
  }
  FUN_100d4520(&DAT_105683c4,8,"DT_CollisionProperty");
  return 1;
}



void __thiscall FUN_100c61a0(int *param_1,char param_2,float param_3)

{
  char *pcVar1;
  char local_4;
  
  pcVar1 = (char *)((int)param_1 + 0x23);
  local_4 = (char)(int)ROUND(param_3);
  if (*pcVar1 != local_4) {
    (**(code **)(*param_1 + 0x48))(pcVar1);
    *pcVar1 = local_4;
  }
  if (param_2 == '\0') {
    FUN_100c5cf0(*(ushort *)(param_1 + 8) & 0xff7f);
    return;
  }
  FUN_100c5cf0(*(ushort *)(param_1 + 8) | 0x80);
  return;
}



void FUN_100c6220(undefined4 param_1,int param_2,float *param_3)

{
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_1034a5e0(param_1,3,local_c);
  FUN_1034a560(local_c,param_1,&local_18);
  FUN_1034a560(param_2,param_1,param_3);
  param_3[3] = (*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) *
               *(float *)(param_2 + 0xc) -
               (local_10 * param_3[2] + local_14 * param_3[1] + *param_3 * local_18);
  return;
}



float10 __fastcall FUN_100c62a0(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    return (float10)0.001;
  }
  fVar3 = ABS((float10)*(float *)(param_1 + 0x30) * (float10)*(float *)(param_1 + 0x10)) +
          ABS((float10)*(float *)(param_1 + 0x38) * (float10)*(float *)(param_1 + 0x18)) +
          ABS((float10)*(float *)(param_1 + 0x34) * (float10)*(float *)(param_1 + 0x14));
  fVar2 = (float10)*(float *)(param_1 + 0x10) * (float10)*(float *)(param_1 + 0x10);
  fVar1 = (float10)1;
  if ((float10)*(float *)(param_1 + 0x14) * (float10)*(float *)(param_1 + 0x14) +
      (float10)*(float *)(param_1 + 0x18) * (float10)*(float *)(param_1 + 0x18) + fVar2 <
      (float10)1.0) {
    return (fVar1 / fVar1) * fVar3 + (float10)0.001;
  }
  return (fVar1 / ((float10)*(float *)(param_1 + 0x14) * (float10)*(float *)(param_1 + 0x14) +
                   (float10)*(float *)(param_1 + 0x18) * (float10)*(float *)(param_1 + 0x18) + fVar2
                  )) * fVar3 + (float10)0.001;
}



undefined2
FUN_100c6320(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,int param_7)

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
  float *extraout_EDX;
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
  if (param_7 != 0) {
    fVar14 = (float10)FUN_100c62a0();
    fVar15 = ((float10)fVar5 * (float10)fVar12 +
             (float10)fVar3 * (float10)fVar10 + (float10)fVar1 * (float10)fVar11) * (float10)fVar2;
    *extraout_EDX = (float)fVar15;
    if (fVar15 < -fVar14) {
      return 0;
    }
    if (fVar14 + (float10)1.0 < fVar15) {
      return 0;
    }
  }
  return 1;
}



undefined4 FUN_100c64a0(float *param_1,float param_2,float *param_3,float param_4)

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



undefined4 FUN_100c64f0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if (*param_1 <= *param_3) {
    if (*param_2 < *param_3) {
      fVar1 = *param_2 - *param_3;
      goto LAB_100c6523;
    }
  }
  else {
    fVar1 = *param_3 - *param_1;
LAB_100c6523:
    fVar1 = fVar1 * fVar1;
  }
  if (param_1[1] <= param_3[1]) {
    if (param_2[1] < param_3[1]) {
      fVar2 = param_2[1] - param_3[1];
      goto LAB_100c654d;
    }
  }
  else {
    fVar2 = param_3[1] - param_1[1];
LAB_100c654d:
    fVar1 = fVar2 * fVar2 + fVar1;
  }
  if (param_1[2] <= param_3[2]) {
    if (param_3[2] <= param_2[2]) goto LAB_100c657d;
    fVar2 = param_2[2] - param_3[2];
  }
  else {
    fVar2 = param_3[2] - param_1[2];
  }
  fVar1 = fVar2 * fVar2 + fVar1;
LAB_100c657d:
  if (fVar1 < param_4 * param_4) {
    return 1;
  }
  return 0;
}



undefined2
FUN_100c65a0(float *param_1,float *param_2,float *param_3,float param_4,float *param_5,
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



ushort FUN_100c6690(float *param_1,float *param_2,float *param_3)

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



ushort FUN_100c6700(float *param_1,float *param_2,float *param_3,float *param_4)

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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall
FUN_100c6770(float *param_1,float *param_2,float *param_3,undefined1 (*param_4) [16],float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  float fVar20;
  undefined1 auVar17 [16];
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
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  auVar6 = *(undefined1 (*) [12])*param_4;
  fVar14 = *(float *)(*param_4 + 0xc);
  fVar1 = (float)DAT_104c99f0;
  fVar2 = DAT_104c99f0._4_4_;
  fVar3 = DAT_104c99f0._8_4_;
  fVar4 = DAT_104c99f0._12_4_;
  fVar34 = (*param_2 - *param_3) + param_5;
  fVar35 = (param_2[1] - param_3[1]) + param_5;
  fVar36 = (param_2[2] - param_3[2]) + param_5;
  fVar37 = (param_2[3] - param_3[3]) + param_5;
  fVar31 = (*param_1 - *param_3) - param_5;
  fVar32 = (param_1[1] - param_3[1]) - param_5;
  fVar33 = (param_1[2] - param_3[2]) - param_5;
  param_5 = (param_1[3] - param_3[3]) - param_5;
  uVar8 = -(uint)(fVar34 < *(float *)*param_4);
  uVar10 = -(uint)(fVar35 < *(float *)(*param_4 + 4));
  uVar12 = -(uint)(fVar36 < *(float *)(*param_4 + 8));
  uVar9 = -(uint)(*(float *)*param_4 < fVar31);
  uVar11 = -(uint)(*(float *)(*param_4 + 4) < fVar32);
  uVar13 = -(uint)(*(float *)(*param_4 + 8) < fVar33);
  auVar16._0_4_ = uVar8 & -(uint)(fVar34 < fVar1) | uVar9 & -(uint)(fVar1 < fVar31);
  auVar16._4_4_ = uVar10 & -(uint)(fVar35 < fVar2) | uVar11 & -(uint)(fVar2 < fVar32);
  auVar16._8_4_ = uVar12 & -(uint)(fVar36 < fVar3) | uVar13 & -(uint)(fVar3 < fVar33);
  auVar16._12_4_ = 0;
  iVar7 = movmskps(param_1,auVar16);
  if (iVar7 == 0) {
    uVar8 = uVar8 ^ -(uint)(fVar34 < fVar1) | uVar9 ^ -(uint)(fVar1 < fVar31);
    uVar9 = uVar10 ^ -(uint)(fVar35 < fVar2) | uVar11 ^ -(uint)(fVar2 < fVar32);
    uVar10 = uVar12 ^ -(uint)(fVar36 < fVar3) | uVar13 ^ -(uint)(fVar3 < fVar33);
    uVar11 = -(uint)(fVar37 < fVar14 != fVar37 < fVar4 || fVar4 < param_5 != fVar14 < param_5);
    auVar21._0_8_ =
         CONCAT44(-(uint)(fVar2 == auVar6._4_4_),-(uint)(fVar1 == auVar6._0_4_)) &
         0x3400000034000000;
    auVar21._8_4_ = -(uint)(fVar3 == auVar6._8_4_) & 0x34000000;
    auVar21._12_4_ = -(uint)(fVar4 == fVar14) & 0x34000000;
    auVar21 = auVar21 | *param_4;
    auVar16 = rcpps(*param_4,auVar21);
    fVar14 = auVar16._0_4_;
    fVar18 = auVar16._4_4_;
    fVar19 = auVar16._8_4_;
    fVar20 = auVar16._12_4_;
    fVar14 = (fVar14 + fVar14) - fVar14 * fVar14 * auVar21._0_4_;
    fVar18 = (fVar18 + fVar18) - fVar18 * fVar18 * auVar21._4_4_;
    fVar19 = (fVar19 + fVar19) - fVar19 * fVar19 * auVar21._8_4_;
    fVar20 = (fVar20 + fVar20) - fVar20 * fVar20 * auVar21._12_4_;
    auVar26._0_4_ = (uint)(fVar14 * fVar31) & uVar8;
    auVar26._4_4_ = (uint)(fVar18 * fVar32) & uVar9;
    auVar26._8_4_ = (uint)(fVar19 * fVar33) & uVar10;
    auVar26._12_4_ = (uint)(fVar20 * param_5) & uVar11;
    auVar23._8_4_ = ~uVar10 & 0xff7fffff;
    auVar23._0_8_ = CONCAT44(~uVar9,~uVar8) & 0xff7fffffff7fffff;
    auVar23._12_4_ = ~uVar11 & 0xff7fffff;
    auVar17._0_4_ = (uint)(fVar14 * fVar34) & uVar8;
    auVar17._4_4_ = (uint)(fVar18 * fVar35) & uVar9;
    auVar17._8_4_ = (uint)(fVar19 * fVar36) & uVar10;
    auVar17._12_4_ = (uint)(fVar20 * fVar37) & uVar11;
    auVar22._0_8_ = CONCAT44(~uVar9,~uVar8) & 0x7f7fffff7f7fffff;
    auVar22._8_4_ = ~uVar10 & 0x7f7fffff;
    auVar22._12_4_ = ~uVar11 & 0x7f7fffff;
    auVar16 = maxps(auVar26 | auVar23,auVar17 | auVar22);
    auVar23 = minps(auVar26 | auVar23,auVar17 | auVar22);
    auVar27._8_4_ = auVar16._0_4_;
    auVar27._0_8_ = auVar16._8_8_;
    auVar27._12_4_ = auVar16._4_4_;
    auVar28._12_4_ = auVar16._0_4_;
    auVar28._0_12_ = auVar16._4_12_;
    auVar16 = minps(auVar16,auVar28);
    auVar16 = minps(auVar16,auVar27);
    auVar5._12_4_ = auVar23._0_4_;
    auVar5._0_12_ = auVar23._4_12_;
    auVar28 = maxps(auVar23,auVar5);
    auVar24._8_4_ = auVar23._0_4_;
    auVar24._0_8_ = auVar23._8_8_;
    auVar24._12_4_ = auVar23._4_4_;
    auVar23 = maxps(auVar28,auVar24);
    uVar15 = auVar23._0_4_;
    auVar25._4_4_ = uVar15;
    auVar25._0_4_ = uVar15;
    auVar25._8_4_ = uVar15;
    auVar25._12_4_ = uVar15;
    uVar15 = auVar16._0_4_;
    auVar29._4_4_ = uVar15;
    auVar29._0_4_ = uVar15;
    auVar29._8_4_ = uVar15;
    auVar29._12_4_ = uVar15;
    auVar23 = minps(auVar29,_DAT_104c9a00);
    auVar16 = maxps(auVar25,_DAT_104c99f0);
    auVar30._4_4_ = -(uint)((float)-(uint)(auVar23._4_4_ < auVar16._4_4_) == fVar2);
    auVar30._0_4_ = -(uint)((float)-(uint)(auVar23._0_4_ < auVar16._0_4_) == fVar1);
    auVar30._8_4_ = -(uint)((float)-(uint)(auVar23._8_4_ < auVar16._8_4_) == fVar3);
    auVar30._12_4_ = -(uint)((float)-(uint)(auVar23._12_4_ < auVar16._12_4_) == fVar4);
    iVar7 = movmskps(param_2,auVar30);
    return (uint)(iVar7 == 0xf);
  }
  return (uint)param_4 & 0xffffff00;
}



void __fastcall FUN_100c68d0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)((int)param_3 + 0x45) != '\0') {
    local_18 = *param_1 - param_3[0xc];
    local_14 = param_1[1] - param_3[0xd];
    local_10 = param_1[2] - param_3[0xe];
    local_c = param_3[0xc] + *param_2;
    local_8 = param_3[0xd] + param_2[1];
    local_4 = param_3[0xe] + param_2[2];
    FUN_100c6770(param_3,param_3 + 4,param_4);
    return;
  }
  local_c = *param_3 - param_3[0xc];
  local_8 = param_3[1] - param_3[0xd];
  local_4 = param_3[2] - param_3[0xe];
  local_18 = param_3[0xc] + *param_3;
  local_14 = param_3[0xd] + param_3[1];
  local_10 = param_3[0xe] + param_3[2];
  if (param_4 != 0.0) {
    local_c = local_c - param_4;
    local_8 = local_8 - param_4;
    local_4 = local_4 - param_4;
    local_18 = local_18 + param_4;
    local_14 = local_14 + param_4;
    local_10 = local_10 + param_4;
  }
  FUN_100c6700(param_1,param_2,&local_c,&local_18);
  return;
}



uint FUN_100c69e0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = param_1[4];
  local_8 = param_1[5];
  local_4 = param_1[6];
  local_18 = param_2[4];
  local_14 = param_2[5];
  local_10 = param_2[6];
  FUN_1034a2e0(&local_c);
  FUN_1034a2e0(&local_18);
  fVar4 = local_10 * local_8 - local_14 * local_4;
  fVar1 = local_4 * local_18 - local_10 * local_c;
  fVar3 = local_14 * local_c - local_18 * local_8;
  fVar2 = fVar4 * fVar4 + fVar1 * fVar1 + fVar3 * fVar3;
  if (fVar2 == 0.0) {
    *param_3 = 0.0;
    *param_4 = 0.0;
    return (uint)param_4 & 0xffffff00;
  }
  fVar5 = (param_2[1] - param_1[1]) * fVar3 - (param_2[2] - param_1[2]) * fVar1;
  fVar3 = (param_2[2] - param_1[2]) * fVar4 - fVar3 * (*param_2 - *param_1);
  fVar1 = fVar1 * (*param_2 - *param_1) - (param_2[1] - param_1[1]) * fVar4;
  fVar2 = 1.0 / fVar2;
  *param_3 = fVar2 * (-fVar5 * local_18 + -fVar3 * local_14 + -fVar1 * local_10);
  fVar2 = (-fVar1 * local_4 + -fVar5 * local_c + -fVar3 * local_8) * fVar2;
  *param_4 = fVar2;
  fVar1 = *param_3;
  fVar6 = *param_1 + local_c * fVar1;
  fVar4 = fVar1 * local_8 + param_1[1];
  fVar3 = param_1[2] + fVar1 * local_4;
  fVar7 = *param_2 + local_18 * fVar2;
  fVar5 = param_2[1] + local_14 * fVar2;
  fVar1 = param_2[2] + local_10 * fVar2;
  uVar8 = (ushort)(fVar6 < fVar7) << 8 | (ushort)(NAN(fVar6) || NAN(fVar7)) << 10 |
          (ushort)(fVar6 == fVar7) << 0xe;
  if (((fVar6 == fVar7) &&
      (uVar8 = (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
               (ushort)(fVar5 == fVar4) << 0xe, fVar5 == fVar4)) &&
     (uVar8 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
              (ushort)(fVar3 == fVar1) << 0xe, fVar3 == fVar1)) {
    return CONCAT31((uint3)(byte)(uVar8 >> 8),1);
  }
  return (uint)uVar8;
}



undefined4
FUN_100c6bc0(float *param_1,int param_2,int param_3,int param_4,float param_5,float *param_6)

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
FUN_100c6d30(float *param_1,float *param_2,int param_3,int param_4,undefined4 param_5,float *param_6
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
  cVar5 = FUN_100c6bc0(param_1,param_2,param_3,param_4,param_5,&local_10);
  if (cVar5 != '\0') {
    *(char *)((int)param_6 + 0x37) = local_4;
    if ((local_10 < local_c) && (!NAN(local_10) && 0.0 < local_10 != (local_10 == 0.0))) {
      param_6[0xb] = local_10;
      param_6[3] = *param_2 * local_10 + *param_6;
      param_6[4] = param_2[1] * local_10 + param_6[1];
      param_6[5] = local_10 * param_2[2] + param_6[2];
      param_6[0xc] = 1.4013e-45;
      param_6[6] = DAT_105ebd0c;
      param_6[7] = DAT_105ebd10;
      param_6[8] = DAT_105ebd14;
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



void FUN_100c6f20(float *param_1,float *param_2,float *param_3,int param_4)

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



void FUN_100c6fd0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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



void __thiscall FUN_100c7050(float *param_1,undefined4 param_2)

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
  FUN_1034b000(param_2);
  FUN_1034a500(&local_c);
  local_18 = *unaff_EDI + local_18;
  local_14 = unaff_EDI[1] + local_14;
  local_10 = unaff_EDI[2] + local_10;
  FUN_1034a600(&local_18,3);
  return;
}



void __thiscall FUN_100c70d0(float *param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_1034b0b0(param_3);
  FUN_1034a500(param_2);
  local_18 = local_18 - local_c;
  local_14 = local_14 - local_8;
  local_10 = local_10 - local_4;
  FUN_1034a600(&local_18,3);
  return;
}



void __fastcall FUN_100c7150(uint *param_1)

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



undefined4 FUN_100c7200(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 *param_4)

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
  
  FUN_1034a8f0(param_1,param_2,&local_30);
  FUN_1034a5e0(&local_30,3,&local_6c);
  FUN_100c7150();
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
    FUN_1034a5e0(param_2,0,param_4);
    return 1;
  }
  if ((uint)(local_4c * unaff_EDI[1] + local_5c * *unaff_EDI + unaff_EDI[2] * local_3c +
            unaff_ESI[1]) <
      (uint)(ABS(local_2c * local_6c + local_1c * local_68 + local_c * local_64) + param_3)) {
    FUN_1034a5e0(param_2,1,param_4);
    return 1;
  }
  if ((uint)(local_48 * unaff_EDI[1] + local_58 * *unaff_EDI + unaff_EDI[2] * local_38 +
            unaff_ESI[2]) <
      (uint)(ABS(local_28 * local_6c + local_18 * local_68 + local_8 * local_64) + param_3)) {
    FUN_1034a5e0(param_2,2,param_4);
    return 1;
  }
  if ((local_60 < 0.999) &&
     ((uint)(local_5c * unaff_ESI[2] +
            local_40 * unaff_EDI[1] + local_58 * unaff_ESI[1] + unaff_EDI[2] * local_50) <
      (uint)(ABS(local_20 * local_64 - local_10 * local_68) + param_3))) {
    FUN_1034a5e0(param_2,0,local_78);
    FUN_10022020(param_1,local_78,param_4);
    return 1;
  }
  if ((local_5c < 0.999) &&
     ((uint)(local_58 * *unaff_ESI +
            local_3c * unaff_EDI[1] + unaff_EDI[2] * local_4c + local_60 * unaff_ESI[2]) <
      (uint)(ABS(local_1c * local_64 - local_c * local_68) + param_3))) {
    FUN_1034a5e0(param_2,1,local_78);
    FUN_10022020(param_1,local_78,param_4);
    return 1;
  }
  if ((local_58 < 0.999) &&
     ((uint)(local_5c * *unaff_ESI +
            local_60 * unaff_ESI[1] + local_38 * unaff_EDI[1] + unaff_EDI[2] * local_48) <
      (uint)(ABS(local_18 * local_64 - local_8 * local_68) + param_3))) {
    FUN_1034a5e0(param_2,2,local_78);
    FUN_10022020(param_1,local_78,param_4);
    return 1;
  }
  if ((local_50 < 0.999) &&
     ((uint)(local_4c * unaff_ESI[2] +
            *unaff_EDI * local_40 + local_48 * unaff_ESI[1] + unaff_EDI[2] * local_60) <
      (uint)(ABS(local_10 * local_6c - local_30 * local_64) + param_3))) {
    FUN_1034a5e0(param_2,0,local_78);
    FUN_10022020(param_1 + 4,local_78,param_4);
    return 1;
  }
  if ((local_4c < 0.999) &&
     ((uint)(local_48 * *unaff_ESI +
            local_3c * *unaff_EDI + unaff_EDI[2] * local_5c + local_50 * unaff_ESI[2]) <
      (uint)(ABS(local_c * local_6c - local_2c * local_64) + param_3))) {
    FUN_1034a5e0(param_2,1,local_78);
    FUN_10022020(param_1 + 4,local_78,param_4);
    return 1;
  }
  if ((local_48 < 0.999) &&
     ((uint)(local_4c * *unaff_ESI +
            local_50 * unaff_ESI[1] + local_38 * *unaff_EDI + unaff_EDI[2] * local_58) <
      (uint)(ABS(local_8 * local_6c - local_28 * local_64) + param_3))) {
    FUN_1034a5e0(param_2,2,local_78);
    FUN_10022020(param_1 + 4,local_78,param_4);
    return 1;
  }
  if ((local_40 < 0.999) &&
     ((uint)(local_3c * unaff_ESI[2] +
            local_60 * unaff_EDI[1] + local_38 * unaff_ESI[1] + *unaff_EDI * local_50) <
      (uint)(ABS(local_30 * local_68 - local_20 * local_6c) + param_3))) {
    FUN_1034a5e0(param_2,0,local_78);
    FUN_10022020(param_1 + 8,local_78,param_4);
    return 1;
  }
  if ((local_3c < 0.999) &&
     ((uint)(local_38 * *unaff_ESI +
            local_4c * *unaff_EDI + local_5c * unaff_EDI[1] + local_40 * unaff_ESI[2]) <
      (uint)(ABS(local_2c * local_68 - local_1c * local_6c) + param_3))) {
    FUN_1034a5e0(param_2,1,local_78);
    FUN_10022020(param_1 + 8,local_78,param_4);
    return 1;
  }
  if ((local_38 < 0.999) &&
     ((uint)(local_3c * *unaff_ESI +
            local_40 * unaff_ESI[1] + local_48 * *unaff_EDI + local_58 * unaff_EDI[1]) <
      (uint)(ABS(local_28 * local_68 - local_18 * local_6c) + param_3))) {
    FUN_1034a5e0(param_2,2,local_78);
    FUN_10022020(param_1 + 8,local_78,param_4);
    return 1;
  }
  return 0;
}



void FUN_100c7a20(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  FUN_100c70d0(param_1,param_2);
  FUN_100c7050(in_stack_00000018);
  FUN_100c7200(local_30,local_60,in_stack_00000024,in_stack_00000028);
  return;
}



undefined4 FUN_100c7b10(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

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



ushort FUN_100c7bd0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  FUN_1034a440(local_48,param_3,local_48 + 9);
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
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) goto LAB_100c7d9e;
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
    FUN_1034a4a0(param_1,param_3,local_c);
    local_48[3] = local_48[3] * 2.0;
    local_48[4] = local_48[4] * 2.0;
    local_48[5] = local_48[5] * 2.0;
    uVar8 = FUN_100c6d30(local_c,local_48 + 3,param_4,param_5,param_6,param_7,0);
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
LAB_100c7d9e:
  return uVar8 & 0xff00;
}



undefined4
FUN_100c7ed0(float *param_1,int param_2,float *param_3,float *param_4,float param_5,float *param_6)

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
  int iVar14;
  float *local_1a4;
  float *local_1a0;
  float local_198 [2];
  float *local_190;
  float *local_18c;
  float local_188;
  float *local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined1 local_16c;
  float *local_168;
  float *local_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  float local_150;
  float afStack_14c [15];
  float local_110 [67];
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    uVar9 = FUN_100c7bd0(param_1,param_1 + 4,param_2,param_3,param_4,param_5,param_6);
    return uVar9;
  }
  fVar1 = *param_1;
  fVar2 = param_1[8];
  pfVar11 = param_1 + 4;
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
  param_6[3] = *pfVar11 + param_6[3];
  param_6[4] = param_1[5] + param_6[4];
  param_6[5] = param_1[6] + param_6[5];
  *(undefined1 *)((int)param_6 + 0x37) = 0;
  *(undefined1 *)((int)param_6 + 0x36) = 0;
  param_6[0xb] = 1.0;
  param_6[0xc] = 0.0;
  local_17c = *(float *)(param_2 + 0xc) + (*param_3 + *param_4) * 0.5;
  local_178 = *(float *)(param_2 + 0x1c) + (param_4[1] + param_3[1]) * 0.5;
  local_174 = (param_3[2] + param_4[2]) * 0.5 + *(float *)(param_2 + 0x2c);
  local_1a0 = param_1 + 0xc;
  fVar1 = (*param_4 - *param_3) * 0.5;
  fVar2 = (param_4[1] - param_3[1]) * 0.5;
  fVar3 = (param_4[2] - param_3[2]) * 0.5;
  local_160 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  fStack_15c = 0.0;
  fStack_158 = 0.0;
  uStack_154 = 0;
  local_150 = SQRT(*local_1a0 * *local_1a0 + param_1[0xd] * param_1[0xd] +
                   param_1[0xe] * param_1[0xe]);
  afStack_14c[0] = 0.0;
  afStack_14c[1] = 0.0;
  afStack_14c[2] = 0.0;
  local_164 = pfVar11;
  cVar7 = FUN_100c7b10(param_1,pfVar11,&local_17c,local_150 + local_160,param_5);
  if (cVar7 == '\0') {
    return 0;
  }
  FUN_1034a4a0(param_1,param_2,&local_160);
  FUN_1034a560(pfVar11,param_2,&local_150);
  local_1a4 = local_110 + 0x12;
  local_168 = (float *)(param_2 + 0x20);
  local_198[0] = (float)((int)param_3 - (int)param_4);
  pfVar11 = (float *)(param_2 + 4);
  local_184 = param_4;
  pfVar12 = local_110 + 0x14;
  iVar13 = 0;
  do {
    pfVar12[-2] = 0.0;
    pfVar12[-1] = 0.0;
    *pfVar12 = 0.0;
    *local_1a4 = 1.0;
    fVar1 = ABS(*local_168 * param_1[0xe]) +
            ABS(local_168[-4] * param_1[0xd]) + ABS(local_168[-8] * param_1[0xc]);
    *(float *)((int)afStack_14c + iVar13 + 0xc) =
         *(float *)((int)local_184 + (int)local_198[0]) - fVar1;
    *(float *)((int)afStack_14c + iVar13 + 0x10) = fVar1 + *local_184;
    pfVar12[7] = pfVar11[-1];
    pfVar12[8] = *pfVar11;
    pfVar12[9] = pfVar11[1];
    FUN_100c6f20(pfVar12 + 7,param_3,param_4);
    iVar14 = *(int *)((int)&DAT_105044e8 + iVar13);
    iVar10 = *(int *)((int)&DAT_105044ec + iVar13);
    *(float *)((int)afStack_14c + iVar13 + 0x24) =
         *(float *)((int)afStack_14c + iVar13 + 0x24) - *local_1a0;
    *(float *)((int)afStack_14c + iVar13 + 0x28) =
         *(float *)((int)afStack_14c + iVar13 + 0x28) + *local_1a0;
    local_188 = param_1[iVar14 + 0xc];
    local_180 = param_1[iVar10 + 0xc];
    local_190 = (float *)(*(int *)((int)&DAT_10504500 + iVar13) * 0x10 + param_2);
    pfVar12[0x10] = 0.0;
    iVar14 = *(int *)((int)&DAT_10504504 + iVar13);
    pfVar12[0x11] = -pfVar11[1];
    local_18c = (float *)(iVar14 * 0x10 + param_2);
    pfVar12[0x12] = *pfVar11;
    FUN_100c6fd0(pfVar12 + 0x10,1,2,param_3,param_4,(int)local_110 + iVar13);
    fVar1 = ABS(*local_18c) * local_180 + ABS(*local_190) * local_188;
    *(float *)((int)local_110 + iVar13) = *(float *)((int)local_110 + iVar13) - fVar1;
    *(float *)((int)local_110 + iVar13 + 4) = fVar1 + *(float *)((int)local_110 + iVar13 + 4);
    pfVar12[0x19] = pfVar11[1];
    pfVar12[0x1a] = 0.0;
    pfVar12[0x1b] = -pfVar11[-1];
    FUN_100c6fd0();
    fVar1 = ABS(local_18c[1]) * local_180 + ABS(local_190[1]) * local_188;
    *(float *)((int)local_110 + iVar13 + 0x18) = *(float *)((int)local_110 + iVar13 + 0x18) - fVar1;
    *(float *)((int)local_110 + iVar13 + 0x1c) = fVar1 + *(float *)((int)local_110 + iVar13 + 0x1c);
    pfVar12[0x22] = -*pfVar11;
    pfVar12[0x23] = pfVar11[-1];
    pfVar12[0x24] = 0.0;
    FUN_100c6fd0();
    fVar1 = ABS(local_18c[2]) * local_180 + ABS(local_190[2]) * local_188;
    *(float *)((int)local_110 + iVar13 + 0x30) = *(float *)((int)local_110 + iVar13 + 0x30) - fVar1;
    local_1a4 = local_1a4 + 4;
    *(float *)((int)local_110 + iVar13 + 0x34) = fVar1 + *(float *)((int)local_110 + iVar13 + 0x34);
    local_168 = local_168 + 1;
    local_184 = local_184 + 1;
    local_1a0 = local_1a0 + 1;
    iVar13 = iVar13 + 8;
    pfVar11 = pfVar11 + 4;
    pfVar12 = pfVar12 + 3;
  } while (iVar13 < 0x18);
  iVar13 = -1;
  local_1a4 = (float *)0xffffffff;
  *(undefined1 *)((int)param_6 + 0x37) = 1;
  iVar14 = 0;
  pfVar11 = local_110 + 0x13;
  fVar1 = -1.0;
  fVar2 = 1.0;
LAB_100c833b:
  iVar10 = 0;
  fVar3 = local_160 * pfVar11[-1] + fStack_15c * *pfVar11 + fStack_158 * pfVar11[1];
  local_198[0] = -(fVar3 - afStack_14c[iVar14 * 2 + 3]);
  local_198[1] = fVar3 - afStack_14c[iVar14 * 2 + 4];
  fVar3 = fVar2;
  do {
    if ((0.0 < local_198[iVar10]) && (0.0 < local_198[iVar10 + -2])) {
      return 0;
    }
    fVar2 = fVar3;
    if (0.0 < local_198[iVar10]) {
LAB_100c83cb:
      if (0.0 < local_198[iVar10]) {
        *(undefined1 *)((int)param_6 + 0x37) = 0;
      }
      fVar4 = 1.0 / (local_198[iVar10] - local_198[iVar10 + -2]);
      if (local_198[iVar10] <= local_198[iVar10 + -2]) {
        fVar2 = (local_198[iVar10] + param_5) * fVar4;
        if (fVar3 <= fVar2) goto LAB_100c842e;
      }
      else {
        fVar5 = local_198[iVar10] - param_5;
        if (fVar5 < 0.0) {
          fVar5 = 0.0;
        }
        fVar5 = fVar5 * fVar4;
        if (fVar5 < fVar1) {
LAB_100c842e:
          fVar2 = fVar3;
        }
        else {
          iVar13 = iVar14;
          fVar1 = fVar5;
          local_1a4 = (float *)iVar10;
        }
      }
    }
    else if (0.0 < local_198[iVar10 + -2]) goto LAB_100c83cb;
    iVar10 = iVar10 + 1;
    if (1 < iVar10) break;
    fVar3 = fVar2;
  } while( true );
  iVar14 = iVar14 + 1;
  pfVar11 = pfVar11 + 3;
  if (0xe < iVar14) {
    if ((fVar1 < fVar2) && (0.0 <= fVar1)) {
      param_6[0xb] = fVar1;
      param_6[3] = *local_164 * fVar1 + *param_6;
      param_6[4] = local_164[1] * fVar1 + param_6[1];
      param_6[5] = fVar1 * local_164[2] + param_6[2];
      param_6[0xc] = 1.4013e-45;
      local_17c = local_110[iVar13 * 3 + 0x12];
      local_178 = local_110[iVar13 * 3 + 0x13];
      local_174 = local_110[iVar13 * 3 + 0x14];
      local_170 = afStack_14c[(int)local_1a4 + iVar13 * 2 + 3];
      if (local_1a4 == (float *)0x0) {
        local_17c = local_17c * -1.0;
        local_178 = local_178 * -1.0;
        local_174 = local_174 * -1.0;
        local_170 = local_170 * -1.0;
      }
      local_16c = 3;
      FUN_100c6220(param_2,&local_17c,param_6 + 6);
      return 1;
    }
    if (*(char *)((int)param_6 + 0x37) == '\0') {
      return 0;
    }
    if ((!(NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0))) ||
       (!(NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0)))) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    param_6[0xb] = 0.0;
    *(undefined1 *)((int)param_6 + 0x36) = uVar8;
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
  goto LAB_100c833b;
}



undefined4 __fastcall FUN_100c8590(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) && (*(int *)(DAT_105686f4 + 0x30) == 0)) {
    return 0;
  }
  return 1;
}



int FUN_100c85b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    param_2 = param_1;
  }
  piVar1 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  iVar2 = (**(code **)(*piVar1 + 0x280))(param_1);
  if (iVar2 == 0) {
    Warning("Cannot find color correction lookup file: \'%s\'\n",param_2);
  }
  else {
    (**(code **)(*piVar1 + 0x288))(iVar2);
    (**(code **)(*piVar1 + 0x28c))(iVar2,param_2);
    (**(code **)(*piVar1 + 0x290))(iVar2);
  }
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return iVar2;
}



void FUN_100c8650(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    (**(code **)(*piVar1 + 0x284))(param_1);
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



void __fastcall FUN_100c86a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fStack_4;
  
  piVar2 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x10);
      fStack_4 = *(float *)(iVar1 + 4 + iVar4);
      if (*(char *)(iVar1 + iVar4 + 8) == '\0') {
        fStack_4 = (1.0 - *(float *)(param_1 + 0xc)) * *(float *)(iVar1 + iVar4 + 4);
      }
      (**(code **)(*piVar2 + 0x294))(*(undefined4 *)(iVar1 + iVar4),fStack_4);
      if (fStack_4 != 0.0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar2 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x100c8746. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))();
  return;
}



void __fastcall FUN_100c8750(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0x298))();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x100c87a8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void FUN_100c87b0(void)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  FUN_100c8750();
  iVar1 = FUN_1005dfb0(0xffffffff);
  piVar2 = (int *)FUN_101d53a0();
  if ((iVar1 == 0) || (piVar2 == (int *)0x0)) {
    return;
  }
  (**(code **)(*piVar2 + 0xa0))();
  fVar3 = (float10)(**(code **)(*piVar2 + 0xa4))();
  FUN_10068b50(iVar1,(float)fVar3,DAT_10568720,DAT_1056872c);
  FUN_10068f40(iVar1,(float)fVar3,DAT_10568734,DAT_10568740);
  FUN_100c86a0();
  return;
}



uint __thiscall FUN_100c8840(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_1[3];
  uVar3 = 0;
  if (0 < iVar1) {
    piVar2 = (int *)*param_1;
    piVar4 = piVar2;
    do {
      if (*piVar4 == *param_2) {
        if (uVar3 != 0xffffffff) {
          if (0 < iVar1) {
            if (uVar3 != iVar1 - 1U) {
              piVar2[uVar3] = piVar2[iVar1 + -1];
            }
            param_1[3] = param_1[3] + -1;
          }
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
        break;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while ((int)uVar3 < iVar1);
  }
  return uVar3 & 0xffffff00;
}



undefined4 __thiscall FUN_100c88a0(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_1010d390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_100c88d0(undefined1 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2;
  if (param_2 != 0) {
    piVar2 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    (**(code **)(*piVar2 + 0x284))(iVar1);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  FUN_100c8840(&param_1);
  return;
}



void FUN_100c8930(undefined1 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2;
  if (param_2 != 0) {
    piVar2 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    (**(code **)(*piVar2 + 0x284))(iVar1);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  FUN_100c8840(&param_1);
  return;
}



int FUN_100c8990(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100c85b0(param_2,param_3);
  if (iVar1 != 0) {
    FUN_10231af0(DAT_1056872c,&param_1);
  }
  return iVar1;
}



int FUN_100c89d0(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100c85b0(param_2,param_3);
  if (iVar1 != 0) {
    FUN_10231af0(DAT_10568740,&param_1);
  }
  return iVar1;
}



void __thiscall FUN_100c8a10(int param_1,int param_2,float param_3,char param_4)

{
  int local_c;
  float local_8;
  char local_4;
  
  if (param_2 != 0) {
    local_8 = param_3;
    local_c = param_2;
    local_4 = param_4;
    FUN_100f9a00(*(undefined4 *)(param_1 + 0x1c),&local_c);
    if (param_4 != '\0') {
      if ((*(char *)(param_1 + 8) != '\0') && (param_3 != 0.0)) {
        DevWarning(
                  "Found multiple active color_correction entities with exclusive setting enabled. This is invalid.\n"
                  );
      }
      *(undefined1 *)(param_1 + 8) = 1;
      *(float *)(param_1 + 0xc) = param_3;
    }
  }
  return;
}



void __fastcall FUN_100c8b00(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = &local_8;
  puVar1 = &local_4;
  (**(code **)(*param_1 + 0x94))(puVar1,&local_8);
  FUN_1027af50(puVar1,puVar2);
  FUN_1027af80(0,0,local_4,local_8);
  if (param_1[0x83] != 0) {
    FUN_1027af80(0,0,local_4,local_8);
  }
  FUN_102947d0();
  return;
}



void __thiscall FUN_100c8b70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20c) != 0) {
    FUN_101c3e70(param_2,param_3);
    *(undefined4 *)(param_1 + 0x22c) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0;
    *(undefined1 *)(param_1 + 0x228) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x20c) + 0x18c);
    *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(iVar1 + 0x24);
    iVar1 = *(int *)(*(int *)(param_1 + 0x20c) + 0x18c);
    *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(iVar1 + 0x18);
  }
  return;
}



void __thiscall FUN_100c8c00(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = FUN_1027b0c0();
  cVar3 = (char)param_2;
  if (cVar2 != cVar3) {
    iVar1 = *(int *)(param_1 + -0x200);
    if (cVar3 == '\0') {
      (**(code **)(iVar1 + 0x80))(0);
    }
    else {
      (**(code **)(iVar1 + 0x394))();
    }
    (**(code **)(*(int *)(param_1 + -0x200) + 0x208))(cVar3 != '\0');
    (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2);
  }
  return;
}



undefined4 * __thiscall FUN_100c8db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101c3780(param_2,param_3);
  *param_1 = &PTR_FUN_103ecc14;
  param_1[0x5b] = &PTR_LAB_103ecc00;
  if (DAT_10568780 == '\0') {
    DAT_10568780 = '\x01';
    iVar1 = FUN_10288960("CCommentaryModelPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100c8a80;
    uVar2 = FUN_10288960("CModelPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10568781 == '\0') {
    DAT_10568781 = '\x01';
    iVar1 = FUN_1028eae0("CCommentaryModelPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100c8a80;
    uVar2 = FUN_1028eae0("CModelPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10568782 == '\0') {
    DAT_10568782 = '\x01';
    iVar1 = FUN_102889a0("CCommentaryModelPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100c8a80;
    uVar2 = FUN_102889a0("CModelPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 __thiscall FUN_100c8f20(undefined4 param_1,byte param_2)

{
  FUN_101c39e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100c8f40(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10296b90(0,"commentary_modelviewer",1,1);
  param_1[0x80] = &PTR_LAB_103ecb8c;
  *param_1 = &PTR_FUN_103ed014;
  param_1[0x80] = &PTR_LAB_103ecfd4;
  if (DAT_10568783 == '\0') {
    DAT_10568783 = '\x01';
    iVar1 = FUN_10288960("CCommentaryModelViewer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100c8a90;
    uVar2 = FUN_10288960("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10568784 == '\0') {
    DAT_10568784 = '\x01';
    iVar1 = FUN_1028eae0("CCommentaryModelViewer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100c8a90;
    uVar2 = FUN_1028eae0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10568785 == '\0') {
    DAT_10568785 = '\x01';
    iVar1 = FUN_102889a0("CCommentaryModelViewer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100c8a90;
    uVar2 = FUN_102889a0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x82] = param_2;
  param_1[0x83] = 0;
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x100c9176)
// WARNING: Removing unreachable block (ram,0x100c918b)
// WARNING: Removing unreachable block (ram,0x100c9183)
// WARNING: Removing unreachable block (ram,0x100c918d)
// WARNING: Removing unreachable block (ram,0x100c919e)
// WARNING: Removing unreachable block (ram,0x100c91a6)
// WARNING: Removing unreachable block (ram,0x100c92b6)
// WARNING: Removing unreachable block (ram,0x100c92c7)
// WARNING: Removing unreachable block (ram,0x100c92cd)
// WARNING: Removing unreachable block (ram,0x100c92e0)
// WARNING: Removing unreachable block (ram,0x100c92ea)

void __fastcall FUN_100c90d0(int param_1)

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
  
  cVar6 = (**(code **)(*DAT_105c5e38 + 0x40))(0x59);
  (**(code **)(*DAT_105c5e38 + 0x40))();
  (**(code **)(*DAT_105c5e38 + 0x40))(0x58);
  cVar7 = (**(code **)(*DAT_105c5e38 + 0x40))(0x5a);
  fVar9 = (float10)0.05;
  fVar10 = (float10)-3.0;
  fVar11 = (float10)3.0;
  if (cVar6 != '\0') {
    if (0.0 < *(float *)(param_1 + 0x22c)) {
      *(undefined4 *)(param_1 + 0x22c) = 0;
    }
    fVar12 = (float10)*(float *)(param_1 + 0x22c) - fVar9;
    if (fVar12 <= fVar10) {
      fVar12 = (float10)-3.0;
    }
    *(float *)(param_1 + 0x22c) = (float)fVar12;
  }
  fVar13 = (float10)0.1;
  fVar12 = (float10)0;
  fVar14 = (float10)-100.0;
  fVar15 = fVar13;
  if (*(float *)(param_1 + 0x22c) != 0.0) {
    if (*(char *)(param_1 + 0x228) == '\0') {
      iVar1 = *(int *)(*(int *)(param_1 + 0x20c) + 0x18c);
      fVar11 = fVar14;
      uVar8 = FUN_10362b70();
      *(float *)(iVar1 + 0x14) = (float)uVar8 * 0.005493164;
      fVar15 = extraout_ST1;
      fVar12 = extraout_ST0;
      fVar14 = fVar13;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x20c) + 0x18c);
      fVar15 = (float10)*(float *)(param_1 + 0x22c) + (float10)*(float *)(iVar1 + 0x20);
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
      if (*(float *)(param_1 + 0x22c) <= 0.0) {
        fVar9 = (float10)*(float *)(param_1 + 0x22c) + fVar15;
        if (fVar12 < fVar9) goto LAB_100c929a;
      }
      else {
        fVar9 = (float10)*(float *)(param_1 + 0x22c) - fVar15;
        if (fVar9 < fVar12) {
LAB_100c929a:
          fVar9 = fVar12;
        }
      }
      *(float *)(param_1 + 0x22c) = (float)fVar9;
    }
    fVar9 = fVar10;
  }
  if (cVar7 != '\0') {
    if (*(float *)(param_1 + 0x230) < 0.0) {
      *(undefined4 *)(param_1 + 0x230) = 0;
    }
    fVar9 = (float10)*(float *)(param_1 + 0x230) + fVar9;
    if (fVar11 <= fVar9) {
      fVar9 = (float10)3.0;
    }
    *(float *)(param_1 + 0x230) = (float)fVar9;
  }
  if (*(float *)(param_1 + 0x230) == 0.0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x20c);
  iVar2 = *(int *)(iVar1 + 0x18c);
  if (*(char *)(param_1 + 0x228) == '\0') {
    fVar3 = *(float *)(iVar1 + 0x184) * 0.75;
    fVar4 = *(float *)(iVar1 + 0x184) * 1.5;
    fVar5 = *(float *)(iVar2 + 0x1c) + *(float *)(param_1 + 0x230);
    if (fVar5 <= fVar4) {
      if (fVar3 <= fVar5) goto LAB_100c93cd;
    }
    else {
      fVar5 = fVar4;
LAB_100c93cd:
      fVar3 = fVar5;
    }
    *(float *)(iVar2 + 0x1c) = fVar3;
  }
  else {
    fVar11 = (float10)*(float *)(iVar2 + 0x24) + (float10)*(float *)(param_1 + 0x230);
    if (fVar11 <= (float10)300.0) {
      if (fVar11 < fVar14) {
        *(float *)(iVar2 + 0x24) = (float)fVar14;
        goto LAB_100c93d2;
      }
    }
    else {
      fVar11 = (float10)300.0;
    }
    *(float *)(iVar2 + 0x24) = (float)fVar11;
  }
LAB_100c93d2:
  if (cVar7 != '\0') {
    return;
  }
  if (*(float *)(param_1 + 0x230) <= 0.0) {
    fVar15 = (float10)*(float *)(param_1 + 0x230) + fVar15;
    if (fVar12 < fVar15) goto LAB_100c9422;
  }
  else {
    fVar15 = (float10)*(float *)(param_1 + 0x230) - fVar15;
    if (fVar15 < fVar12) {
LAB_100c9422:
      *(float *)(param_1 + 0x230) = (float)fVar12;
      return;
    }
  }
  *(float *)(param_1 + 0x230) = (float)fVar15;
  return;
}



void FUN_100c9440(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (*param_1 < 2) {
                    // WARNING: Could not recover jumptable at 0x100c9454. Too many branches
                    // WARNING: Treating indirect jump as call
    ConMsg("Usage: commentary_showmodelviewer <model name> <optional attached model name>\n");
    return;
  }
  piVar1 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar1 + 0x2c))(0,&PTR_PTR_104fb0bc,&PTR_PTR_10504604,0);
  piVar1 = (int *)___RTDynamicCast(uVar2);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(piVar1[0x5b] + 0x14))("commentary_modelviewer");
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x38c))("commentary_modelviewer");
      (**(code **)(*piVar1 + 0x394))(iVar3,"PANEL_COMMENTARY_MODELVIEWER");
      if (iVar3 == 0) {
        return;
      }
    }
    puVar5 = &DAT_103b65cf;
    if (2 < *param_1) {
      puVar5 = (undefined1 *)param_1[0x104];
    }
    puVar4 = &DAT_103b65cf;
    if (1 < *param_1) {
      puVar4 = (undefined1 *)param_1[0x103];
    }
    FUN_100c8b70(puVar4,puVar5);
    (**(code **)(piVar1[0x5b] + 4))(iVar3,1);
  }
  return;
}



undefined4 * __thiscall FUN_100c9540(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103ed014;
  param_1[0x80] = &PTR_LAB_103ecfd4;
  param_1[0x80] = &PTR_LAB_103ecb8c;
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_100c9580(void)

{
  FUN_100c90d0();
  FUN_10296230();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100c9590(void)

{
  char *pcVar1;
  
  if ((_DAT_105687c4 & 1) == 0) {
    _DAT_105687c4 = _DAT_105687c4 | 1;
    _DAT_105687a8 = "CompiledCaptionHeader_t";
    _DAT_105687b0 = 0;
    _DAT_105687b4 = 0;
    _DAT_105687b8 = 0;
    _DAT_105687bc = 0;
    _DAT_105687c0 = 0;
    pcVar1 = "CompiledCaptionHeader_t";
    do {
      _DAT_105687ac = pcVar1;
      pcVar1 = _DAT_105687ac + 1;
    } while (*_DAT_105687ac != '\0');
    _DAT_105687ac = _DAT_105687ac + -0x103ed584;
    _atexit((_func_4879 *)&LAB_103a97a0);
  }
  _DAT_1050462c = 0;
  _DAT_10504624 = 6;
  _DAT_10504620 = &DAT_10504694;
  return &DAT_10504620;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100c9610(void)

{
  char *pcVar1;
  
  if ((_DAT_105687e4 & 1) == 0) {
    _DAT_105687e4 = _DAT_105687e4 | 1;
    _DAT_105687c8 = "CaptionLookup_t";
    _DAT_105687d0 = 0;
    _DAT_105687d4 = 0;
    _DAT_105687d8 = 0;
    _DAT_105687dc = 0;
    _DAT_105687e0 = 0;
    pcVar1 = "CaptionLookup_t";
    do {
      _DAT_105687cc = pcVar1;
      pcVar1 = _DAT_105687cc + 1;
    } while (*_DAT_105687cc != '\0');
    _DAT_105687cc = _DAT_105687cc + -0x103ed574;
    _atexit((_func_4879 *)&LAB_103a97b0);
  }
  _DAT_10504644 = 0;
  _DAT_1050463c = 4;
  _DAT_10504638 = &DAT_1050483c;
  return &DAT_10504638;
}



undefined4 __thiscall FUN_100c97f0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char unaff_BP;
  float10 fVar4;
  float10 extraout_ST0;
  
  piVar1 = param_2;
  *(int **)(param_1 + 4) = param_2;
  iVar2 = FUN_102df740("resultVar",0);
  if (iVar2 != 0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))(iVar2,&param_2,1);
    *(undefined4 *)(param_1 + 8) = uVar3;
    if (unaff_BP != '\0') {
      iVar2 = FUN_102da170(iVar2,"$alpha");
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0x74))(0x40000000,1);
      }
      iVar2 = FUN_102df740("easein",0);
      if (iVar2 != 0) {
        iVar2 = FUN_102da460(iVar2);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0xc) = 1;
        }
      }
      iVar2 = FUN_102df740("easeout",0);
      if (iVar2 != 0) {
        iVar2 = FUN_102da460(iVar2);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0xd) = 1;
        }
      }
      iVar2 = FUN_102df740("start",0);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_102da520(iVar2);
        *(float *)(param_1 + 0x10) = (float)fVar4;
      }
      iVar2 = FUN_102df740(&DAT_103ed64c,0);
      if (iVar2 != 0) {
        FUN_102da520(iVar2);
        *(float *)(param_1 + 0x14) = (float)extraout_ST0;
      }
      return 1;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}



void __thiscall FUN_100c98f0(int param_1,int *param_2)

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
  
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = (**(code **)(*param_2 + 0xa0))();
  if (iVar1 == 0) {
    return;
  }
  fVar4 = (float10)FUN_10035840(*(undefined4 *)(iVar1 + 0x5fc),*(undefined4 *)(param_1 + 0x10),
                                *(undefined4 *)(param_1 + 0x14),0,0x3f800000);
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (*(char *)(param_1 + 0xd) != '\0') {
      fVar5 = fVar4 * fVar4 * fVar4;
      fVar4 = (float10)3.0 * fVar4 * fVar4 - (fVar5 + fVar5);
      goto LAB_100c9995;
    }
    if (*(char *)(param_1 + 0xc) != '\0') {
      fVar4 = (float10)fsin(fVar4 * (float10)1.5707963267948966);
      goto LAB_100c9995;
    }
  }
  if (*(char *)(param_1 + 0xd) != '\0') {
    fVar4 = (float10)fsin((fVar4 + (float10)1.0) * (float10)1.5707963267948966);
    fVar4 = (float10)1 - fVar4;
  }
LAB_100c9995:
  param_2 = (int *)(float)fVar4;
  bVar3 = *(byte *)(*(int **)(param_1 + 8) + 7) & 0xf;
  uVar2 = 1;
  if (bVar3 == 2) {
    uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x78))();
    fVar4 = (float10)(float)param_2;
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



void FUN_100c9a30(int *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float *pfStack_44;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_10034ce0();
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_18 = *pfVar5;
  fStack_14 = pfVar5[1];
  fStack_10 = pfVar5[2];
  (**(code **)(*param_1 + 0x1a0))();
  if (param_3 == (float *)0xffffffff) {
    pfStack_44 = (float *)0x7ff00;
    (**(code **)(param_1[1] + 0x34))(param_1,0x80);
    FUN_10034ce0();
    (**(code **)(param_1[1] + 0x34))(0,0xffffffff,0x7ff00,fStack_8);
    return;
  }
  pfStack_44 = (float *)0x100c9a88;
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  fVar1 = *pfVar5;
  fStack_28 = fVar1 - fStack_1c;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  pfStack_44 = &fStack_28;
  fStack_24 = fVar2 - fStack_18;
  fStack_20 = fVar3 - fStack_14;
  fVar6 = (float10)FUN_1034a2e0();
  iVar4 = param_1[0x210];
  fVar6 = fVar6 * fVar6 * (float10)*(float *)(PTR_DAT_10503500 + 0x10);
  pfStack_44 = (float *)0x8;
  fStack_10 = (float)((float10)fStack_28 * fVar6 + (float10)fVar1);
  fStack_c = (float)(fVar6 * (float10)fStack_24 + (float10)fVar2);
  fStack_8 = (float)((float10)fStack_20 * fVar6 + (float10)fVar3);
  FUN_10019320();
  pfStack_44 = param_3;
  FUN_100394c0();
  pfStack_44 = (float *)((float)param_4 * 0.16666667);
  FUN_10035010();
  pfStack_44 = &fStack_10;
  FUN_1004a070();
  pfStack_44 = param_2;
  (**(code **)(param_1[1] + 0x34))(param_1,0x80,0x7ff00);
  FUN_1004a070(&pfStack_44);
  FUN_10034ce0();
  FUN_100394c0(iVar4);
  FUN_10035010(fStack_10);
  (**(code **)(*param_1 + 0x1a0))(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  (**(code **)(param_1[1] + 0x34))(0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  param_1[0x2e] = param_1[0x2e] & 0xfffffff7;
  return;
}



void FUN_100c9c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  if (DAT_1054ca1c != (int *)0x0) {
    (**(code **)(*DAT_1054ca1c + 0x1c))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  return;
}



void FUN_100c9c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  if (DAT_1054ca1c != (int *)0x0) {
    (**(code **)(*DAT_1054ca1c + 4))
              (param_1,param_2,param_3,&DAT_105ebd18,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



void FUN_100c9cd0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float unaff_EDI;
  float *unaff_retaddr;
  float fVar5;
  float local_24;
  float fStack_20;
  float afStack_1c [2];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  piVar3 = (int *)FUN_1005dfb0(0);
  if ((piVar3 != (int *)0x0) &&
     ((pfVar4 = (float *)(**(code **)(*piVar3 + 0x244))(&local_24),
      (pfVar4[2] - unaff_retaddr[2]) * (pfVar4[2] - unaff_retaddr[2]) +
      (pfVar4[1] - unaff_retaddr[1]) * (pfVar4[1] - unaff_retaddr[1]) +
      (*pfVar4 - *unaff_retaddr) * (*pfVar4 - *unaff_retaddr) <= 9e+07 ||
      (pfVar4 = (float *)(**(code **)(*piVar3 + 0x244))(afStack_1c + -3),
      (pfVar4[2] - param_1[2]) * (pfVar4[2] - param_1[2]) +
      (pfVar4[1] - param_1[1]) * (pfVar4[1] - param_1[1]) +
      (*pfVar4 - *param_1) * (*pfVar4 - *param_1) <= 9e+07)))) {
    FUN_1001e350(afStack_1c,0,0);
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x244))(auStack_10);
    fVar5 = *unaff_retaddr - *pfVar4;
    fVar1 = unaff_retaddr[1];
    fVar2 = pfVar4[1];
    local_24 = unaff_retaddr[2] - pfVar4[2];
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x244))(auStack_14);
    if (((0.0 <= fVar5 * fStack_20 + (fVar1 - fVar2) * afStack_1c[0] + unaff_EDI * local_24) ||
        (0.0 <= (*param_1 - *pfVar4) * local_24 +
                afStack_1c[0] * (param_1[2] - pfVar4[2]) + fStack_20 * (param_1[1] - pfVar4[1]))) &&
       (DAT_1054ca1c != (int *)0x0)) {
      (**(code **)(*DAT_1054ca1c + 0xc))
                (unaff_retaddr,param_1,unaff_retaddr,param_1,param_2,param_3,param_4);
    }
  }
  return;
}



void FUN_100c9e60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  piVar7 = (int *)FUN_1005dfb0(0);
  if (piVar7 != (int *)0x0) {
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x244))(&local_24);
    fVar1 = *unaff_retaddr - *pfVar8;
    fVar2 = unaff_retaddr[1] - pfVar8[1];
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x244))(&fStack_28);
    fVar3 = *unaff_retaddr - *pfVar8;
    fVar4 = unaff_retaddr[1] - pfVar8[1];
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x244))(auStack_14);
    fVar5 = *unaff_retaddr - *pfVar8;
    fVar6 = unaff_retaddr[1] - pfVar8[1];
    fStack_28 = unaff_retaddr[2] - pfVar8[2];
    if (((((fVar1 * fVar1 + unaff_EBX * unaff_EBX + unaff_EBP * unaff_EBP <= 9e+07) ||
          (fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 <= 9e+07)) ||
         (fStack_28 * fStack_28 + fVar6 * fVar6 + fVar5 * fVar5 <= 9e+07)) &&
        (((FUN_1001e350(&local_24,0,0),
          0.0 <= unaff_EBP * local_24 + fVar1 * fStack_1c + unaff_EBX * fStack_20 ||
          (0.0 <= fVar2 * local_24 + fStack_20 * fVar3 + fStack_1c * fVar4)) ||
         (0.0 <= local_24 * fVar5 + fStack_20 * fVar6 + fStack_1c * fStack_28)))) &&
       (DAT_1054ca1c != (int *)0x0)) {
      (**(code **)(*DAT_1054ca1c + 8))
                (unaff_retaddr,unaff_retaddr,unaff_retaddr,param_1,param_2,param_3,param_4,param_5,
                 param_6);
    }
  }
  return;
}



void FUN_100ca050(float *param_1,float param_2,undefined4 param_3,undefined4 param_4,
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
  FUN_100c9cd0(&local_c,&local_18,param_3,param_4,param_5,param_6,param_7);
  local_c = *param_1;
  local_8 = param_1[1] - param_2;
  local_4 = param_1[2];
  local_18 = *param_1;
  local_14 = param_2 + param_1[1];
  local_10 = param_1[2];
  FUN_100c9cd0(&local_18,&local_c,param_3,param_4,param_5,param_6,param_7);
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2] - param_2;
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_2 + param_1[2];
  FUN_100c9cd0(&local_18,&local_c,param_3,param_4,param_5,param_6,param_7);
  return;
}



void FUN_100ca170(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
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
  
  local_70 = *param_2 - *param_1;
  local_6c = param_2[1] - param_1[1];
  local_68 = param_2[2] - param_1[2];
  FUN_1034a2e0(&local_70);
  local_c = param_3 * 0.5;
  local_58 = local_6c - local_68 * 0.0;
  local_54 = local_68 * 0.0 - local_70;
  local_50 = local_70 * 0.0 - local_6c * 0.0;
  local_14 = local_58 * local_c;
  local_10 = local_54 * local_c;
  local_c = local_50 * local_c;
  local_64 = *param_1 - local_14;
  local_60 = param_1[1] - local_10;
  local_5c = param_1[2] - local_c;
  fVar1 = local_70 * param_3;
  fVar2 = local_6c * param_3;
  local_1c = local_68 * param_3;
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_4c = (*param_2 - fVar1) - local_14;
  local_48 = (param_2[1] - fVar2) - local_10;
  local_44 = (param_2[2] - local_1c) - local_c;
  local_8 = local_58 * param_3;
  local_18 = local_54 * param_3;
  local_4 = local_50 * param_3;
  local_28 = (*param_2 - fVar1) - local_8;
  local_24 = (param_2[1] - fVar2) - local_18;
  local_20 = (param_2[2] - local_1c) - local_4;
  local_34 = (*param_2 - fVar1) + local_8;
  local_30 = (param_2[1] - fVar2) + local_18;
  local_2c = (param_2[2] - local_1c) + local_4;
  local_7c = (*param_2 - fVar1) + local_14;
  local_78 = (param_2[1] - fVar2) + local_10;
  local_74 = local_c + (param_2[2] - local_1c);
  local_14 = local_14 + *param_1;
  local_10 = local_10 + param_1[1];
  local_c = local_c + param_1[2];
  FUN_100c9cd0(&local_64,&local_4c,param_4,param_5,param_6,param_8,param_9);
  FUN_100c9cd0(&local_4c,&local_28,param_4,param_5,param_6,param_8,param_9);
  FUN_100c9cd0(&local_28,&local_40,param_4,param_5,param_6,param_8,param_9);
  FUN_100c9cd0(&local_40,&local_34,param_4,param_5,param_6,param_8,param_9);
  FUN_100c9cd0(&local_34,&local_7c,param_4,param_5,param_6,param_8,param_9);
  FUN_100c9cd0(&local_7c,&local_14,param_4,param_5,param_6,param_8,param_9);
  if (0 < param_7) {
    FUN_100c9e60(&local_34,&local_40,&local_28,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100c9e60(&local_64,&local_14,&local_7c,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100c9e60(&local_7c,&local_4c,&local_64,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100c9e60(&local_28,&local_40,&local_34,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100c9e60(&local_7c,&local_14,&local_64,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_100c9e60(&local_64,&local_4c,&local_7c,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



void FUN_100ca660(float *param_1,undefined4 param_2,float param_3,undefined4 param_4,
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
  
  FUN_1034ac50(param_2,&local_24,&local_18,&local_c);
  local_24 = *param_1 + local_24 * param_3;
  local_20 = param_1[1] + local_20 * param_3;
  local_1c = local_1c * param_3 + param_1[2];
  local_18 = *param_1 - local_18 * param_3;
  local_14 = param_1[1] - local_14 * param_3;
  local_10 = param_1[2] - local_10 * param_3;
  local_c = *param_1 + local_c * param_3;
  local_8 = local_8 * param_3 + param_1[1];
  local_4 = param_1[2] + local_4 * param_3;
  FUN_100c9cd0(param_1,&local_24,0xff,0,0,param_4,param_5);
  FUN_100c9cd0(param_1,&local_18,0,0xff,0,param_4,param_5);
  FUN_100c9cd0(param_1,&local_c,0,0,0xff,param_4,param_5);
  return;
}



void FUN_100ca780(float *param_1,float *param_2,float *param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar3 = param_2;
  fVar2 = *param_2;
  pfVar1 = param_2 + 1;
  param_2 = (float *)0x1;
  local_24 = *param_1 + fVar2 * param_4;
  local_20 = *pfVar1 * param_4 + param_1[1];
  local_1c = param_1[2] + pfVar3[2] * param_4;
  local_18 = local_24;
  local_14 = local_20;
  local_10 = local_1c;
  do {
    fVar4 = (float10)param_4;
    local_c = local_24;
    local_8 = local_20;
    local_4 = local_1c;
    fVar5 = (float10)fsin((float10)(int)param_2 * (float10)0.3926991);
    fVar6 = (float10)fcos((float10)(int)param_2 * (float10)0.3926991);
    local_24 = (float)((float10)*pfVar3 * fVar6 * fVar4 + (float10)*param_1 +
                      fVar5 * (float10)*param_3 * fVar4);
    local_20 = (float)((float10)param_1[1] + (float10)pfVar3[1] * fVar6 * fVar4 +
                      fVar5 * (float10)param_3[1] * fVar4);
    local_1c = (float)((float10)param_1[2] + (float10)pfVar3[2] * fVar6 * fVar4 +
                      fVar5 * (float10)param_3[2] * fVar4);
    FUN_100c9cd0(&local_c,&local_24,param_5,param_6,param_7,param_9,param_10);
    if ((param_8 != 0) && (1 < (int)param_2)) {
      (**(code **)(*DAT_1054ca1c + 8))
                (&local_18,&local_c,&local_24,param_5,param_6,param_7,param_8,param_9,param_10);
    }
    param_2 = (float *)((int)param_2 + 1);
  } while (param_2 < 0x11);
  return;
}



void FUN_100ca910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [48];
  
  FUN_1034d780(param_2,param_1,local_30);
  FUN_1034a5e0(local_30,0,local_3c);
  FUN_1034a5e0(local_30,1,local_54);
  FUN_1034a5e0(local_30,2,local_48);
  FUN_100ca780(param_1,local_3c,local_54,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_100ca780(param_1,local_54,local_48,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_100ca780(param_1,local_3c,local_48,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



void FUN_100caa40(char param_1,undefined4 param_2)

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
  
  piVar1 = (int *)FUN_1005dfb0(0);
  if ((piVar1 != (int *)0x0) &&
     (pfVar2 = (float *)(**(code **)(*piVar1 + 0x244))(&local_60),
     (pfVar2[1] - unaff_retaddr[1]) * (pfVar2[1] - unaff_retaddr[1]) +
     (pfVar2[2] - unaff_retaddr[2]) * (pfVar2[2] - unaff_retaddr[2]) +
     (*pfVar2 - *unaff_retaddr) * (*pfVar2 - *unaff_retaddr) <= 9e+07)) {
    FUN_1001e350(auStack_5c + -0x14,0,0);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x244))(&fStack_64);
    if (0.0 <= (unaff_retaddr[1] - pfVar2[1]) * unaff_EDI +
               (*unaff_retaddr - *pfVar2) * unaff_ESI + (unaff_retaddr[2] - pfVar2[2]) * uStack_6c)
    {
      if (param_1 != '\0') {
        uVar3 = (**(code **)(*piVar1 + 0x244))(&fStack_68,unaff_retaddr,0x4081,0,0,auStack_5c);
        FUN_1001aee0(uVar3);
        fStack_68 = fStack_50 - *unaff_retaddr;
        fStack_64 = fStack_4c - unaff_retaddr[1];
        local_60 = fStack_48 - unaff_retaddr[2];
        fVar4 = (float10)FUN_1001c5d0();
        if ((float10)10.0 < fVar4) {
          return;
        }
      }
      if (DAT_1054ca1c != (int *)0x0) {
        (**(code **)(*DAT_1054ca1c + 0x14))
                  (DAT_1054ca1c,unaff_retaddr,param_2,&DAT_103c53c8,unaff_retaddr);
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_100cabe0(int param_1,int param_2)

{
  if ((DAT_1056880c & 1) == 0) {
    DAT_1056880c = DAT_1056880c | 1;
    DAT_105687fc = 0xffffffff;
    DAT_10568800 = 0xffffffff;
    DAT_10568804 = 0xffffffff;
    DAT_10568808 = 1;
  }
  if (param_2 == -1) {
    return DAT_105687fc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
}



undefined4 __thiscall FUN_100cac30(int param_1,int param_2)

{
  if ((DAT_1056880c & 1) == 0) {
    DAT_1056880c = DAT_1056880c | 1;
    DAT_105687fc = 0xffffffff;
    DAT_10568800 = 0xffffffff;
    DAT_10568804 = 0xffffffff;
    DAT_10568808 = 1;
  }
  if (param_2 == -1) {
    return DAT_10568800;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28 + 4);
}



void __fastcall FUN_100cac80(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1056880c;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105687fc = -1;
      DAT_10568800 = 0xffffffff;
      DAT_10568804 = 0xffffffff;
      DAT_10568808 = 1;
      DAT_1056880c = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105687fc;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105687fc = -1;
      DAT_10568800 = 0xffffffff;
      DAT_10568804 = 0xffffffff;
      DAT_10568808 = 1;
      DAT_1056880c = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105687fc;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
    }
  }
  return;
}



int * __thiscall
FUN_100cad20(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105687fc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105687fc;
        iVar1 = DAT_105687fc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_100cae10(int param_1,int param_2)

{
  if ((DAT_1056880c & 1) == 0) {
    DAT_1056880c = DAT_1056880c | 1;
    DAT_105687fc = 0xffffffff;
    DAT_10568800 = 0xffffffff;
    DAT_10568804 = 0xffffffff;
    DAT_10568808 = 1;
  }
  if (param_2 == -1) {
    return DAT_10568804;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28 + 8);
}



undefined4 __thiscall FUN_100cae60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100cae10(param_2);
  if ((DAT_1056880c & 1) == 0) {
    DAT_1056880c = DAT_1056880c | 1;
    DAT_105687fc = -1;
    DAT_10568800 = 0xffffffff;
    DAT_10568804 = 0xffffffff;
    DAT_10568808 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105687,DAT_105687fc == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100caed0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100cac30(param_2);
  if ((DAT_1056880c & 1) == 0) {
    DAT_1056880c = DAT_1056880c | 1;
    DAT_105687fc = 0xffffffff;
    DAT_10568800 = 0xffffffff;
    DAT_10568804 = 0xffffffff;
    DAT_10568808 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105687fc;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x28) = *puVar3;
  if ((DAT_1056880c & 1) == 0) {
    DAT_1056880c = DAT_1056880c | 1;
    DAT_105687fc = 0xffffffff;
    DAT_10568800 = 0xffffffff;
    DAT_10568804 = 0xffffffff;
    DAT_10568808 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105687fc;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x28);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100cabe0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x28) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100cae10(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x28) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100cae60(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100cae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x28) = iVar2;
    }
    else {
      iVar5 = FUN_100cae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x28) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x28) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x28) = iVar2;
  }
  return;
}



void __thiscall FUN_100cb000(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1056880c & 1) == 0) {
    DAT_1056880c = DAT_1056880c | 1;
    DAT_105687fc = 0xffffffff;
    DAT_10568800 = 0xffffffff;
    DAT_10568804 = 0xffffffff;
    DAT_10568808 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105687fc;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x28);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100cac30(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28) = uVar3;
  iVar4 = FUN_100cac30(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100cac30(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x28) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100cae10(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x28) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100cae10(param_2);
    iVar4 = FUN_100cac30(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100cae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x28) = iVar1;
    }
    else {
      iVar4 = FUN_100cae10(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x28) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x28) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x28) = iVar1;
  }
  return;
}



int __thiscall FUN_100cb100(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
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
  puVar2 = (undefined2 *)(*param_1 + param_2 * 0xc);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = *param_3;
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_3 + 4);
  }
  return param_2;
}



int __thiscall FUN_100cb180(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105687fc;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105687fc;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __thiscall FUN_100cb270(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100cac30(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100cae10(param_2);
    uVar5 = DAT_1056880c;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
        DAT_1056880c = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105687fc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
        DAT_1056880c = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105687fc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x28);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
        DAT_1056880c = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x28 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100cac30(param_2);
    uVar5 = DAT_1056880c;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
        DAT_1056880c = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105687fc;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105687fc = -1;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
        DAT_1056880c = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105687fc;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
    }
  }
  return;
}



void __thiscall FUN_100cb400(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = 0xffffffff;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105687fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = 0xffffffff;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105687fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = 0xffffffff;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105687fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
      }
      iVar1 = puVar3[2];
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = 0xffffffff;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105687fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      iVar5 = puVar3[2];
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = 0xffffffff;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105687fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
      }
      if ((DAT_1056880c & 1) == 0) {
        DAT_1056880c = DAT_1056880c | 1;
        DAT_105687fc = 0xffffffff;
        DAT_10568800 = 0xffffffff;
        DAT_10568804 = 0xffffffff;
        DAT_10568808 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105687fc;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1056880c & 1) == 0) {
          DAT_1056880c = DAT_1056880c | 1;
          DAT_105687fc = 0xffffffff;
          DAT_10568800 = 0xffffffff;
          DAT_10568804 = 0xffffffff;
          DAT_10568808 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105687fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x28);
        }
        iVar6 = puVar3[1];
        if ((DAT_1056880c & 1) == 0) {
          DAT_1056880c = DAT_1056880c | 1;
          DAT_105687fc = 0xffffffff;
          DAT_10568800 = 0xffffffff;
          DAT_10568804 = 0xffffffff;
          DAT_10568808 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105687fc;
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
          if ((DAT_1056880c & 1) == 0) {
            DAT_1056880c = DAT_1056880c | 1;
            DAT_105687fc = 0xffffffff;
            DAT_10568800 = 0xffffffff;
            DAT_10568804 = 0xffffffff;
            DAT_10568808 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105687fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
          }
          if ((DAT_1056880c & 1) == 0) {
            DAT_1056880c = DAT_1056880c | 1;
            DAT_105687fc = 0xffffffff;
            DAT_10568800 = 0xffffffff;
            DAT_10568804 = 0xffffffff;
            DAT_10568808 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105687fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x28);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100caed0(iVar1);
            if ((DAT_1056880c & 1) == 0) {
              DAT_1056880c = DAT_1056880c | 1;
              DAT_105687fc = 0xffffffff;
              DAT_10568800 = 0xffffffff;
              DAT_10568804 = 0xffffffff;
              DAT_10568808 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105687fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056880c & 1) == 0) {
              DAT_1056880c = DAT_1056880c | 1;
              DAT_105687fc = 0xffffffff;
              DAT_10568800 = 0xffffffff;
              DAT_10568804 = 0xffffffff;
              DAT_10568808 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105687fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          FUN_100cb000(iVar5);
        }
      }
      else {
        if ((DAT_1056880c & 1) == 0) {
          DAT_1056880c = DAT_1056880c | 1;
          DAT_105687fc = 0xffffffff;
          DAT_10568800 = 0xffffffff;
          DAT_10568804 = 0xffffffff;
          DAT_10568808 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105687fc;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x28);
        }
        iVar6 = *piVar4;
        if ((DAT_1056880c & 1) == 0) {
          DAT_1056880c = DAT_1056880c | 1;
          DAT_105687fc = 0xffffffff;
          DAT_10568800 = 0xffffffff;
          DAT_10568804 = 0xffffffff;
          DAT_10568808 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105687fc;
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
          cVar2 = FUN_100cae60(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100cb000(iVar1);
            if ((DAT_1056880c & 1) == 0) {
              DAT_1056880c = DAT_1056880c | 1;
              DAT_105687fc = 0xffffffff;
              DAT_10568800 = 0xffffffff;
              DAT_10568804 = 0xffffffff;
              DAT_10568808 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105687fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x28);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056880c & 1) == 0) {
              DAT_1056880c = DAT_1056880c | 1;
              DAT_105687fc = 0xffffffff;
              DAT_10568800 = 0xffffffff;
              DAT_10568804 = 0xffffffff;
              DAT_10568808 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105687fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x28);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x28) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x28) = 0;
          FUN_100caed0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x28) = 1;
  return;
}



void __thiscall FUN_100cb940(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x28);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100cb400(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x28) = param_2;
    FUN_100cb400(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x28) = param_2;
  FUN_100cb400(param_2);
  return;
}



int * __thiscall FUN_100cb9b0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar3 = param_2[3];
  if (0 < iVar3) {
    do {
      iVar4 = *param_2;
      iVar5 = param_1[3];
      if (param_1[1] < iVar5 + 1) {
        FUN_1016cb60((iVar5 - param_1[1]) + 1);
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
        *puVar2 = *(undefined4 *)(iVar4 + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  return param_1;
}



undefined4 FUN_100cba50(int param_1)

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
  uVar1 = FUN_100cb180(local_18);
  FUN_100918b0();
  return uVar1;
}



void __fastcall FUN_100cbaa0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((iVar2 == 0) || (0 < iVar2)) && (iVar2 < *(int *)(param_1 + 8))) &&
         ((iVar2 <= iVar1 && (iVar1 = FUN_100cabe0(iVar2), iVar1 != iVar2)))) {
        FUN_100918b0();
        *(undefined4 *)(iVar2 * 0x28 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x28 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if (((iVar2 != 0) && (iVar2 < 1)) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



undefined4 __thiscall FUN_100cbc30(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uStack00000005;
  undefined1 *local_8 [2];
  
  local_8[0] = &param_2;
  uStack00000005 = 0;
  iVar1 = FUN_10010e30(local_8);
  if (iVar1 == -1) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(param_1 + 0x28) + 0x10 +
          *(int *)(*(int *)(param_1 + 0x84) + 0x14 + iVar1 * 0x18) * 0x28);
}



void __fastcall FUN_100cbcf0(int param_1)

{
  FUN_100cbaa0();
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



void __fastcall FUN_100cbd50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100cac80();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x28));
      iVar1 = FUN_100cb270(iVar1);
    } while (iVar1 != -1);
  }
  FUN_100cbaa0();
  return;
}



int __thiscall FUN_100cbda0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100cad20(param_2,&local_4,&param_2);
  iVar3 = FUN_100a81f0();
  FUN_100cb940(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    FUN_100cb9b0(puVar2 + 1);
  }
  return iVar3;
}



void __fastcall FUN_100cbe10(int param_1)

{
  FUN_102e1ae0();
  FUN_100cbd50();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (-1 < *(int *)(param_1 + 0x18)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  FUN_10011990();
  return;
}



undefined4 * __thiscall FUN_100cbe70(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_103ed684;
  FUN_1010d7d0(param_2);
  param_1[1] = &PTR_LAB_103ed69c;
  *param_1 = &PTR_LAB_103ed690;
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
    param_1[9] = &LAB_10004c90;
  }
  FUN_102e1c40(0,0x10,0);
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
    param_1[0x20] = &LAB_10004c90;
  }
  return param_1;
}



void __fastcall FUN_100cbf50(int param_1)

{
  FUN_10011990();
  FUN_10011930();
  FUN_102e1bc0();
  FUN_100cbd50();
  FUN_100cbcf0();
  FUN_100918b0();
  if (param_1 == 0) {
    FUN_1010d390();
    return;
  }
  FUN_1010d390();
  return;
}



void FUN_100cbfa0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 uVar11;
  char *_Str;
  long lVar12;
  float10 fVar13;
  undefined1 *puVar14;
  undefined1 local_56 [2];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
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
  
  iVar5 = FUN_102de0e0(0x24);
  uVar11 = param_1;
  if ((iVar5 == 0) || (iVar5 = FUN_102de100(param_1), iVar5 == 0)) {
    return;
  }
  local_48 = 0;
  if (DAT_1054ca38 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = DAT_1054ca38 + 4;
  }
  local_4c = iVar5;
  cVar3 = FUN_102dff80(iVar6,uVar11,0);
  if (cVar3 == '\0') {
    Msg("CDecalEmitterSystem::LoadDecalsFromScript:  Unable to load \'%s\'\n",uVar11);
  }
  else {
    local_50 = iVar5;
    do {
      iVar5 = local_50;
      iVar6 = FUN_102dde40();
      if (iVar6 != 0) {
        uVar7 = FUN_102ddbb0();
        local_40 = uVar7;
        iVar6 = FUN_102da170(uVar7,"TranslationData");
        if (iVar6 == 0) {
          local_48 = iVar5;
        }
        else {
          iVar6 = 0;
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          iVar8 = FUN_102dde40();
          iVar5 = local_54;
          if (iVar8 != 0) {
            do {
              local_34 = 0xffffffff;
              uVar11 = FUN_102ddbb0();
              puVar9 = (undefined2 *)FUN_102e1c80(local_56,uVar11);
              local_38[0] = *puVar9;
              fVar13 = (float10)FUN_102deb90(0,0);
              local_30 = (float)fVar13;
              local_44 = FUN_100cb100(*(undefined4 *)(iVar5 + 0x1c),local_38);
              FUN_10231af0(iVar6,&local_44);
              iVar8 = FUN_102dde50();
              iVar6 = local_20;
            } while (iVar8 != 0);
            uVar7 = local_40;
          }
          local_18 = FUN_10004bd0(uVar7);
          iVar5 = 0;
          local_14 = 0;
          local_10 = 0;
          local_c = 0;
          local_8 = 0;
          local_4 = 0;
          if (0 < iVar6) {
            do {
              iVar8 = local_8;
              if (local_10 < local_8 + 1) {
                FUN_1016cb60((local_8 - local_10) + 1);
              }
              local_8 = local_8 + 1;
              iVar10 = (local_8 - iVar8) + -1;
              local_4 = local_14;
              if (0 < iVar10) {
                iVar1 = local_14 + iVar8 * 4;
                FUN_102dafa0(iVar1 + 4,iVar1,iVar10 * 4);
              }
              puVar2 = (undefined4 *)(local_14 + iVar8 * 4);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = *(undefined4 *)(local_2c + iVar5 * 4);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar6);
          }
          FUN_100cbda0(&local_18);
          FUN_100918b0();
          FUN_100918b0();
          uVar11 = param_1;
        }
      }
      local_50 = FUN_102dde50();
    } while (local_50 != 0);
    if (local_48 != 0) {
      iVar5 = FUN_102dde40();
      do {
        if (iVar5 == 0) {
          FUN_102df1f0();
          return;
        }
        puVar14 = &DAT_103b65cf;
        uVar11 = FUN_102df740(0,&DAT_103b65cf);
        iVar5 = FUN_102da170(uVar11,puVar14);
        if (iVar5 != 0) {
          iVar5 = FUN_102df740(0,&DAT_103b65cf);
          if (iVar5 != 0) {
            local_14 = 0;
            local_10 = 0;
            local_c = 0;
            local_8 = 0;
            local_4 = 0;
            local_18 = iVar5;
            iVar5 = FUN_100cb180(&local_18);
            FUN_100918b0();
            if (iVar5 != -1) {
              _Str = (char *)FUN_102ddbb0();
              iVar6 = _isdigit((int)*_Str);
              if (iVar6 == 0) {
                iVar6 = _toupper((int)*_Str);
                bVar4 = (byte)iVar6;
              }
              else {
                lVar12 = _atol(_Str);
                bVar4 = (byte)lVar12;
              }
              param_1._0_2_ = (ushort)bVar4;
              local_40 = FUN_10004bd0(&param_1);
              local_3c = iVar5;
              FUN_100119e0(&local_40);
              goto LAB_100cc326;
            }
          }
          uVar11 = FUN_102df740(0,&DAT_103b65cf);
          uVar11 = FUN_102ddbb0(uVar11);
          Msg("CDecalEmitterSystem::LoadDecalsFromScript:  Translation for game material type \'%s\' references unknown decal \'%s\'\n"
              ,uVar11);
        }
LAB_100cc326:
        iVar5 = FUN_102dde50();
      } while( true );
    }
    local_50 = 0;
  }
  Msg("CDecalEmitterSystem::LoadDecalsFromScript:  Script \'%s\' missing section \'%s\'\n",uVar11,
      "TranslationData");
  FUN_102df1f0();
  return;
}



undefined4 __thiscall FUN_100cc360(undefined4 param_1,byte param_2)

{
  FUN_100cbf50();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __fastcall FUN_100cc3a0(int param_1)

{
  return param_1 + 4;
}



uint FUN_100cc540(float param_1)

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



void __thiscall FUN_100cc680(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_100cc6db;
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
LAB_100cc6db:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x30);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_100cc710(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_100cc76b;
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
LAB_100cc76b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 << 5);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_100cc7a0(int *param_1,int param_2)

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
      iVar1 = 7;
    }
    if ((int)uVar3 <= iVar1) goto LAB_100cc7fb;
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
LAB_100cc7fb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 5);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void FUN_100cc830(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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



void __thiscall FUN_100cc8a0(undefined4 *param_1,void *param_2,size_t param_3)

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
  _Dst = (void *)FUN_10001090();
  *param_1 = _Dst;
  _memcpy(_Dst,param_2,param_3);
  return;
}



void __fastcall FUN_100cc900(undefined4 *param_1)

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



void __fastcall FUN_100ccaa0(int param_1)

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
  
  FUN_1034b000(param_1 + 0x14,local_30);
  local_64 = 0;
  iVar1 = 0x48;
  do {
    local_60 = (float)*(int *)(*(int *)(param_1 + 0x2c) + 0x80);
    local_5c = (float)local_64;
    local_58 = 0;
    FUN_1034ac50(&local_60,local_54,local_48,local_3c);
    FUN_1034a500(local_54,local_30,*(int *)(param_1 + 0x2c) + -0x48 + iVar1);
    FUN_1034a500(local_48,local_30,*(int *)(param_1 + 0x2c) + -0x24 + iVar1);
    FUN_1034a500(local_3c,local_30,*(int *)(param_1 + 0x2c) + iVar1);
    local_64 = local_64 + 0x78;
    iVar1 = iVar1 + 0xc;
  } while (iVar1 < 0x6c);
  return;
}



void __fastcall FUN_100ccb70(int param_1)

{
  byte bVar1;
  float *pfVar2;
  float local_c;
  float local_8;
  float local_4;
  
  bVar1 = *(byte *)(param_1 + 0x24) & 3;
  if (bVar1 == 1) {
    pfVar2 = (float *)FUN_101852d0();
    local_c = *pfVar2 - *(float *)(param_1 + 8);
    local_8 = pfVar2[1] - *(float *)(param_1 + 0xc);
    local_4 = pfVar2[2] - *(float *)(param_1 + 0x10);
    FUN_1034ad20(&local_c,param_1 + 0x14);
  }
  else if (bVar1 == 2) {
    pfVar2 = (float *)FUN_101852d0();
    local_c = *pfVar2 - *(float *)(param_1 + 8);
    local_8 = pfVar2[1] - *(float *)(param_1 + 0xc);
    local_4 = 0.0;
    FUN_1034ad20(&local_c,param_1 + 0x14);
    return;
  }
  return;
}



void __fastcall FUN_100ccc00(int param_1)

{
  if (*(uint *)(param_1 + 0x84) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((*(uint *)(param_1 + 0x84) & 0xfffffffc) - 4));
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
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
  return;
}



int __fastcall FUN_100ccc90(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_10568b14 + 0x30);
  *(float *)(param_1 + 0x98) = (float)iVar5;
  fVar2 = (float)iVar5 - (float)*(int *)(DAT_10568c2c + 0x30);
  *(float *)(param_1 + 0x94) = fVar2;
  if (fVar2 < 0.0) {
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  iVar4 = FUN_100d5e00();
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = FUN_100d5e00();
    if (*(float *)(iVar5 + 0x5d8) <= *(float *)(param_1 + 0x94)) {
      iVar5 = FUN_100d5e00();
      uVar1 = *(undefined4 *)(iVar5 + 0x5d8);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x94);
    }
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    iVar5 = FUN_100d5e00();
    fVar2 = *(float *)(iVar5 + 0x5dc);
    fVar3 = *(float *)(param_1 + 0x98);
    if (fVar2 >= fVar3 && (fVar2 == fVar3) == 0) {
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x98);
      return CONCAT22((short)((uint)(iVar5 + 0x5dc) >> 0x10),
                      (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                      (ushort)(fVar2 == fVar3) << 0xe);
    }
    iVar4 = FUN_100d5e00();
    iVar5 = iVar4 + 0x5dc;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar4 + 0x5dc);
  }
  return iVar5;
}



void FUN_100ccd50(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = "detail/detailsprites";
  iVar1 = FUN_1009f6c0();
  if (((iVar1 != 0) && (pcVar2 = (char *)(iVar1 + 0x609), pcVar2 != (char *)0x0)) &&
     (*pcVar2 != '\0')) {
    pcVar3 = pcVar2;
  }
  FUN_102d7ac0(pcVar3,"Other textures",1);
  FUN_100ccc90();
  return;
}



int FUN_100ccd90(int param_1,int param_2)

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
      (**(code **)(*(int *)PTR_DAT_10503be8 + 0x24))
                (*(undefined2 *)(param_2 + iVar1 * 2),local_4,&local_8);
      iVar2 = iVar2 + local_8;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar2;
}



int FUN_100cce10(int param_1,int param_2,uint *param_3)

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
      iVar1 = (**(code **)(*(int *)PTR_DAT_10503be8 + 0x1c))(*(undefined2 *)(param_2 + iVar3 * 2),0)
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



void __thiscall FUN_100cce90(int *param_1,int param_2)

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



undefined2 * __thiscall FUN_100ccee0(int param_1,ushort param_2)

{
  if ((DAT_105688f0 & 1) == 0) {
    DAT_105688f0 = DAT_105688f0 | 1;
    DAT_105688e8 = 0xffff;
    DAT_105688ea = 0xffff;
    DAT_105688ec = 0xffff;
    DAT_105688ee = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105688e8;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void FUN_100ccf40(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  FUN_100cc830(param_1,iVar4,param_2,param_4,param_5,param_6);
  return;
}



void __thiscall FUN_100ccfd0(undefined4 *param_1,undefined4 param_2)

{
  size_t _Size;
  void *_Dst;
  
  if ((int)param_1[2] < 0) {
    param_1[2] = param_2;
    if (param_1[1] != 0) {
      _Size = param_1[1] << 4;
      _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(_Size);
      _memcpy(_Dst,(void *)*param_1,_Size);
      *param_1 = _Dst;
      return;
    }
    *param_1 = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100cd050(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 *unaff_retaddr;
  
  if ((*(byte *)(param_1 + 8) & 0xc) != 0) {
    pfVar3 = (float *)((uint)*(ushort *)(param_1 + 9) * 0x20 + _DAT_10568b9c);
    fVar4 = (float10)FUN_10026af0(*(undefined2 *)((int)param_1 + 0x26));
    fVar5 = ABS((float10)*pfVar3 * fVar4);
    if (fVar5 < ABS((float10)pfVar3[2] * fVar4)) {
      fVar5 = ABS((float10)pfVar3[2] * fVar4);
    }
    fVar6 = ABS((float10)pfVar3[1] * fVar4);
    if (fVar6 < ABS((float10)pfVar3[3] * fVar4)) {
      fVar6 = ABS((float10)pfVar3[3] * fVar4);
    }
    fVar5 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
    fVar4 = -fVar5;
    *param_2 = (float)fVar4;
    param_2[1] = (float)fVar4;
    param_2[2] = (float)fVar4;
    *param_3 = (float)fVar5;
    param_3[1] = (float)fVar5;
    param_3[2] = (float)fVar5;
    return;
  }
  iVar1 = (**(code **)(*DAT_1054ca28 + 0x24))(param_1[9]);
  if ((iVar1 == 3) || (iVar1 == 1)) {
    iVar1 = *DAT_1054ca28;
    uVar2 = (**(code **)(*param_1 + 0x20))(unaff_retaddr,param_2);
    (**(code **)(iVar1 + 0x1c))(uVar2);
    return;
  }
  *unaff_retaddr = 0;
  unaff_retaddr[1] = 0;
  unaff_retaddr[2] = 0;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  return;
}



undefined2 FUN_100cd150(void)

{
  return 0xffff;
}



void __thiscall FUN_100cd160(int param_1,uint param_2,byte param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_10001090(0x88);
  *(int *)(param_1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x80) = param_2 & 0xff;
    *(float *)(*(int *)(param_1 + 0x2c) + 0x84) = (float)param_4 * 0.003921569;
    *(float *)(*(int *)(param_1 + 0x2c) + 0x7c) = (float)param_3 * 0.003921569;
    iVar2 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x6c) = DAT_105ebd0c;
    *(undefined4 *)(iVar2 + 0x70) = DAT_105ebd10;
    *(undefined4 *)(iVar2 + 0x74) = DAT_105ebd14;
    fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43340000);
    *(float *)(*(int *)(param_1 + 0x2c) + 0x78) = (float)fVar3;
  }
  bVar1 = *(byte *)(param_1 + 0x24) >> 2 & 3;
  if (bVar1 == 2) {
    iVar2 = *(int *)(param_1 + 0x2c);
    FUN_1034ac50(param_1 + 0x14,iVar2,iVar2 + 0x24,iVar2 + 0x48);
  }
  else if (bVar1 == 3) {
    FUN_100ccaa0();
    return;
  }
  return;
}



void FUN_100cd240(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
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
  puVar2 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar2 = param_8;
  puVar2[1] = param_9;
  **(undefined4 **)(param_1 + 0x1b4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_100227d0();
  pfVar1 = *(float **)(param_1 + 0x1ac);
  *pfVar1 = param_16 + param_2;
  pfVar1[1] = param_17 + param_3;
  pfVar1[2] = param_18 + param_4;
  puVar2 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar2 = param_8;
  puVar2[1] = param_11;
  **(undefined4 **)(param_1 + 0x1b4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_100227d0();
  param_13 = param_13 + param_16 + param_2;
  pfVar1 = *(float **)(param_1 + 0x1ac);
  param_14 = param_14 + param_17 + param_3;
  param_15 = param_15 + param_18 + param_4;
  *pfVar1 = param_13;
  pfVar1[1] = param_14;
  pfVar1[2] = param_15;
  puVar2 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar2 = param_10;
  puVar2[1] = param_11;
  **(undefined4 **)(param_1 + 0x1b4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_100227d0();
  pfVar1 = *(float **)(param_1 + 0x1ac);
  *pfVar1 = param_5 + (param_13 - param_16);
  pfVar1[1] = (param_14 - param_17) + param_6;
  pfVar1[2] = param_7 + (param_15 - param_18);
  puVar2 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar2 = param_10;
  puVar2[1] = param_9;
  **(undefined4 **)(param_1 + 0x1b4) =
       CONCAT31(CONCAT21(CONCAT11(param_12[3],*param_12),param_12[1]),param_12[2]);
  FUN_100227d0();
  return;
}



uint FUN_100cd420(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined2 in_FPUControlWord;
  
  fVar2 = (param_3[2] - param_4[2]) * (param_3[2] - param_4[2]) +
          (param_3[1] - param_4[1]) * (param_3[1] - param_4[1]) +
          (*param_3 - *param_4) * (*param_3 - *param_4);
  *param_1 = fVar2;
  fVar1 = *param_2;
  if (fVar2 >= fVar1) {
    return (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                         (ushort)(fVar2 == fVar1) << 0xe);
  }
  fVar1 = param_2[1];
  if (fVar2 < fVar1 || fVar2 == fVar1) {
    return CONCAT31((uint3)(fVar2 < fVar1),0xff);
  }
  param_4._0_1_ = (undefined1)(int)ROUND((*param_2 - fVar2) * param_2[2] * 255.0);
  return CONCAT11((char)((ushort)in_FPUControlWord >> 8),param_4._0_1_) | 0xc00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100cd4e0(float *param_1,float *param_2)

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
  pfVar7 = (float *)((uint)*(ushort *)(param_2 + 6) * 0x20 + _DAT_10568b9c);
  local_2c = (param_2[1] - 100.0) - param_2[1];
  local_28 = 0;
  FUN_1034ad20(&local_30,local_c);
  FUN_1034ac50(local_c,0,&local_18,&local_24);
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
FUN_100cd610(int param_1,int param_2,int param_3,int param_4,char param_5,float *param_6)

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
  pfVar7 = (float *)FUN_100cd4e0(local_1c,param_4);
  fVar1 = pfVar7[1];
  fVar2 = param_6[1];
  fVar3 = pfVar7[2];
  fVar4 = param_6[2];
  *(float *)(param_2 + param_3 * 4) = *pfVar7 + *param_6;
  *(float *)(param_2 + 0x10 + param_3 * 4) = fVar1 + fVar2;
  *(float *)(param_2 + 0x20 + param_3 * 4) = fVar3 + fVar4;
  pfVar7 = (float *)((uint)*(ushort *)(param_4 + 0x18) * 0x20 + *(int *)(param_1 + 0x2c));
  *(float *)(param_2 + 0x30 + param_3 * 4) =
       (pfVar7[2] - *pfVar7) * *(float *)(param_4 + 0x30) * 0.5;
  *(float *)(param_2 + 0x40 + param_3 * 4) = (pfVar7[3] - pfVar7[1]) * *(float *)(param_4 + 0x30);
  if (param_5 == '\0') {
    pfVar7 = (float *)((uint)*(ushort *)(param_4 + 0x18) * 0x20 + *(int *)(param_1 + 0x40));
  }
  uVar5 = *(uint *)(param_4 + 0x1c);
  iVar8 = (int)(char)(uVar5 >> 0x18);
  local_10 = (float)(uVar5 & 0xff) * *(float *)(&DAT_10535500 + iVar8 * 4);
  local_c = (float)(uVar5 >> 8 & 0xff) * *(float *)(&DAT_10535500 + iVar8 * 4);
  local_8 = (float)(uVar5 >> 0x10 & 0xff) * *(float *)(&DAT_10535500 + iVar8 * 4);
  local_4 = 0x437f0000;
  (**(code **)(*DAT_1054ca0c + 0xb0))(&local_10,&local_10);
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



int __thiscall FUN_100cd7b0(int param_1,int param_2,int param_3)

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
      (**(code **)(*(int *)PTR_DAT_10503be8 + 0x24))
                (*(undefined2 *)(param_3 + iVar4 * 2),&local_4,&local_8);
      if (0 < local_8) {
        pbVar1 = (byte *)(local_4 * 0x30 + 0x24 + *(int *)(param_1 + 0x18));
        iVar2 = local_8;
        do {
          iVar3 = iVar3 + *(int *)(&DAT_105049c4 + (*pbVar1 >> 2 & 3) * 4);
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



ushort * __thiscall
FUN_100cd860(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105688e8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105688e8;
        uVar1 = DAT_105688e8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_100cd970(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100ccee0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100ccee0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100ccee0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100ccee0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100ccee0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100ccee0(param_2);
    psVar4 = (short *)FUN_100ccee0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100ccee0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100ccee0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100cda60(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100ccee0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100ccee0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100ccee0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100ccee0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100ccee0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100ccee0(param_2);
    iVar3 = FUN_100ccee0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100ccee0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100ccee0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_100cdb60(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105688e8;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105688e8;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
