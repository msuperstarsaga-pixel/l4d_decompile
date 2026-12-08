  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  int local_c;
  uint local_4;
  
  uVar4 = 0;
  bVar1 = *param_2;
  pbVar9 = param_2;
  while (bVar1 != 0) {
    pbVar9 = pbVar9 + 1;
    uVar4 = (uVar4 >> 4 | uVar4 << 0x1c) ^ (int)(char)bVar1;
    bVar1 = *pbVar9;
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  local_c = 0;
  uVar4 = uVar4 % uVar2 & 0xffff;
  if (0 < (int)uVar2) {
    iVar3 = *(int *)(param_1 + 0x14);
    uVar5 = uVar4 - uVar2;
    iVar8 = uVar4 * 4;
    do {
      iVar6 = iVar8;
      local_4 = uVar4;
      if ((int)uVar2 <= (int)uVar4) {
        iVar6 = iVar8 + uVar2 * -4;
        local_4 = uVar5;
      }
      if (*(int *)(iVar6 + iVar3) == 0) {
LAB_10147060:
        *(byte **)(iVar3 + local_4 * 4) = param_2;
        return local_4;
      }
      pbVar9 = *(byte **)(iVar6 + iVar3);
      pbVar7 = param_2;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_10147020:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_10147025;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_10147020;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_10147025:
      if (iVar6 == 0) goto LAB_10147060;
      local_c = local_c + 1;
      iVar8 = iVar8 + 4;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 + 1;
    } while (local_c < (int)uVar2);
  }
  uVar4 = Warning("CSaveRestoreBuffer::TokenHash() is COMPLETELY FULL!");
  return uVar4 & 0xffff0000;
}



undefined4 FUN_10147080(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  do {
    if (param_1 == (int *)0x0) {
      Msg("Failed to find function %s\n",param_2);
      return 0;
    }
    iVar3 = 0;
    if (0 < param_1[1]) {
      iVar2 = 0;
      do {
        if (((*(byte *)(*param_1 + iVar2 + 0x12) & 0x20) != 0) &&
           (iVar1 = __stricmp(param_2,*(char **)(*param_1 + iVar2 + 4)), iVar1 == 0)) {
          return *(undefined4 *)(iVar3 * 0x34 + 0x1c + *param_1);
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x34;
      } while (iVar3 < param_1[1]);
    }
    param_1 = (int *)param_1[3];
  } while( true );
}



void __thiscall FUN_10147100(int param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t _Size;
  
  iVar1 = *(int *)(param_1 + 0x18);
  _Size = param_3 * 2;
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_2,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10147150(int param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t _Size;
  
  iVar1 = *(int *)(param_1 + 0x18);
  _Size = param_3 * 4;
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_2,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_101471a0(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)param_3 <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_2,param_3);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_3;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_3;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_101471f0(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = *(int *)(param_1 + 0x18);
  pcVar3 = pcVar3 + (1 - (int)(param_2 + 1));
  if (iVar2 != 0) {
    if ((int)pcVar3 <= *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
      _memcpy(*(void **)(iVar2 + 4),param_2,(size_t)pcVar3);
      *(int *)(iVar2 + 4) = (int)(pcVar3 + *(int *)(iVar2 + 4));
      *(int *)(iVar2 + 8) = (int)(pcVar3 + *(int *)(iVar2 + 8));
      return;
    }
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10147260(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *_Src;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_3) {
    do {
      _Src = *(char **)(param_2 + iVar4 * 4);
      pcVar3 = _Src;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar2 = *(int *)(param_1 + 0x18);
      pcVar3 = pcVar3 + (1 - (int)(_Src + 1));
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) < (int)pcVar3) {
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 0xc);
          Warning("Save/Restore overflow!\n");
        }
        else {
          _memcpy(*(void **)(iVar2 + 4),_Src,(size_t)pcVar3);
          *(int *)(iVar2 + 4) = (int)(pcVar3 + *(int *)(iVar2 + 4));
          *(int *)(iVar2 + 8) = (int)(pcVar3 + *(int *)(iVar2 + 8));
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}



void __thiscall FUN_101472e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (0xb < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      puVar2 = *(undefined4 **)(iVar1 + 4);
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0xc;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0xc;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10147330(int param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t _Size;
  
  iVar1 = *(int *)(param_1 + 0x18);
  _Size = param_3 * 0xc;
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_2,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10147390(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (0xf < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      puVar2 = *(undefined4 **)(iVar1 + 4);
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x10;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0x10;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_101473e0(int param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t _Size;
  
  iVar1 = *(int *)(param_1 + 0x18);
  _Size = param_3 * 0x10;
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_2,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10147430(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined1 local_40 [12];
  float local_34;
  float local_24;
  float local_14;
  
  if (0 < param_3) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
        pfVar5 = (float *)&DAT_1056cff0;
      }
      else {
        pfVar5 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
      }
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      FUN_102bf850(param_2);
      iVar4 = *(int *)(param_1 + 0x18);
      local_34 = local_34 + -fVar1;
      local_24 = local_24 + -fVar2;
      local_14 = local_14 + -fVar3;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) < 0x40) {
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 0xc);
          Warning("Save/Restore overflow!\n");
        }
        else {
          _memcpy(*(void **)(iVar4 + 4),local_40,0x40);
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0x40;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 0x40;
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_10147520(int param_1,void *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  void *pvVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [48];
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
    pfVar2 = (float *)&DAT_1056cff0;
  }
  else {
    pfVar2 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
  }
  local_48 = *pfVar2;
  local_44 = pfVar2[1];
  local_40 = pfVar2[2];
  local_3c = -local_48;
  local_38 = -local_44;
  local_34 = -local_40;
  if (0 < param_3) {
    pvVar3 = param_2;
    do {
      FUN_102bb720(pvVar3,local_30);
      FUN_102bb740(pvVar3,3,&local_48);
      local_48 = local_48 + local_3c;
      local_44 = local_44 + local_38;
      local_40 = local_40 + local_34;
      FUN_102bb760(&local_48,3,local_30);
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) < 0x30) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
          Warning("Save/Restore overflow!\n");
        }
        else {
          _memcpy(*(void **)(iVar1 + 4),param_2,0x30);
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0x30;
        }
      }
      pvVar3 = (void *)((int)pvVar3 + 0x30);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_10147640(int param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t _Size;
  
  iVar1 = *(int *)(param_1 + 0x18);
  _Size = param_3 * 8;
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_2,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_101476a0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_10146f80(param_2);
  if ((0x7fff < param_3) || (param_3 < 0)) {
    Warning("CSave::WriteHeader() size parameter exceeds \'short\'!\n");
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) < 2) {
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
      Warning("Save/Restore overflow!\n");
    }
    else {
      **(undefined2 **)(iVar1 + 4) = (undefined2)param_3;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 2;
    }
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      **(undefined2 **)(iVar1 + 4) = uVar2;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 2;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10147760(int *param_1,undefined4 param_2,int param_3,float param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_4;
  FUN_101476a0(param_2,(int)param_4 * 4);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(float *)(param_3 + iVar2 * 4) == 0.0) {
        param_4 = -1.7014117e+38;
      }
      else if ((*(float *)(param_3 + iVar2 * 4) == -3.4028235e+38) ||
              (*(float *)(param_3 + iVar2 * 4) == 3.4028235e+38)) {
        param_4 = *(float *)(param_3 + iVar2 * 4);
      }
      else {
        param_4 = *(float *)(param_3 + iVar2 * 4) - *(float *)(param_1[7] + 0x528);
        if (ABS(param_4) < 0.001) {
          param_4 = 0.001;
        }
      }
      (**(code **)(*param_1 + 0x4c))(&param_4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __thiscall FUN_10147810(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_101476a0(param_2,param_4 * 4);
  (**(code **)(*param_1 + 0x88))(param_3,param_4);
  return;
}



void __thiscall FUN_10147850(int *param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  if (((local_18 != DAT_104d4dd4) || (local_14 != DAT_104d4dd8)) || (local_10 != DAT_104d4ddc)) {
    if (*(int *)(param_1[7] + 0x504) == 0) {
      pfVar1 = (float *)&DAT_1056cff0;
    }
    else {
      pfVar1 = (float *)(param_1[7] + 0x51c);
    }
    local_c = *pfVar1;
    local_18 = local_18 - local_c;
    local_8 = pfVar1[1];
    local_4 = pfVar1[2];
    local_14 = local_14 - local_8;
    local_10 = local_10 - local_4;
  }
  (**(code **)(*param_1 + 100))(param_2,&local_18);
  return;
}



void __thiscall FUN_10147910(int *param_1,float *param_2)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  if (((local_18 == DAT_104d4dd4) && (local_14 == DAT_104d4dd8)) && (local_10 == DAT_104d4ddc)) {
    (**(code **)(*param_1 + 0x6c))(&local_18);
    return;
  }
  if (*(int *)(param_1[7] + 0x504) == 0) {
    pfVar1 = (float *)&DAT_1056cff0;
  }
  else {
    pfVar1 = (float *)(param_1[7] + 0x51c);
  }
  local_c = *pfVar1;
  local_18 = local_18 - local_c;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  local_14 = local_14 - local_8;
  local_10 = local_10 - local_4;
  (**(code **)(*param_1 + 0x6c))(&local_18);
  return;
}



void __thiscall FUN_101479d0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_101476a0(param_2,param_4 * 0xc);
  (**(code **)(*param_1 + 0x90))(param_3,param_4);
  return;
}



void __thiscall FUN_10147a10(int *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (0 < param_3) {
    do {
      local_18 = *param_2;
      local_10 = param_2[2];
      local_14 = param_2[1];
      if (((local_18 != DAT_104d4dd4) || (local_14 != DAT_104d4dd8)) || (local_10 != DAT_104d4ddc))
      {
        if (*(int *)(param_1[7] + 0x504) == 0) {
          pfVar1 = (float *)&DAT_1056cff0;
        }
        else {
          pfVar1 = (float *)(param_1[7] + 0x51c);
        }
        local_c = *pfVar1;
        local_8 = pfVar1[1];
        local_4 = pfVar1[2];
        local_18 = local_18 - local_c;
        local_14 = local_14 - local_8;
        local_10 = local_10 - local_4;
      }
      (**(code **)(*param_1 + 0x4c))(&local_18,0xc);
      param_2 = param_2 + 3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_10147af0(int *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_2 != (undefined2 *)0x0) {
    uVar4 = (**(code **)(*param_1 + 0x34))();
    *param_2 = uVar4;
    uVar4 = (**(code **)(*param_1 + 0x34))();
    param_2[1] = uVar4;
    return;
  }
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    iVar2 = *(int *)(iVar1 + 0xc);
    iVar3 = *(int *)(iVar1 + 8);
    if (iVar2 != iVar3) {
      if (3 < iVar2 - iVar3) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 4;
        *(int *)(iVar1 + 8) = iVar3 + 4;
        return;
      }
      *(int *)(iVar1 + 8) = iVar2;
    }
    Warning("Restore underflow!\n");
  }
  return;
}



uint __fastcall FUN_10147b60(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  uVar3 = 0;
  local_4 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(&local_4,2);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
    uVar3 = local_4 & 0xffff;
  }
  return uVar3;
}



undefined4 __fastcall FUN_10147ba0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  local_4 = 0;
  uVar3 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(&local_4,4);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
    uVar3 = local_4;
  }
  return uVar3;
}



uint __thiscall thunk_FUN_10146c30(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 2;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 1;
}



uint __thiscall thunk_FUN_10146c90(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 4;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 2;
}



int __thiscall thunk_FUN_10146cf0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  
  if ((param_4 != 0) && (param_4 <= param_3)) {
    param_3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,param_3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if (param_3 < param_4) {
    FUN_101464e0(param_4 - param_3);
  }
  return param_3;
}



uint __thiscall thunk_FUN_10146d50(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 0xc;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 / 0xc;
}



uint __thiscall thunk_FUN_10146dc0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 0x10;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 4;
}



uint __thiscall thunk_FUN_10146e30(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 0x40;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 6;
}



int __thiscall FUN_10147c40(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined1 auStack_40 [64];
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
    pfVar6 = (float *)&DAT_1056cff0;
  }
  else {
    pfVar6 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
  }
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  if (param_3 < 1) {
    return param_3;
  }
  pfVar6 = (float *)(param_2 + 0x1c);
  iVar7 = param_3;
  do {
    iVar4 = *(int *)(param_1 + 0x18);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 8))) {
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 != *(int *)(iVar4 + 8)) {
        if (0x3f < iVar5 - *(int *)(iVar4 + 8)) {
          _memcpy(auStack_40,*(void **)(iVar4 + 4),0x40);
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0x40;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 0x40;
          goto LAB_10147cc4;
        }
        *(int *)(iVar4 + 8) = iVar5;
      }
      Warning("Restore underflow!\n");
    }
LAB_10147cc4:
    FUN_102bf850(auStack_40);
    pfVar6[-4] = pfVar6[-4] + fVar1;
    *pfVar6 = *pfVar6 + fVar2;
    pfVar6[4] = pfVar6[4] + fVar3;
    pfVar6 = pfVar6 + 0x10;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      return param_3;
    }
  } while( true );
}



int __thiscall FUN_10147d20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 auStack_30 [48];
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
    pfVar3 = (float *)&DAT_1056cff0;
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
  }
  local_3c = *pfVar3;
  local_38 = pfVar3[1];
  local_34 = pfVar3[2];
  if (param_3 < 1) {
    return param_3;
  }
  iVar4 = param_3;
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 != *(int *)(iVar1 + 8)) {
        if (0x2f < iVar2 - *(int *)(iVar1 + 8)) {
          _memcpy(auStack_30,*(void **)(iVar1 + 4),0x30);
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0x30;
          goto LAB_10147da2;
        }
        *(int *)(iVar1 + 8) = iVar2;
      }
      Warning("Restore underflow!\n");
    }
LAB_10147da2:
    FUN_102bb720(auStack_30,param_2);
    FUN_102bb740(auStack_30,3,&fStack_48);
    fStack_48 = local_3c + fStack_48;
    fStack_44 = local_38 + fStack_44;
    fStack_40 = local_34 + fStack_40;
    FUN_102bb760(&fStack_48,3,param_2);
    param_2 = param_2 + 0x30;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return param_3;
    }
  } while( true );
}



undefined4 __thiscall FUN_10147e30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((iVar1 != 0) && (-1 < param_2)) {
    iVar3 = 0;
    if (0 < *(int *)(iVar1 + 0x55c)) {
      piVar4 = *(int **)(iVar1 + 0x560);
      do {
        if (*piVar4 == param_2) {
          uVar2 = piVar4[4];
          if (uVar2 == 0xffffffff) {
            return 0;
          }
          if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc) {
            return *(undefined4 *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
          }
          return 0;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 0xe;
      } while (iVar3 < *(int *)(iVar1 + 0x55c));
    }
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __thiscall FUN_10147e90(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_1000 [1022];
  undefined4 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0x10147e9a;
  iVar2 = (**(code **)(*param_1 + 0x3c))(local_1000,param_3,param_4);
  if (0 < iVar2) {
    iVar1 = -0xc - (int)puStack_8;
    puVar4 = puStack_8;
    iVar5 = iVar2;
    do {
      uVar3 = FUN_10147e30(*(undefined4 *)((int)puVar4 + (int)local_1000 + iVar1));
      *puVar4 = uVar3;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    param_3 = iStack_4;
  }
  if (iVar2 < param_3) {
    _memset(puStack_8 + iVar2,0,(param_3 - iVar2) * 4);
  }
  return iVar2;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall
FUN_10147f30(int *param_1,ushort *param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5
            )

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  switch(*param_5) {
  case 0xc:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x101480e1;
    (**(code **)(*param_1 + 0x78))();
    return;
  case 0xd:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x10148107;
    (**(code **)(*param_1 + 0x80))();
    return;
  case 0xe:
    break;
  case 0xf:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x10147f69;
    (**(code **)(*param_1 + 0x6c))();
    return;
  case 0x10:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x10147f8c;
    (**(code **)(*param_1 + 100))();
    return;
  case 0x11:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x10147faf;
    (**(code **)(*param_1 + 0x68))();
    return;
  case 0x12:
  case 0x13:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x101480be;
    (**(code **)(*param_1 + 0x4c))();
    return;
  default:
    uStack_14 = "Bad field type\n";
    uStack_18 = 0x101481af;
    Warning();
    break;
  case 0x15:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = param_4;
    (**(code **)(*param_1 + 0x74))();
    return;
  case 0x16:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x1014812d;
    (**(code **)(*param_1 + 0x84))();
    return;
  case 0x17:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x10148153;
    (**(code **)(*param_1 + 0x88))();
    return;
  case 0x18:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x10148179;
    (**(code **)(*param_1 + 0x8c))();
    return;
  case 0x19:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 4);
    puStack_1c = param_3;
    uStack_20 = 0x1014819a;
    FUN_10146ea0();
    return;
  case 0x1a:
    uVar1 = *(ushort *)(param_5 + 4);
    uStack_14 = (char *)0x10147ff3;
    iVar5 = -((uint)uVar1 * 4 + 0xf & 0xfffffff0);
    pcVar3 = *(code **)(*param_1 + 0x4c);
    *(uint *)((int)&uStack_14 + iVar5) = (uint)*param_2;
    *(uint *)((int)&uStack_18 + iVar5) = (uint)uVar1;
    *(int *)((int)&puStack_1c + iVar5) = (int)register0x00000010 + iVar5 + -0x10;
    puVar8 = (undefined1 *)((int)&uStack_20 + iVar5);
    *(undefined4 *)((int)&uStack_20 + iVar5) = 0x10148007;
    iVar6 = (*pcVar3)();
    if (0 < iVar6) {
      iVar5 = (iVar5 + -0x10) - (int)param_3;
      do {
        iVar4 = *(int *)((int)register0x00000010 + iVar5 + (int)param_3);
        if (iVar4 == 0) {
          *param_3 = 0xffffffff;
        }
        else {
          iVar2 = *DAT_104f31b8;
          *(int *)(puVar8 + -4) = iVar4;
          pcVar3 = *(code **)(iVar2 + 8);
          puVar9 = (undefined4 *)(puVar8 + -8);
          puVar8 = puVar8 + -8;
          *puVar9 = 0x10148033;
          uVar7 = (*pcVar3)();
          *param_3 = uVar7;
        }
        param_3 = param_3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
    break;
  case 0x1b:
    uVar1 = *(ushort *)(param_5 + 4);
    uStack_14 = (char *)0x1014805a;
    iVar5 = -((uint)uVar1 * 4 + 0xf & 0xfffffff0);
    pcVar3 = *(code **)(*param_1 + 0x4c);
    *(uint *)((int)&uStack_14 + iVar5) = (uint)*param_2;
    *(uint *)((int)&uStack_18 + iVar5) = (uint)uVar1;
    *(int *)((int)&puStack_1c + iVar5) = (int)register0x00000010 + iVar5 + -0x10;
    puVar10 = (undefined1 *)((int)&uStack_20 + iVar5);
    *(undefined4 *)((int)&uStack_20 + iVar5) = 0x1014806e;
    iVar6 = (*pcVar3)();
    if (0 < iVar6) {
      iVar5 = (iVar5 + -0x10) - (int)param_3;
      do {
        iVar4 = *(int *)((int)register0x00000010 + iVar5 + (int)param_3);
        if (iVar4 == 0) {
          *param_3 = 0;
        }
        else {
          *(int *)(puVar10 + -4) = iVar4;
          *(undefined4 *)(puVar10 + -8) = 0x1014808e;
          uVar7 = FUN_100988e0();
          *param_3 = uVar7;
        }
        param_3 = param_3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
  }
  return;
}



undefined4 __thiscall
FUN_10148200(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar5 = *(char **)(iVar1 + 4);
    if (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8)) {
      iVar2 = *(int *)(iVar1 + 8);
      iVar3 = *(int *)(iVar1 + 0xc);
      if (iVar3 != iVar2) {
        if (param_5 <= iVar3 - iVar2) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_5;
          *(int *)(iVar1 + 8) = iVar2 + param_5;
          goto LAB_10148244;
        }
        *(int *)(iVar1 + 8) = iVar3;
      }
      Warning("Restore underflow!\n");
    }
  }
LAB_10148244:
  if (*pcVar5 == '\0') {
    *param_3 = 0;
    return 0;
  }
  uVar4 = FUN_10147080(param_2,pcVar5);
  *param_3 = uVar4;
  return 0;
}



void FUN_10148280(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_retaddr;
  int iStack_8;
  int iStack_4;
  
  iVar4 = (**(code **)(*param_1 + 0xbc))();
  iStack_4 = 0;
  if (0 < *(int *)(iVar4 + 0x55c)) {
    iStack_8 = 0;
    do {
      iVar7 = *(int *)(iVar4 + 0x560) + iStack_8;
      uVar5 = (**(code **)(*param_1 + 0xc))();
      *(undefined4 *)(iVar7 + 0x14) = uVar5;
      *(undefined4 *)(iVar7 + 0x18) = 0;
      uVar1 = *(uint *)(iVar7 + 0x10);
      if ((((uVar1 != 0xffffffff) &&
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
          (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0))
         && (iVar6 = (**(code **)(*piVar2 + 0xd4))(), piVar3 = DAT_105831c8, -1 < iVar6)) {
        (**(code **)(*DAT_105831c8 + 100))();
        *(int **)(iVar4 + 0x564) = piVar2;
        (**(code **)(*piVar2 + 0xdc))(param_1);
        *(undefined4 *)(unaff_retaddr + 0x564) = 0;
        iVar6 = (**(code **)(*param_1 + 0xc))();
        *(int *)(iVar7 + 0x18) = iVar6 - *(int *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x20) = piVar2[4];
        (**(code **)(*piVar3 + 0x68))();
      }
      iStack_8 = iStack_8 + 0x38;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < *(int *)(iVar4 + 0x55c));
  }
  return;
}



void FUN_101483a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 uVar5;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x9c))();
  uVar5 = 0;
  (**(code **)(*piVar1 + 0x3c))(&param_1,1,0);
  iVar3 = (**(code **)(*DAT_104f319c + 0x114))(unaff_ESI * 0x38,1);
  if (iVar3 != 0) {
    FUN_10146f10(iVar3,uVar5);
    iVar3 = 0;
    if (0 < *(int *)(iVar2 + 0x55c)) {
      iVar4 = 0;
      do {
        (**(code **)(*piVar1 + 0xc))
                  ("ETABLE",*(int *)(iVar2 + 0x560) + iVar4,0,DAT_104b31f4,DAT_104b31f8);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x38;
      } while (iVar3 < *(int *)(iVar2 + 0x55c));
    }
  }
  return;
}



void __thiscall FUN_10148450(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)0x0;
  iVar4 = 0;
  if (0 < param_4) {
    do {
      pcVar3 = *(char **)(param_3 + iVar4 * 4);
      pcVar1 = pcVar3 + 1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar3 + (int)(pcVar5 + (1 - (int)pcVar1));
    } while (iVar4 < param_4);
  }
  FUN_101476a0(param_2,pcVar5);
  (**(code **)(*param_1 + 0x58))(param_3,param_4);
  return;
}



void __thiscall FUN_101484b0(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  size_t _Size;
  
  _Size = param_4 * 0xc;
  FUN_101476a0(param_2,_Size);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_3,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10148510(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  size_t _Size;
  
  _Size = param_4 * 0x10;
  FUN_101476a0(param_2,_Size);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_3,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10148570(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  size_t _Size;
  
  _Size = param_4 * 0x40;
  FUN_101476a0(param_2,_Size);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_3,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void FUN_101485d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_101476a0(param_1,param_3 << 6);
  FUN_10147430(param_2,param_3);
  return;
}



void FUN_10148600(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_101476a0(param_1,param_3 * 0x30);
  FUN_10147520(param_2,param_3);
  return;
}



void FUN_10148630(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_101476a0(param_1,param_3 * 8);
  FUN_10147640(param_2,param_3);
  return;
}



void __thiscall FUN_10148660(int param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;
  
  FUN_101476a0(param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)param_3 <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_4,param_3);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_3;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_3;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void FUN_101486c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)FUN_10145760(param_1,*param_3);
  if (pcVar2 == (char *)0x0) {
    Warning("Invalid function pointer in entity!\n");
    pcVar2 = "BADFUNCTIONPOINTER";
  }
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_10148660(param_2,pcVar3 + (1 - (int)(pcVar2 + 1)),pcVar2);
  return;
}



undefined4 __thiscall
FUN_10148720(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = param_5;
  switch(*param_5) {
  case 0xc:
    (**(code **)(*param_1 + 0xa8))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0xd:
    (**(code **)(*param_1 + 0xb8))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0xe:
    (**(code **)(*param_1 + 0xb0))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0xf:
    (**(code **)(*param_1 + 0x98))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x10:
    (**(code **)(*param_1 + 0x84))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x11:
    (**(code **)(*param_1 + 0x8c))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x12:
  case 0x13:
    (**(code **)(*param_1 + 0x50))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  default:
    Warning("Bad field type\n");
    return 0;
  case 0x15:
    (**(code **)(*param_1 + 0xa0))(param_4,param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x16:
    FUN_10148570(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x17:
    FUN_101485d0(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x18:
    FUN_10148600(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x19:
    FUN_10148630(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 0x1a:
    uVar2 = *param_3;
    param_3 = (undefined4 *)0x0;
    iVar3 = (**(code **)(*DAT_104f31b8 + 4))(uVar2);
    if (iVar3 != 0) {
      uVar2 = (**(code **)(*DAT_104f31b8 + 0xc))(iVar3);
      param_2 = FUN_100dd5c0(uVar2);
    }
    break;
  case 0x1b:
    uVar2 = *param_3;
    param_3 = (undefined4 *)0x0;
    iVar3 = FUN_10098900(uVar2);
    if (iVar3 != 0) {
      param_3 = (undefined4 *)iVar3;
    }
    (**(code **)(*param_1 + 0x50))(puVar1[1],&param_3,*(undefined2 *)(puVar1 + 4));
    return 1;
  }
  (**(code **)(*param_1 + 0x50))(puVar1[1],&param_2,*(undefined2 *)(puVar1 + 4));
  return 1;
}



undefined4 __thiscall
FUN_101489b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint unaff_EDI;
  char *pcVar10;
  undefined4 unaff_retaddr;
  undefined4 uStack_8;
  int iStack_4;
  
  (**(code **)(*param_1 + 0x34))();
  uVar4 = FUN_10146f80(param_2);
  sVar3 = (**(code **)(*param_1 + 0x34))();
  uVar9 = (uint)sVar3;
  if (uVar9 != (uVar4 & 0xffff)) {
    iVar1 = param_1[6];
    if (((int)DAT_104b32f0 < 0) || (*(int *)(iVar1 + 0x10) <= (int)DAT_104b32f0)) {
      pcVar10 = "<<illegal>>";
    }
    else {
      pcVar10 = *(char **)(*(int *)(iVar1 + 0x14) + DAT_104b32f0 * 4);
    }
    if (((int)uVar9 < 0) || (*(int *)(iVar1 + 0x10) <= (int)uVar9)) {
      pcVar7 = "<<illegal>>";
    }
    else {
      pcVar7 = *(char **)(*(int *)(iVar1 + 0x14) + uVar9 * 4);
    }
    uVar5 = 0;
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)(iVar1 + 4);
    }
    Msg("Expected %s found %s ( raw \'%s\' )! (prev: %s)\n",param_2,pcVar7,uVar5,pcVar10);
    Msg("Field type name may have changed or inheritance graph changed, save file is suspect\n");
    iVar1 = param_1[6];
    iVar2 = *(int *)(iVar1 + 8);
    iVar8 = 4;
    if (iVar2 < 4) {
      iVar8 = iVar2;
    }
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -iVar8;
    *(int *)(iVar1 + 8) = iVar2 + -iVar8;
    return 0;
  }
  DAT_104b32f0 = uVar4 & 0xffff;
  (**(code **)(*param_1 + 0x10))(param_3,param_5,param_6);
  uStack_8 = (**(code **)(*param_1 + 0x38))();
  if (0 < uStack_8) {
    do {
      (**(code **)(*param_1 + 0x24))((int)register0x00000010 + -0x14);
      if ((int)(unaff_EDI >> 0x10) < *(int *)(param_1[6] + 0x10)) {
        pcVar10 = *(char **)(*(int *)(param_1[6] + 0x14) + (unaff_EDI >> 0x10) * 4);
      }
      else {
        pcVar10 = "<<illegal>>";
      }
      piVar6 = (int *)FUN_10146160(pcVar10,param_2,param_3,(int)register0x00000010 + -0x10);
      if (((piVar6 == (int *)0x0) || ((*(ushort *)((int)piVar6 + 0x12) & 2) == 0)) ||
         ((param_1[8] != 0 && ((*(ushort *)((int)piVar6 + 0x12) & 1) != 0)))) {
        iVar1 = param_1[6];
        uVar4 = unaff_EDI & 0xffff;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
          iVar2 = *(int *)(iVar1 + 0xc);
          iVar8 = *(int *)(iVar1 + 8);
          if (iVar2 != iVar8) {
            if ((int)uVar4 <= iVar2 - iVar8) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + uVar4;
              *(uint *)(iVar1 + 8) = iVar8 + uVar4;
              goto LAB_10148b5b;
            }
            *(int *)(iVar1 + 8) = iVar2;
          }
          Warning("Restore underflow!\n");
        }
      }
      else if (*piVar6 < 0xc) {
        FUN_10145f10((int)register0x00000010 + -0x14,piVar6[2] + iStack_4,unaff_retaddr,piVar6);
      }
      else {
        FUN_10147f30((int)register0x00000010 + -0x14,piVar6[2] + iStack_4,unaff_retaddr,piVar6);
      }
LAB_10148b5b:
      uStack_8 = uStack_8 + -1;
    } while (uStack_8 != 0);
  }
  return 1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __thiscall FUN_10148b80(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_1000 [1022];
  undefined4 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0x10148b8a;
  iVar2 = (**(code **)(*param_1 + 0x3c))(local_1000,param_3,param_4);
  if (0 < iVar2) {
    iVar1 = -0xc - (int)puStack_8;
    puVar5 = puStack_8;
    iVar6 = iVar2;
    do {
      piVar3 = (int *)FUN_10147e30(*(undefined4 *)((int)puVar5 + (int)local_1000 + iVar1));
      if (piVar3 == (int *)0x0) {
        *puVar5 = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
        *puVar5 = *puVar4;
      }
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    param_3 = iStack_4;
  }
  if (iVar2 < param_3) {
    _memset(puStack_8 + iVar2,0xff,(param_3 - iVar2) * 4);
  }
  return iVar2;
}



void FUN_10148c30(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(*(int *)(param_2 + 0x578) + *param_3 * 0x38);
  *piVar1 = *param_3;
  piVar1[1] = -1;
  iVar2 = FUN_1030e8d0();
  piVar1[0xd] = iVar2;
  piVar1[3] = -1;
  if (param_1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = (**(code **)(param_1[2] + 0x24))();
  }
  piVar1[2] = iVar2;
  if (param_1 == (int *)0x0) {
    piVar1[4] = -1;
    piVar1[7] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[8] = 0;
    *param_3 = *param_3 + 1;
    return;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 8))();
  piVar1[4] = *piVar3;
  piVar1[7] = 0;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[8] = 0;
  *param_3 = *param_3 + 1;
  return;
}



bool FUN_10148cd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_ESI;
  undefined1 auStackY_a4 [128];
  
  iVar1 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x14))(1);
  iVar2 = (**(code **)(*DAT_104f319c + 0x114))(iVar1 * 0x38,1);
  if (iVar2 == 0) {
    return false;
  }
  FUN_10146f10(iVar2,iVar1);
  iVar1 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x18))();
  iVar2 = 0;
  if (-1 < iVar1) {
    do {
      iVar3 = FUN_100a23f0(iVar2);
      if (iVar3 != 0) {
        FUN_10148c30(iVar3,unaff_ESI,auStackY_a4 + 0x9c);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1);
  }
  if (*(int *)(PTR_DAT_104aad74 + 0x10004) != 0) {
    uVar4 = (*(int *)(PTR_DAT_104aad74 + 0x10004) - (int)PTR_DAT_104aad74) + -4 >> 4;
    uVar4 = *(int *)(PTR_DAT_104aad74 + uVar4 * 0x10 + 8) << 0xc | uVar4;
    while (uVar4 != 0xffffffff) {
      piVar5 = (int *)FUN_100a24b0(uVar4);
      if ((piVar5 != (int *)0x0) && (uVar6 = (**(code **)(*piVar5 + 0xd4))(), (uVar6 & 0x400) != 0))
      {
        FUN_10148c30(piVar5,unaff_ESI,auStackY_a4 + 0x9c);
      }
      if (*(int *)(PTR_DAT_104aad74 + ((uVar4 & 0xfff) + 1) * 0x10) == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (*(int *)(PTR_DAT_104aad74 + ((uVar4 & 0xfff) + 1) * 0x10) - (int)PTR_DAT_104aad74)
                + -4 >> 4;
        uVar4 = *(int *)(PTR_DAT_104aad74 + uVar4 * 0x10 + 8) << 0xc | uVar4;
      }
    }
  }
  return *(int *)(unaff_ESI + 0x574) == 0;
}



bool FUN_10148e30(int *param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  if (param_1 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar2 = (uint *)(**(code **)(*param_1 + 8))();
    uVar4 = *puVar2;
  }
  iVar3 = (**(code **)(*param_2 + 0x9c))();
  *(int **)(iVar3 + 0x564) = param_1;
  (**(code **)(*param_1 + 0xe0))(param_2);
  iVar3 = (**(code **)(*param_2 + 0x9c))();
  *(undefined4 *)(iVar3 + 0x564) = 0;
  if ((uVar4 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4) + 4) != uVar4 >> 0xc)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar4 & 0xfff) * 0x10 + 4);
  }
  (**(code **)(*piVar1 + 0x68))();
  return iVar3 != 0;
}



int __thiscall FUN_10148ee0(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint3 uVar4;
  int *piVar5;
  
  uVar2 = FUN_102ca510();
  if (*(char *)((int)param_1 + 0x16) == '\0') {
    uVar2 = uVar2 % (uint)param_1[3];
    *param_3 = uVar2;
  }
  else {
    uVar2 = param_1[6] & uVar2;
    *param_3 = uVar2;
  }
  iVar1 = *(int *)(*param_1 + 0xc + uVar2 * 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar5 = *(int **)(*param_1 + uVar2 * 0x14);
    do {
      if (*piVar5 == *param_2) break;
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar3 < iVar1);
  }
  uVar4 = (uint3)((uint)iVar3 >> 8);
  if (iVar3 == iVar1) {
    return (uint)uVar4 << 8;
  }
  *param_4 = iVar3;
  return CONCAT31(uVar4,1);
}



undefined4 * __thiscall FUN_10148f50(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = CSave::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_2;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + 0x18;
  }
  param_1[7] = iVar1;
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 0x59c);
  FUN_102b81f0(0x20);
  param_1[8] = 0;
  return param_1;
}



undefined4 __fastcall FUN_10148fa0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



void __thiscall FUN_10148fb0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_3[3] != 0) {
    iVar1 = FUN_10145cd0(param_2,param_3,param_3[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_3[2],param_2,param_3,*param_3,param_3[1]);
  return;
}



void __thiscall thunk_FUN_10148660(int param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;
  
  FUN_101476a0(param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)param_3 <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_4,param_3);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_3;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_3;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void FUN_10149010(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_10148660(param_1,param_3 * 2,param_2);
  return;
}



void FUN_10149030(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_10148660(param_1,param_3 * 4,param_2);
  return;
}



void FUN_10149050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10148660(param_1,param_3,param_2);
  return;
}



void FUN_10149070(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_10148660(param_1,pcVar2 + (1 - (int)(param_2 + 1)),param_2);
  return;
}



undefined4 __thiscall FUN_101490a0(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  undefined4 local_8;
  int local_4;
  
  local_4 = *(int *)(param_1[6] + 8);
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x30))(param_2,&local_8,1);
  local_8 = 0;
  if (0 < param_3) {
    piVar3 = param_2;
    do {
      iVar4 = piVar3[2] + local_4;
      cVar1 = FUN_101458d0(iVar4,piVar3);
      if (cVar1 != '\0') {
        if (*piVar3 < 0xc) {
          cVar1 = FUN_10145aa0(param_2,iVar4,unaff_retaddr,piVar3);
        }
        else {
          cVar1 = FUN_10148720(param_2,iVar4,unaff_retaddr,piVar3);
        }
        if (cVar1 == '\0') break;
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 0xd;
    } while (local_8 < param_3);
  }
  iVar4 = param_1[6];
  iVar6 = *(int *)(iVar4 + 8);
  iVar5 = *(int *)(iVar4 + 8) - unaff_EBP;
  iVar2 = iVar5;
  if (iVar6 < iVar5) {
    iVar2 = iVar6;
  }
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -iVar2;
  *(int *)(iVar4 + 8) = iVar6 + -iVar2;
  (**(code **)(*param_1 + 0x30))(param_2,(int)register0x00000010 + -0x14,1);
  iVar4 = param_1[6];
  iVar6 = (iVar5 - *(int *)(iVar4 + 8)) + unaff_EBP;
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar6;
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + iVar6;
  return 1;
}



void __fastcall FUN_10149190(int *param_1)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 unaff_BX;
  
  uVar3 = (**(code **)(*param_1 + 0xc))();
  iVar1 = param_1[4];
  iVar2 = *(int *)(param_1[1] + -4 + iVar1 * 4);
  iVar4 = (iVar1 - (iVar1 + -1)) + -1;
  if (0 < iVar4) {
    _Dst = (void *)(param_1[1] + (iVar1 + -1) * 4);
    _memmove(_Dst,(void *)((int)_Dst + 4),iVar4 * 4);
  }
  param_1[4] = param_1[4] + -1;
  (**(code **)(*param_1 + 0x10))(iVar2 + -4);
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    if (1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      **(undefined2 **)(iVar1 + 4) = unaff_BX;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 2;
      (**(code **)(*param_1 + 0x10))(uVar3);
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  (**(code **)(*param_1 + 0x10))(uVar3);
  return;
}



undefined4 * __thiscall FUN_10149250(undefined4 *param_1,int param_2)

{
  *param_1 = CRestore::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_2;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 0x18;
  }
  param_1[7] = param_2;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_102b81f0(0x20);
  return param_1;
}



uint __fastcall FUN_101492a0(int *param_1)

{
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x24))();
  return (uint)&local_4 & 0xffff;
}



void __thiscall FUN_101492c0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_3[3] != 0) {
    iVar1 = FUN_10146490(param_2,param_3,param_3[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0xc))(param_3[2],param_2,param_3,*param_3,param_3[1]);
  return;
}



void __fastcall FUN_10149310(int *param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_1[4];
  uVar2 = *(undefined4 *)(param_1[1] + -4 + iVar1 * 4);
  iVar3 = (iVar1 - (iVar1 + -1)) + -1;
  if (0 < iVar3) {
    _Dst = (void *)(param_1[1] + (iVar1 + -1) * 4);
    _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
  }
  param_1[4] = param_1[4] + -1;
  (**(code **)(*param_1 + 4))(uVar2);
  return;
}



void __thiscall FUN_10149360(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  piVar1 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_100fc4f0();
  uVar2 = (**(code **)(*DAT_10519488 + 0x20))();
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_1003a8f0(1,1);
  iVar3 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x18))();
  if (*(int *)(PTR_DAT_104aad74 + 0x10004) == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = (*(int *)(PTR_DAT_104aad74 + 0x10004) - (int)PTR_DAT_104aad74) + -4 >> 4;
    uVar6 = *(int *)(PTR_DAT_104aad74 + uVar6 * 0x10 + 8) << 0xc | uVar6;
  }
  iVar7 = 0;
  if (-1 < iVar3) {
    do {
      piVar4 = (int *)FUN_100a23f0(iVar7);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xcc))();
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
  }
  while (uVar6 != 0xffffffff) {
    piVar4 = (int *)FUN_100a24b0(uVar6);
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 0xd4))(), (uVar5 & 0x400) != 0)) {
      (**(code **)(*piVar4 + 0xcc))();
    }
    if (*(int *)(PTR_DAT_104aad74 + ((uVar6 & 0xfff) + 1) * 0x10) == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (*(int *)(PTR_DAT_104aad74 + ((uVar6 & 0xfff) + 1) * 0x10) - (int)PTR_DAT_104aad74) +
              -4 >> 4;
      uVar6 = *(int *)(PTR_DAT_104aad74 + uVar6 * 0x10 + 8) << 0xc | uVar6;
    }
  }
  FUN_10037430();
  FUN_10148cd0(param_2);
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void FUN_101494c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x9c))();
  iVar6 = 0;
  if (0 < *(int *)(iVar2 + 0x55c)) {
    param_1 = (int *)0x0;
    do {
      iVar5 = *(int *)(iVar2 + 0x560) + (int)param_1;
      piVar3 = (int *)FUN_100a23f0(*(undefined4 *)(iVar5 + 0xc));
      if (piVar3 == (int *)0x0) {
        *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
        *(undefined4 *)(iVar5 + 0x10) = *puVar4;
      }
      param_1 = (int *)((int)param_1 + 0x38);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar2 + 0x55c));
  }
  iStack_20 = 0;
  if (0 < *(int *)(iVar2 + 0x55c)) {
    param_1 = (int *)0x0;
    do {
      iVar6 = *(int *)(iVar2 + 0x560) + (int)param_1;
      if (*(int *)(iVar6 + 0xc) < 0) {
        if ((*(int *)(iVar2 + 0x504) != 0) || (*(int *)(iVar6 + 0x20) == 0)) goto LAB_101495f2;
        piVar3 = (int *)FUN_10041090(*(int *)(iVar6 + 0x20));
        (**(code **)(*piVar3 + 0x154))(0,0);
        (**(code **)(*piVar1 + 4))(*(undefined4 *)(iVar6 + 0x14));
        FUN_10148e30(piVar3,piVar1);
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
        *(undefined4 *)(iVar6 + 0x10) = *puVar4;
        FUN_1009dd60(piVar3);
      }
      else {
        iVar5 = FUN_100a23f0(*(int *)(iVar6 + 0xc));
        (**(code **)(*piVar1 + 4))(*(undefined4 *)(iVar6 + 0x14));
        if (iVar5 == 0) {
LAB_101495f2:
          *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
          *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
        }
        else {
          FUN_10148e30(iVar5,piVar1);
          FUN_1009dd60(iVar5);
        }
      }
      param_1 = (int *)((int)param_1 + 0x38);
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < *(int *)(iVar2 + 0x55c));
  }
  FUN_100fc500();
  iVar2 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\saverestore.cpp",0xad0,iVar2);
    FUN_100e1720();
    thunk_FUN_100f9740();
    FUN_100992b0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



undefined4 __thiscall FUN_10149660(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_c;
  int local_8 [2];
  
  if (param_2 != 0) {
    iVar5 = *(int *)(param_1 + 0x574);
    iVar4 = 0;
    if (0 < iVar5) {
      piVar2 = (int *)(*(int *)(param_1 + 0x568) + 0xc);
      do {
        iVar4 = iVar4 + *piVar2;
        piVar2 = piVar2 + 5;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (iVar4 != 0) {
        local_8[0] = param_2;
        cVar1 = FUN_10148ee0(local_8,&param_2,&local_c);
        if (cVar1 == '\0') {
          return 0xffffffff;
        }
        uVar3 = param_2 << 0x10 | local_c;
        if (uVar3 == 0xffffffff) {
          return 0xffffffff;
        }
        return *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x568) + (uVar3 >> 0x10) * 0x14) + 4 +
                (local_c & 0xffff) * 8);
      }
    }
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x55c)) {
      puVar6 = *(undefined4 **)(param_1 + 0x560);
      do {
        uVar3 = puVar6[4];
        if ((uVar3 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
        }
        if (iVar4 == param_2) {
          return *puVar6;
        }
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 0xe;
      } while (iVar5 < *(int *)(param_1 + 0x55c));
    }
  }
  return 0xffffffff;
}



undefined4 * __thiscall FUN_10149750(undefined4 *param_1,byte param_2)

{
  FUN_101499e0();
  *param_1 = ISave::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10149780(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x1014978a;
  iVar2 = 0;
  if (0 < param_4) {
    do {
      if (0x3ff < iVar2) break;
      uVar1 = FUN_10149660(*(undefined4 *)(param_3 + iVar2 * 4));
      local_1000[iVar2] = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  (**(code **)(*param_1 + 0x30))(param_2,local_1000,param_4);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10149800(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x1014980a;
  iVar2 = 0;
  if (0 < param_3) {
    do {
      if (0x3ff < iVar2) break;
      uVar1 = FUN_10149660(*(undefined4 *)(param_2 + iVar2 * 4));
      local_1000[iVar2] = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  (**(code **)(*param_1 + 0x34))(local_1000,param_3);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10149870(int *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1014987a;
  iVar4 = 0;
  if (0 < param_4) {
    iVar3 = (int)local_1000 - (int)param_3;
    do {
      if (0x3ff < iVar4) break;
      uVar1 = *param_3;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      uVar2 = FUN_10149660(uVar2);
      *(undefined4 *)((int)param_3 + iVar3) = uVar2;
      iVar4 = iVar4 + 1;
      param_3 = param_3 + 1;
    } while (iVar4 < param_4);
  }
  (**(code **)(*param_1 + 0x30))(param_2,local_1000,param_4);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10149910(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1014991a;
  iVar4 = 0;
  if (0 < param_3) {
    iVar3 = (int)local_1000 - (int)param_2;
    do {
      if (0x3ff < iVar4) break;
      uVar1 = *param_2;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      uVar2 = FUN_10149660(uVar2);
      *(undefined4 *)((int)param_2 + iVar3) = uVar2;
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
    } while (iVar4 < param_3);
  }
  (**(code **)(*param_1 + 0x34))(local_1000,param_3);
  return;
}



undefined4 * __thiscall FUN_101499b0(undefined4 *param_1,byte param_2)

{
  FUN_101499e0();
  *param_1 = IRestore::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101499e0(int *param_1)

{
  int iVar1;
  
  param_1[3] = 0;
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



void __thiscall FUN_10149a50(int *param_1,undefined4 param_2)

{
  FUN_101476a0(param_2,0);
  param_2 = (**(code **)(*param_1 + 0xc))();
  FUN_100608e0(param_1[4],&param_2);
  return;
}



void __thiscall FUN_10149a90(int *param_1,undefined4 param_2)

{
  undefined1 uStack00000000;
  
  (**(code **)(*param_1 + 0x24))(param_2);
  (**(code **)*param_1)();
  FUN_100608e0(param_1[4],&uStack00000000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_10149ad0(void)

{
  char *pcVar1;
  
  if ((_DAT_1051ad20 & 1) == 0) {
    _DAT_1051ad20 = _DAT_1051ad20 | 1;
    _DAT_1051ad04 = "entitytable_t";
    _DAT_1051ad0c = 0;
    _DAT_1051ad10 = 0;
    _DAT_1051ad14 = 0;
    _DAT_1051ad18 = 0;
    _DAT_1051ad1c = 0;
    pcVar1 = "entitytable_t";
    do {
      _DAT_1051ad08 = pcVar1;
      pcVar1 = _DAT_1051ad08 + 1;
    } while (*_DAT_1051ad08 != '\0');
    _DAT_1051ad08 = _DAT_1051ad08 + -0x103bcde0;
    _atexit((_func_4879 *)&LAB_103672c0);
  }
  _DAT_104b3200 = 0;
  DAT_104b31f8 = 10;
  DAT_104b31f4 = &DAT_104b3384;
  return &DAT_104b31f4;
}



int __fastcall FUN_10149b50(int param_1)

{
  return param_1 + 4;
}



void __thiscall FUN_10149b60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = param_2;
  iVar3 = (**(code **)(*param_2 + 0xc))();
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    param_2 = (int *)0x0;
    do {
      iVar1 = *(int *)(param_1 + 0x40);
      iVar4 = (**(code **)(*piVar2 + 0xc))();
      *(int *)(iVar1 + (int)param_2 + 0x24) = iVar4 - iVar3;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar5 * 4) + 8))(piVar2);
      param_2 = (int *)((int)param_2 + 0x28);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x30));
  }
  iVar5 = (**(code **)(*piVar2 + 0xc))();
  *(int *)(param_1 + 0x3c) = iVar5 - iVar3;
  return;
}



void __fastcall FUN_10149bd0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar1 * 4) + 0x14))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  return;
}



void __thiscall FUN_10149c00(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_2)();
  iVar2 = 0;
  if (0 < param_1[0xc]) {
    do {
      (**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_1[9] + iVar2 * 4),iVar1,param_2,param_3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0xc]);
  }
  (**(code **)(*param_2 + 4))(param_1[0xf] + iVar1);
  return;
}



undefined4 __thiscall FUN_10149c60(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    pbVar6 = *(byte **)(param_1 + 0x40);
    do {
      pbVar2 = pbVar6;
      pbVar4 = param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_10149ca4:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_10149ca9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_10149ca4;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_10149ca9:
      if (iVar3 == 0) {
        return *(undefined4 *)(*(byte **)(param_1 + 0x40) + iVar5 * 0x28 + 0x24);
      }
      iVar5 = iVar5 + 1;
      pbVar6 = pbVar6 + 0x28;
    } while (iVar5 < *(int *)(param_1 + 0x4c));
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_10149ce0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    pbVar6 = *(byte **)(param_1 + 0x40);
    do {
      pbVar2 = pbVar6;
      pbVar4 = param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_10149d24:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_10149d29;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_10149d24;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_10149d29:
      if (iVar3 == 0) {
        return *(undefined4 *)(*(byte **)(param_1 + 0x40) + iVar5 * 0x28 + 0x20);
      }
      iVar5 = iVar5 + 1;
      pbVar6 = pbVar6 + 0x28;
    } while (iVar5 < *(int *)(param_1 + 0x4c));
  }
  return 0xffffffff;
}



bool FUN_10149d60(int *param_1)

{
  return *(int *)(*param_1 + 0xc) == 0;
}



// WARNING: Removing unreachable block (ram,0x10149e2c)
// WARNING: Removing unreachable block (ram,0x10149e30)

void FUN_10149d80(int *param_1,int *param_2)

{
  param_1 = *(int **)(*param_1 + 0xc);
  (**(code **)(*param_2 + 0x34))(&param_1,1);
  return;
}



void FUN_10149e60(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)*param_1)();
  iVar2 = FUN_10149c60(uVar1);
  if (iVar2 != -1) {
    (**(code **)(*param_3 + 4))(iVar2 + param_2);
    (**(code **)(*param_1 + 0x1c))(param_3,param_3);
  }
  return;
}



int __thiscall FUN_10149eb0(int *param_1,int param_2,int param_3,undefined4 *param_4)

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
    FUN_1024b950((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if ((0 < iVar2) && (0 < param_3)) {
    _memmove((void *)(iVar3 + (param_3 + param_2) * 0x28),(void *)(iVar3 + param_2 * 0x28),
             iVar2 * 0x28);
  }
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar3 = param_2 * 0x28;
    param_2 = param_3;
    do {
      puVar5 = (undefined4 *)(*param_1 + iVar3);
      iVar3 = iVar3 + 0x28;
      param_2 = param_2 + -1;
      puVar4 = param_4;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_4 = param_4 + 10;
    } while (param_2 != 0);
  }
  return iVar1;
}



void __fastcall FUN_10149f70(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar1 * 4) + 0x10))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x48) < 0) {
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10149fe0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  aiStack_24[1] = 0x10149ff5;
  iVar1 = (**(code **)*param_2)();
  iVar4 = 0;
  aiStack_24[1] = 0;
  aiStack_24[0] = 1;
  (**(code **)(*param_2 + 0x3c))(param_1 + 0x38);
  (**(code **)(*param_2 + 0x3c))(param_1 + 0x3c,1,0);
  if ((_DAT_1051ad28 & 1) == 0) {
    _DAT_1051ad28 = _DAT_1051ad28 | 1;
    DAT_1051ad24 = CUtlVectorDataOps<>::vftable;
  }
  aiStack_24[0] = param_1 + 0x40;
  aiStack_24[1] = 0;
  (*(code *)DAT_1051ad24[1])(aiStack_24,param_2);
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      uVar2 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x24) + iVar4 * 4))();
      iVar3 = FUN_10149ce0(uVar2);
      if (iVar3 != -1) {
        (**(code **)(*param_2 + 4))(iVar3 + iVar1);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar4 * 4) + 0x18))(param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  (**(code **)(*param_2 + 4))(_DAT_00000000 + iVar1);
  return;
}



void __fastcall FUN_1014a0c0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar1 * 4) + 0x20))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x48) < 0) {
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
  return;
}



void FUN_1014a130(undefined1 param_1)

{
  FUN_101dafa0(&param_1);
  return;
}



void __thiscall FUN_1014a140(int param_1,undefined1 param_2)

{
  FUN_100608e0(*(undefined4 *)(param_1 + 0x30),&param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1014a160(void)

{
  char *pcVar1;
  
  if ((_DAT_1051ad48 & 1) == 0) {
    _DAT_1051ad48 = _DAT_1051ad48 | 1;
    _DAT_1051ad2c = "SaveRestoreBlockHeader_t";
    _DAT_1051ad34 = 0;
    _DAT_1051ad38 = 0;
    _DAT_1051ad3c = 0;
    _DAT_1051ad40 = 0;
    _DAT_1051ad44 = 0;
    pcVar1 = "SaveRestoreBlockHeader_t";
    do {
      _DAT_1051ad30 = pcVar1;
      pcVar1 = _DAT_1051ad30 + 1;
    } while (*_DAT_1051ad30 != '\0');
    _DAT_1051ad30 = _DAT_1051ad30 + -0x103bcdc4;
    _atexit((_func_4879 *)&LAB_103672d0);
  }
  _DAT_104b3218 = 0;
  _DAT_104b3210 = 3;
  _DAT_104b320c = &DAT_104b3664;
  return &DAT_104b320c;
}



void FUN_1014a1e0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined *local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24 = 1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_48 = 1;
  local_4c = &local_34;
  param_1 = (int *)*param_1;
  local_34 = 10;
  local_30 = "elems";
  local_2c = 0;
  local_28 = 0;
  local_22 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = &DAT_104b320c;
  local_10 = 0xffffffff;
  local_44 = &DAT_103bd2e4;
  local_40 = 0;
  local_3c = 0;
  local_3b = 0;
  local_38 = 0;
  iVar1 = (**(code **)(*param_2 + 0x38))();
  param_1[3] = 0;
  FUN_10149eb0(0,iVar1,0);
  local_10 = 0;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      (**(code **)(*param_2 + 8))(*param_1 + iVar2,&local_4c);
      iVar2 = iVar2 + 0x28;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



void FUN_1014a2c0(int *param_1)

{
  *(undefined4 *)(*param_1 + 0xc) = 0;
  return;
}



void __thiscall FUN_1014a2d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_10149eb0(0,*(undefined4 *)(param_1 + 0x30),0);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      iVar1 = *(int *)(param_1 + 0x40);
      uVar2 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x24) + iVar4 * 4))(0x20);
      FUN_102c53f0(iVar1 + iVar3,uVar2);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar4 * 4) + 4))(param_2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x28;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1014a340(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piStack_4c;
  int iVar5;
  undefined1 auStack_26 [2];
  undefined4 auStack_24 [4];
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*param_2 + 0xc))();
  iVar4 = 0;
  auStack_24[0] = 0xffffffff;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_4 = 0;
  iStack_8 = 0;
  FUN_10149eb0();
  _memset(pvStack_14,0xff,iStack_8 * 0x28);
  (**(code **)(*param_2 + 0x34))();
  iVar5 = 1;
  (**(code **)(*param_2 + 0x34))();
  if ((_DAT_1051ad28 & 1) == 0) {
    _DAT_1051ad28 = _DAT_1051ad28 | 1;
    DAT_1051ad24 = CUtlVectorDataOps<>::vftable;
  }
  piStack_4c = param_2;
  (*(code *)*DAT_1051ad24)(auStack_26 + -10);
  if (0 < *(int *)(param_1 + 0x30)) {
    pvStack_14 = (void *)0x0;
    do {
      pvVar2 = pvStack_14;
      iVar1 = *(int *)(param_1 + 0x40);
      iVar3 = (**(code **)(*param_2 + 0xc))();
      *(int *)((int)pvVar2 + iVar1 + 0x20) = iVar3 - iVar5;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar4 * 4) + 0xc))(param_2);
      pvStack_14 = (void *)((int)pvStack_14 + 0x28);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  iVar4 = (**(code **)(*param_2 + 0xc))();
  *(int *)(param_1 + 0x38) = iVar4 - iVar5;
  pvStack_14 = (void *)(**(code **)(*param_2 + 0xc))();
  (**(code **)(*param_2 + 0x10))(iVar5);
  (**(code **)(*param_2 + 0x34))((int *)(param_1 + 0x38),1);
  (**(code **)(*param_2 + 0x34))(param_1 + 0x3c,1);
  if ((_DAT_1051ad28 & 1) == 0) {
    _DAT_1051ad28 = _DAT_1051ad28 | 1;
    DAT_1051ad24 = CUtlVectorDataOps<>::vftable;
  }
  piStack_4c = (int *)(param_1 + 0x40);
  (*(code *)*DAT_1051ad24)(&piStack_4c,param_2);
  (**(code **)(*param_2 + 0x10))(auStack_24);
  if (piStack_4c != (int *)0x0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piStack_4c);
    piStack_4c = (int *)0x0;
  }
  if (piStack_4c != (int *)0x0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piStack_4c);
  }
  return;
}



void __fastcall FUN_1014a530(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[3] + -1;
  if (iVar2 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar3 = iVar2 * 0x14;
  do {
    piVar4 = (int *)(*param_1 + iVar3);
    piVar4[3] = 0;
    if (-1 < piVar4[2]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar4[1] = 0;
    }
    iVar1 = *piVar4;
    piVar4[4] = iVar1;
    if (-1 < piVar4[2]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar4[1] = 0;
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0x14;
  } while (-1 < iVar2);
  param_1[3] = 0;
  return;
}



int __thiscall FUN_1014a5c0(int *param_1,int param_2,int param_3,int *param_4)

{
  void *_Src;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = param_4;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10315520((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar5 = *param_1;
  iVar3 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar5;
  if (0 < iVar3) {
    if (param_3 < 1) goto LAB_1014a660;
    _memmove((void *)(iVar5 + (param_2 + param_3) * 0x14),(void *)(iVar5 + param_2 * 0x14),
             iVar3 * 0x14);
  }
  if (0 < param_3) {
    iVar5 = param_2 * 0x14;
    iVar3 = param_3;
    do {
      puVar4 = (undefined4 *)(*param_1 + iVar5);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
      }
      iVar5 = iVar5 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
LAB_1014a660:
  if ((param_4 != (int *)0x0) && (0 < param_3)) {
    param_4 = (int *)param_3;
    param_3 = param_2 * 0x14;
    do {
      piVar7 = (int *)(*param_1 + param_3);
      iVar5 = piVar6[3];
      piVar7[3] = 0;
      if (iVar5 != 0) {
        if (piVar7[1] < iVar5) {
          FUN_100a4d60(iVar5 - piVar7[1]);
        }
        piVar7[3] = piVar7[3] + iVar5;
        _Src = (void *)*piVar7;
        piVar7[4] = (int)_Src;
        if ((0 < piVar7[3] - iVar5) && (0 < iVar5)) {
          _memmove((void *)((int)_Src + iVar5 * 8),_Src,(piVar7[3] - iVar5) * 8);
        }
      }
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          iVar1 = *piVar6;
          iVar2 = *piVar7;
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar1 + iVar3 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar1 + 4 + iVar3 * 8);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
      }
      param_3 = param_3 + 0x14;
      piVar6 = piVar6 + 5;
      param_4 = (int *)((int)param_4 + -1);
    } while (param_4 != (int *)0x0);
  }
  return param_2;
}



int * __thiscall FUN_1014a730(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  void *_Src;
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  uint local_4;
  
  iVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_1014a530();
  FUN_1014a5c0(param_1[3],param_2,0);
  if (0 < (int)param_2) {
    local_4 = param_2;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar1);
      puVar2[3] = 0;
      if (param_4 != 0) {
        if ((int)puVar2[1] < param_4) {
          FUN_100a4d60(param_4 - puVar2[1]);
        }
        puVar2[3] = puVar2[3] + param_4;
        _Src = (void *)*puVar2;
        puVar2[4] = _Src;
        if ((0 < puVar2[3] - param_4) && (0 < param_4)) {
          _memmove((void *)((int)_Src + param_4 * 8),_Src,(puVar2[3] - param_4) * 8);
        }
      }
      *(undefined4 *)(*param_1 + 8 + iVar1) = param_3;
      iVar1 = iVar1 + 0x14;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  bVar3 = (param_2 & param_2 - 1) == 0;
  *(bool *)((int)param_1 + 0x16) = bVar3;
  param_1[6] = -(uint)bVar3 & param_2 - 1;
  return param_1;
}



void * __fastcall FUN_1014a800(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0x55c) = 0;
  *(undefined4 *)((int)param_1 + 0x560) = 0;
  *(undefined4 *)((int)param_1 + 0x564) = 0;
  FUN_1014a730(0x400,0,0);
  _memset(param_1,0,0x550);
  *(undefined4 *)((int)param_1 + 0x550) = 0;
  *(undefined4 *)((int)param_1 + 0x554) = 0;
  *(undefined4 *)((int)param_1 + 0x558) = 0;
  return param_1;
}



undefined4 * FUN_1014a870(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Dst;
  undefined4 *puVar3;
  
  if (param_1 < 1) {
    param_1 = 0x200000;
  }
  iVar1 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x14))(0);
  puVar2 = (undefined4 *)(**(code **)(*DAT_104f319c + 0x114))(param_1 + 0x5a0 + iVar1 * 0x38,1);
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    FUN_1014a800();
    *(undefined1 *)(puVar2 + 0x167) = 0;
    *puVar2 = puVar2 + 0x168;
    puVar2[1] = puVar2 + 0x168;
    puVar2[2] = 0;
    puVar2[3] = param_1;
    _Dst = (void *)(**(code **)(*DAT_104f319c + 0x114))(0xfff,4);
    if (_Dst == (void *)0x0) {
      (**(code **)(*DAT_104f319c + 0x118))(0);
      return (undefined4 *)0x0;
    }
    puVar2[4] = 0xfff;
    puVar2[5] = _Dst;
    _memset(_Dst,0,0x3ffc);
    puVar2[0x150] = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    puVar2[0x14d] = DAT_1056cff0;
    puVar2[0x14e] = DAT_1056cff4;
    puVar2[0x14f] = DAT_1056cff8;
    puVar2[0x147] = 0;
    puVar2[6] = 0;
    *(undefined4 **)(PTR_DAT_104aa844 + 0x2c) = puVar2;
    puVar3 = puVar2;
  }
  return puVar3;
}



int __fastcall FUN_1014a990(int param_1)

{
  return param_1 + 8;
}



undefined4 __fastcall FUN_1014a9a0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_104f319c + 0xc))(*(undefined4 *)(param_1 + 4),param_1 + 8,0x400);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 1;
}



undefined1 __fastcall FUN_1014a9d0(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 4);
  cVar1 = *pcVar2;
  do {
    if (' ' < cVar1) {
      cVar1 = *pcVar2;
      if (cVar1 == ';') {
        return 0;
      }
      if (cVar1 == '#') {
        return 0;
      }
      if ((cVar1 == '/') && (pcVar2[1] == '/')) {
        return 0;
      }
      return 1;
    }
    if (cVar1 == '\n') {
      return 0;
    }
    cVar1 = pcVar2[1];
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return 0;
}



void FUN_1014aa10(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_800 [2048];
  
  FUN_102c54c0(local_800,0x800,param_2,&param_3);
  Warning(&DAT_10381128,local_800);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1014aa50(void)

{
  int iVar1;
  undefined1 local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x1014aa5a;
  iVar1 = 0;
  if ((_DAT_1051ad6c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051ad74);
  if ((iVar1 != 0) && ((iVar1 < 2 || (iVar1 == 3)))) {
    FUN_102c54c0();
    Msg("%8.3f[%d] %s:  %s",(double)*(float *)(PTR_DAT_104aa844 + 0xc),
        *(undefined4 *)(PTR_DAT_104aa844 + 0x18),&DAT_103bd328,local_2000);
  }
  return;
}



void __fastcall FUN_1014aaf0(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)CommandLine_Tier0();
  iVar4 = (**(code **)(*piVar3 + 0x28))("-filmgrain");
  iVar1 = DAT_1051ae68;
  if (iVar4 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 8))("filmgrain");
    (**(code **)(*piVar3 + 0x10))(1);
    iVar1 = DAT_1051ae68;
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    piVar3 = *(int **)(iVar1 + 4);
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x14))();
      (**(code **)*piVar3)();
      (**(code **)(*piVar3 + 0x10))(uVar2);
    }
  }
  return;
}



void FUN_1014ab70(void)

{
  int iVar1;
  
  for (iVar1 = DAT_1051ae68; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (*(int **)(iVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 4) + 4))();
    }
  }
  return;
}



void __thiscall FUN_1014aba0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0xc))(iVar1,param_2);
  }
  return;
}



void FUN_1014abd0(int *param_1,undefined4 param_2)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_2);
  }
  return;
}



void __thiscall FUN_1014abf0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x14))(iVar1);
  }
  return;
}



void FUN_1014ac20(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1014ac35. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_1014ac40(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x1c))(iVar1);
  }
  return;
}



void FUN_1014ac70(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1014ac85. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void FUN_1014ac90(void)

{
  int iVar1;
  
  for (iVar1 = DAT_1051ae68; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (*(int **)(iVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 4) + 0x10))(0);
    }
  }
  return;
}



void FUN_1014acc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  for (iVar1 = DAT_1051ae68; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (*(int **)(iVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 4) + 0xc))(param_1,param_2,param_3,param_4);
    }
  }
  return;
}



void __fastcall FUN_1014ad10(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



void FUN_1014ad20(void)

{
  FUN_10283770();
  return;
}



undefined1 __fastcall FUN_1014ad30(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



void FUN_1014ad40(void)

{
  FUN_102c8270("example_param");
  return;
}



undefined4 FUN_1014ad60(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_1051ae68;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      Warning("Could not find screen space effect %s\n",param_1);
      return 0;
    }
    iVar2 = __stricmp((char *)*puVar1,param_1);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  return puVar1[1];
}



void __thiscall
FUN_1014adb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  cVar3 = (**(code **)(*param_1 + 0x14))();
  if (cVar3 != '\0') {
    FUN_1011a750(0,param_2,param_3,param_4,param_5,0,&iStack_10);
    piVar4 = (int *)FUN_10145220(0);
    piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    iVar1 = param_1[2];
    iVar2 = *piVar5;
    uVar6 = (**(code **)(*piVar4 + 0x10))(0,1,1);
    uVar6 = (**(code **)(*piVar4 + 0xc))(uVar6);
    (**(code **)(iVar2 + 0x19c))
              (iVar1,param_2,param_3,param_4,param_5,(float)iStack_10,(float)iStack_c,
               (float)(iStack_8 + -1 + iStack_10),(float)(iStack_4 + -1 + iStack_c),uVar6);
    (**(code **)(*piVar5 + 0xc))();
    (**(code **)(*piVar5 + 4))();
  }
  return;
}



void __thiscall FUN_1014aec0(byte *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  if ((0 < param_4) && (param_2 != (undefined4 *)0x0)) {
    if (param_3 == (undefined4 *)0x0) {
      param_3 = param_2;
    }
    if ((*param_1 & 1) == 0) {
      if (param_3 != (undefined4 *)0x0) {
        _memcpy(param_2,param_3,param_4 * 4);
      }
    }
    else if (0 < param_4) {
      puVar1 = (undefined1 *)((int)param_3 + 2);
      iVar2 = param_4;
      do {
        param_4 = CONCAT13(puVar1[-2],CONCAT12(puVar1[-1],CONCAT11(*puVar1,puVar1[1])));
        *param_2 = param_4;
        param_2 = param_2 + 1;
        puVar1 = puVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_1014af50(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_102cc160(4);
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      FUN_1014aec0((param_1[4] - param_1[8]) + *param_1,&param_2,1);
      param_1[4] = param_1[4] + 4;
      FUN_102cc1b0();
      return;
    }
    *(undefined4 *)((param_1[4] - param_1[8]) + *param_1) = param_2;
    param_1[4] = param_1[4] + 4;
    FUN_102cc1b0();
  }
  return;
}



undefined4 __thiscall FUN_1014afb0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4);
}



void __thiscall FUN_1014afc0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    *param_2 = 0;
    FUN_102cd140(param_1,param_3,param_2);
    return;
  }
  cVar1 = FUN_102cbe50(4);
  if (cVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  *param_2 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    FUN_1014aec0(param_2,param_2,1);
  }
  param_1[3] = param_1[3] + 4;
  return;
}



void __thiscall FUN_1014b030(int *param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = FUN_102cc160(1);
  if (cVar1 != '\0') {
    *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = param_2;
    param_1[4] = param_1[4] + 1;
    FUN_102cc1b0();
  }
  return;
}



void __thiscall FUN_1014b060(int *param_1,undefined2 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_102cbe50(2);
  if (cVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
    *param_2 = *(undefined2 *)((param_1[3] - param_1[8]) + *param_1);
    param_1[3] = param_1[3] + 2;
    return;
  }
  FUN_102ab4c0(param_2,(param_1[3] - param_1[8]) + *param_1,1);
  param_1[3] = param_1[3] + 2;
  return;
}



void __fastcall FUN_1014b0c0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if ((*(byte *)((int)param_1 + 0x15) & 0x10) == 0) {
    iVar2 = param_1[6];
  }
  else {
    iVar2 = 0;
  }
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    cVar1 = FUN_102cc160(1);
    if (cVar1 != '\0') {
      *(undefined1 *)((*param_1 - param_1[8]) + param_1[4]) = 9;
      param_1[4] = param_1[4] + 1;
      FUN_102cc1b0();
    }
  }
  return;
}



void __thiscall FUN_1014b110(int *param_1,undefined1 param_2)

{
  char cVar1;
  
  if ((((*(byte *)((int)param_1 + 0x15) & 1) != 0) && (param_1[4] != 0)) &&
     (*(char *)((param_1[4] - param_1[8]) + -1 + *param_1) == '\n')) {
    FUN_1014b0c0();
  }
  cVar1 = FUN_102cc160(1);
  if (cVar1 != '\0') {
    *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = param_2;
    param_1[4] = param_1[4] + 1;
    FUN_102cc1b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_1014b170(int param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  float local_8;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 < 1) {
    return (float10)0.5;
  }
  iVar10 = -1;
  if (-1 < iVar4) {
    iVar6 = -0xc;
    do {
      if (iVar10 < 0) {
        pfVar3 = (float *)&DAT_1051ae78;
      }
      else if (iVar10 < *(int *)(param_1 + 0x3c)) {
        pfVar3 = (float *)(*(int *)(param_1 + 0x30) + iVar6);
      }
      else {
        pfVar3 = (float *)&DAT_1051ae6c;
      }
      iVar7 = iVar10 + 1;
      if (iVar7 < 0) {
        pfVar9 = (float *)&DAT_1051ae78;
      }
      else if (iVar7 < *(int *)(param_1 + 0x3c)) {
        pfVar9 = (float *)(*(int *)(param_1 + 0x30) + 0xc + iVar6);
      }
      else {
        pfVar9 = (float *)&DAT_1051ae6c;
      }
      if ((((pfVar3 != (float *)0x0) && (pfVar9 != (float *)0x0)) &&
          (fVar1 = *pfVar3, !((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2))
          )) && (param_2 <= *pfVar9)) break;
      iVar6 = iVar6 + 0xc;
      iVar10 = iVar7;
    } while (iVar7 < iVar4);
  }
  iVar4 = iVar10 + -1;
  iVar6 = iVar10 + 1;
  iVar7 = iVar10 + 2;
  if (iVar4 < -1) {
    iVar4 = -1;
  }
  if (iVar10 < -1) {
    iVar10 = -1;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 <= iVar6) {
    iVar6 = iVar2;
  }
  if (iVar2 <= iVar7) {
    iVar7 = iVar2;
  }
  if (iVar4 < 0) {
    puVar8 = &DAT_1051ae78;
  }
  else if (iVar4 < *(int *)(param_1 + 0x3c)) {
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar4 * 0xc);
  }
  else {
    puVar8 = &DAT_1051ae6c;
  }
  if (iVar10 < 0) {
    pfVar3 = (float *)&DAT_1051ae78;
  }
  else if (iVar10 < *(int *)(param_1 + 0x3c)) {
    pfVar3 = (float *)(*(int *)(param_1 + 0x30) + iVar10 * 0xc);
  }
  else {
    pfVar3 = (float *)&DAT_1051ae6c;
  }
  if (iVar6 < 0) {
    pfVar9 = (float *)&DAT_1051ae78;
  }
  else if (iVar6 < *(int *)(param_1 + 0x3c)) {
    pfVar9 = (float *)(*(int *)(param_1 + 0x30) + iVar6 * 0xc);
  }
  else {
    pfVar9 = (float *)&DAT_1051ae6c;
  }
  DAT_1051ae78 = 0;
  DAT_1051ae7c = 0x3f000000;
  _DAT_1051ae70 = 0x3f000000;
  DAT_1051ae6c = param_3;
  if (iVar7 < 0) {
    puVar5 = &DAT_1051ae78;
  }
  else if (iVar7 < *(int *)(param_1 + 0x3c)) {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar7 * 0xc);
  }
  else {
    puVar5 = &DAT_1051ae6c;
  }
  fVar1 = *pfVar9 - *pfVar3;
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.01) {
      fVar1 = 0.01;
    }
  }
  else {
    fVar1 = 1.0;
  }
  local_14 = puVar8[1];
  local_18 = *puVar8;
  local_10 = 0;
  local_20 = pfVar3[1];
  local_24 = *pfVar3;
  local_1c = 0;
  local_2c = pfVar9[1];
  local_30 = *pfVar9;
  local_28 = 0;
  local_38 = puVar5[1];
  local_3c = *puVar5;
  local_34 = 0;
  fVar1 = (param_2 - *pfVar3) / fVar1;
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  FUN_102bcef0(&local_18,&local_24,&local_30,&local_3c,fVar1,local_c);
  fVar11 = (float10)local_8;
  fVar12 = (float10)1;
  if (fVar11 <= (float10)1) {
    fVar12 = fVar11;
    if (fVar11 < (float10)0) {
      return (float10)0;
    }
  }
  return fVar12;
}



undefined1 __fastcall FUN_1014b460(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uStack_4;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    uStack_4 = (int *)((uint)param_1 & 0xffffff);
    FUN_102cd140(param_1,&DAT_103ba89c,(int)&uStack_4 + 3);
    return uStack_4._3_1_;
  }
  uStack_4 = param_1;
  cVar2 = FUN_102cbe50(1);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(undefined1 *)((param_1[3] - param_1[8]) + *param_1);
  param_1[3] = param_1[3] + 1;
  return uVar1;
}



undefined4 __fastcall FUN_1014b4b0(int param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int local_4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    local_4 = param_1;
    FUN_1014b060(&local_4);
    return CONCAT22(extraout_var,(undefined2)local_4);
  }
  local_4 = 0;
  FUN_102cd140(param_1,&DAT_1038254c,&local_4);
  return CONCAT22(extraout_var_00,(undefined2)local_4);
}



int __thiscall FUN_1014b4f0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10015dc0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x20);
    _memmove((void *)((int)_Src + 0x20),_Src,iVar1 * 0x20);
  }
  puVar2 = (undefined4 *)(param_2 * 0x20 + *param_1);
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
  return param_2;
}



void __thiscall FUN_1014b580(int *param_1,int param_2,int param_3,char param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    if (param_1[3] == 0) {
      FUN_1014b4f0(0);
    }
    piVar3 = (int *)(param_1[3] * 0x20 + -0x20 + *param_1);
    if ((*(float *)(param_1[3] * 0x20 + -8 + *param_1) != 0.0) &&
       ((*piVar3 != param_3 || (param_4 != '\0')))) {
      if ((param_3 < 0) ||
         (((iVar1 = FUN_10154bc0(), iVar1 <= param_3 ||
           (iVar1 = FUN_10155580(param_3), (*(byte *)(iVar1 + 0xc) & 2) != 0)) || (param_5 == '\0'))
         )) {
        param_1[3] = 0;
      }
      else {
        iVar2 = FUN_10155580(*piVar3);
        if (*(float *)(iVar1 + 0x68) <= *(float *)(iVar2 + 0x6c)) {
          piVar3[7] = *(int *)(iVar1 + 0x68);
        }
        else {
          piVar3[7] = *(int *)(iVar2 + 0x6c);
        }
      }
      FUN_1014b4f0(param_1[3]);
      piVar3 = (int *)(param_1[3] * 0x20 + -0x20 + *param_1);
    }
    piVar3[6] = 0;
    *piVar3 = -1;
    piVar3[7] = 0;
  }
  return;
}



void __thiscall
FUN_1014b650(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            float param_6)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  void *_Dst;
  int iVar5;
  int iVar6;
  
  if (param_2 != 0) {
    if (param_1[3] == 0) {
      FUN_1014b4f0(0);
    }
    puVar1 = (undefined4 *)(param_1[3] * 0x20 + -0x20 + *param_1);
    puVar1[6] = param_6;
    *puVar1 = param_3;
    puVar1[5] = param_4;
    iVar6 = 0;
    puVar1[4] = param_5;
    if (0 < param_1[3] + -1) {
      iVar5 = 0;
      do {
        _Dst = (void *)(*param_1 + iVar5);
        if (*(float *)(*param_1 + 0x1c + iVar5) <= 0.0) {
LAB_1014b721:
          iVar4 = (param_1[3] - iVar6) + -1;
          if (0 < iVar4) {
            _memmove(_Dst,(void *)((int)_Dst + 0x20),iVar4 * 0x20);
          }
          param_1[3] = param_1[3] + -1;
        }
        else {
          fVar2 = 1.0 - (param_6 - *(float *)((int)_Dst + 0x18)) / *(float *)((int)_Dst + 0x1c);
          if ((fVar2 <= 0.0) || (NAN(fVar2) || fVar2 < 1.0 == (fVar2 == 1.0))) {
            if (fVar2 <= 1.0) goto LAB_1014b6f3;
            iVar6 = iVar6 + 1;
            iVar5 = iVar5 + 0x20;
            *(undefined4 *)((int)_Dst + 8) = 0x3f800000;
          }
          else {
            fVar3 = fVar2 * fVar2 * fVar2;
            fVar2 = fVar2 * fVar2 * 3.0 - (fVar3 + fVar3);
LAB_1014b6f3:
            if (fVar2 <= 0.0) goto LAB_1014b721;
            iVar6 = iVar6 + 1;
            *(float *)((int)_Dst + 8) = fVar2;
            iVar5 = iVar5 + 0x20;
          }
        }
      } while (iVar6 < param_1[3] + -1);
    }
  }
  return;
}



float10 FUN_1014b770(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  fVar5 = param_1[2];
  fVar6 = param_2[2];
  fVar7 = *param_3;
  fVar8 = *param_2;
  fVar9 = param_3[1];
  fVar10 = param_2[1];
  fVar11 = param_3[2];
  fVar12 = param_2[2];
  fVar13 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar14 = (float10)(fVar5 - fVar6) * (float10)(fVar11 - fVar12) +
           (float10)(fVar1 - fVar2) * (float10)(fVar7 - fVar8) +
           (float10)(fVar3 - fVar4) * (float10)(fVar9 - fVar10);
  if (param_4 != (float *)0x0) {
    *param_4 = (float)fVar14;
  }
  if ((float10)0 <= fVar14) {
    if (fVar14 <= fVar13) {
      fVar13 = (float10)(fVar7 - fVar8) * fVar14 + (float10)*param_2;
      fVar15 = (float10)param_2[1] + (float10)(fVar9 - fVar10) * fVar14;
      fVar17 = (float10)param_2[2] + (float10)(fVar11 - fVar12) * fVar14;
      fVar16 = (float10)*param_1 - fVar13;
      fVar18 = (float10)param_1[1] - fVar15;
      fVar14 = (float10)param_1[2] - fVar17;
      fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  ((float)(fVar16 * fVar16 + fVar14 * fVar14 + fVar18 * fVar18));
      if (param_5 != (float *)0x0) {
        *param_5 = (float)fVar13;
        param_5[1] = (float)fVar15;
        param_5[2] = (float)fVar17;
      }
    }
    else {
      fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  ((param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) +
                                   (param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) +
                                   (*param_1 - *param_3) * (*param_1 - *param_3));
      fVar14 = -fVar14;
      if (param_5 != (float *)0x0) {
        *param_5 = *param_3;
        param_5[1] = param_3[1];
        param_5[2] = param_3[2];
        return fVar14;
      }
    }
  }
  else {
    fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                ((param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
                                 (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
                                 (*param_1 - *param_2) * (*param_1 - *param_2));
    fVar14 = -fVar14;
    if (param_5 != (float *)0x0) {
      *param_5 = *param_2;
      param_5[1] = param_2[1];
      param_5[2] = param_2[2];
      return fVar14;
    }
  }
  return fVar14;
}



undefined4 __fastcall FUN_1014b930(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x2484);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}



undefined4 __fastcall FUN_1014b970(int param_1)

{
  char cVar1;
  
  if (((*(char *)(param_1 + 0x8b) == '\0') && (*(char *)(param_1 + 0x19e5) != '\0')) &&
     (*(char *)(param_1 + 0x1ac0) == '\0')) {
    cVar1 = FUN_1014b930();
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}



float * __thiscall
FUN_1014b9a0(float *param_1,float *param_2,float *param_3,float param_4,float param_5,float *param_6
            )

{
  float10 fVar1;
  
  param_1[0x1f] = param_4;
  param_1[0x19] = *param_2;
  param_1[0x1a] = param_2[1];
  param_1[0x1b] = param_2[2];
  param_1[0x1c] = *param_3;
  param_1[0x1d] = param_3[1];
  param_1[0x1e] = param_3[2];
  param_1[1] = (float)param_6;
  fVar1 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((param_6[4] - param_6[1]) * (param_6[4] - param_6[1]) +
                              (param_6[5] - param_6[2]) * (param_6[5] - param_6[2]) +
                              (param_6[3] - *param_6) * (param_6[3] - *param_6));
  *param_1 = (float)fVar1;
  param_1[0x18] = param_5;
  FUN_10010a40(param_2,param_3);
  return param_1;
}



undefined4 __thiscall FUN_1014ba30(float *param_1,float *param_2)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float *pfStack_64;
  undefined4 uStack_54;
  
  if ((*(char *)((int)param_2 + 0x8b) == '\0') &&
     ((cVar1 = (**(code **)((int)*param_2 + 0x214))(), cVar1 == '\0' ||
      (cVar1 = (**(code **)((int)*param_2 + 0x374))(), cVar1 == '\0')))) {
    if ((undefined4 *)param_1[0x18] != (undefined4 *)0x0) {
      pfStack_64 = param_2;
      cVar1 = (*(code *)**(undefined4 **)param_1[0x18])();
      if (cVar1 == '\0') {
        return 1;
      }
    }
    pfStack_64 = (float *)0x0;
    uVar2 = (**(code **)((int)*param_2 + 0x10c))(param_1 + 0x19,param_1 + 0x1c,0);
    fVar3 = (float10)FUN_1014b770(uVar2);
    if (((float10)0 <= fVar3) && (fVar3 <= (float10)120.0)) {
      pfStack_64 = param_1 + 0x19;
      (**(code **)((int)*param_2 + 0x10c))();
      fVar3 = (float10)FUN_10040a60();
      fVar4 = (float10)*param_1 + (float10)120.0;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        pfStack_64 = (float *)&uStack_54;
        (**(code **)(*DAT_104f31e0 + 8))(param_1 + 4,(uint)param_1[0x1f] | 0x40000000,param_2);
        fVar3 = (float10)FUN_10040a60((int)register0x00000010 + -0x58);
        if (fVar3 < (float10)*param_1) {
          FUN_10016eb0(&pfStack_64);
          fVar3 = (float10)FUN_10040a60(param_1[1]);
          *param_1 = (float)fVar3;
          return 1;
        }
      }
    }
  }
  return 1;
}



undefined4 __thiscall FUN_1014bb60(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uVar10;
  float10 fVar11;
  float10 fVar12;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float afStack_24 [3];
  float afStack_18 [3];
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  piVar4 = param_2;
  if ((param_2 != (int *)0x0) && (piVar8 = (int *)*param_1, param_2 != piVar8)) {
    iVar6 = (**(code **)(*param_2 + 0x128))();
    iVar7 = (**(code **)(*piVar8 + 0x128))();
    if (iVar6 == iVar7) {
      cVar5 = (**(code **)(piVar4[2] + 0x20))();
      if ((cVar5 == '\0') && ((*(byte *)(piVar4 + 0x6b) >> 2 & 1) == 0)) {
        piVar8 = (int *)FUN_101bbdb0(piVar4);
        if (piVar8 != (int *)0x0) {
          cVar5 = FUN_1014b970();
          if (cVar5 == '\0') {
            cVar5 = (**(code **)(*piVar8 + 0x374))();
            if (cVar5 == '\0') {
              pfVar9 = (float *)(**(code **)(*piVar4 + 0x28))();
              fStack_64 = pfVar9[2];
              fVar1 = *pfVar9;
              fVar2 = pfVar9[1];
              fStack_6c = fVar1;
              fStack_68 = fVar2;
              pfVar9 = (float *)(**(code **)(*piVar4 + 0x104))();
              fStack_48 = *pfVar9 + fStack_6c;
              fStack_44 = pfVar9[1] + fStack_68;
              fStack_40 = pfVar9[2] + fStack_64;
              pfVar9 = (float *)(**(code **)(*piVar4 + 0x108))();
              fStack_54 = *pfVar9 + fStack_6c;
              fStack_50 = pfVar9[1] + fStack_68;
              fStack_4c = pfVar9[2] + fStack_64;
              uVar10 = (**(code **)(*(int *)*param_1 + 0x104))();
              FUN_1000cbd0(afStack_18,uVar10);
              uVar10 = (**(code **)(*(int *)*param_1 + 0x108))();
              FUN_1000cbd0(afStack_24,uVar10);
              cVar5 = FUN_100b9db0(afStack_18,afStack_24,&fStack_48,&fStack_54);
              if (cVar5 != '\0') {
                fVar3 = ((fStack_54 - fStack_48) + (afStack_24[0] - afStack_18[0])) *
                        (float)param_1[6] * 0.5;
                fStack_30 = fStack_6c - *(float *)param_1[1];
                fStack_2c = fStack_68 - ((float *)param_1[1])[1];
                uStack_28 = 0;
                fVar11 = (float10)(*(code *)PTR_FUN_104d4da8)();
                if (fVar11 <= (float10)fVar3) {
                  iStack_3c = param_1[2];
                  iStack_38 = param_1[3];
                  iStack_34 = param_1[4];
                  FUN_1000cc00(auStack_c,param_1 + 2);
                  uStack_58 = 0;
                  uStack_4 = 0;
                  iStack_34 = 0;
                  fStack_60 = fVar1;
                  fStack_5c = fVar2;
                  cVar5 = FUN_100b9cc0(&iStack_3c,auStack_c,&fStack_60,fVar3,auStack_70,auStack_74);
                  if (cVar5 != '\0') {
                    fStack_6c = *(float *)param_1[1] - fStack_60;
                    fStack_68 = ((float *)param_1[1])[1] - fStack_5c;
                    fStack_64 = 0.0;
                    cVar5 = FUN_1003f2c0(0x3c23d70a);
                    if (cVar5 == '\0') {
                      fVar11 = (float10)(*(code *)PTR_FUN_104d4da8)();
                      fVar11 = (float10)fVar3 - fVar11;
                      fVar12 = (float10)fStack_6c;
                      pfVar9 = (float *)param_1[1];
                      fStack_6c = (float)(fVar12 * fVar11);
                      fStack_68 = (float)((float10)fStack_68 * fVar11);
                      fStack_64 = (float)(fVar11 * (float10)fStack_64);
                      *pfVar9 = (float)(fVar12 * fVar11 + (float10)*pfVar9);
                      pfVar9[1] = pfVar9[1] + fStack_68;
                      pfVar9[2] = pfVar9[2] + fStack_64;
                      FUN_100608e0(param_1[10],&param_2);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}



void __thiscall FUN_1014be40(undefined8 *param_1,float param_2)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(float *)((int)param_1 + 0xc) = param_2;
  *(float *)(param_1 + 2) = param_2 * param_2 * 0.5;
  return;
}



void __thiscall
FUN_1014be60(double *param_1,int param_2,int param_3,int *param_4,float param_5,float param_6)

{
  float fVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  int iVar8;
  undefined8 uVar9;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  dVar2 = *param_1;
  *param_1 = (double)(param_5 + (float)dVar2);
  FUN_10325540((double)((1.0 / *(float *)((int)param_1 + 0xc)) * (param_5 + (float)dVar2)));
  iVar6 = FUN_10323720();
  param_5 = (float)(iVar6 - *(int *)(param_1 + 1));
  if (0 < (int)param_5) {
    uVar9 = CONCAT44(unaff_EBP,unaff_EDI);
    do {
      iVar8 = 0;
      if (0 < param_3) {
        pfVar7 = (float *)(param_2 + 0x14);
        do {
          (**(code **)*param_4)(param_2,iVar8,&local_c,uVar9);
          fVar1 = *(float *)(param_1 + 2);
          fVar3 = pfVar7[-5];
          fVar4 = pfVar7[-4];
          fVar5 = pfVar7[-3];
          iVar8 = iVar8 + 1;
          pfVar7[-5] = (pfVar7[-5] - pfVar7[-2]) * param_6 + pfVar7[-5] + local_c * fVar1;
          pfVar7[-4] = (pfVar7[-4] - pfVar7[-1]) * param_6 + pfVar7[-4] + fStack_8 * fVar1;
          pfVar7[-3] = pfVar7[-3] + param_6 * (pfVar7[-3] - *pfVar7) + fStack_4 * fVar1;
          pfVar7[-2] = fVar3;
          pfVar7[-1] = fVar4;
          *pfVar7 = fVar5;
          pfVar7 = pfVar7 + 9;
        } while (iVar8 < param_3);
      }
      (**(code **)(*param_4 + 4))(param_2,param_3);
      param_5 = (float)((int)param_5 + -1);
    } while (param_5 != 0.0);
  }
  iVar8 = 0;
  *(int *)(param_1 + 1) = iVar6;
  fVar1 = ((float)*param_1 -
          ((float)iVar6 * *(float *)((int)param_1 + 0xc) - *(float *)((int)param_1 + 0xc))) /
          *(float *)((int)param_1 + 0xc);
  if (3 < param_3) {
    iVar6 = (param_3 - 4U >> 2) + 1;
    iVar8 = iVar6 * 4;
    pfVar7 = (float *)(param_2 + 0x34);
    do {
      iVar6 = iVar6 + -1;
      pfVar7[-7] = (pfVar7[-0xd] - pfVar7[-10]) * fVar1 + pfVar7[-10];
      pfVar7[-6] = (pfVar7[-0xc] - pfVar7[-9]) * fVar1 + pfVar7[-9];
      pfVar7[-5] = (pfVar7[-0xb] - pfVar7[-8]) * fVar1 + pfVar7[-8];
      pfVar7[2] = (pfVar7[-4] - pfVar7[-1]) * fVar1 + pfVar7[-1];
      pfVar7[3] = (pfVar7[-3] - *pfVar7) * fVar1 + *pfVar7;
      pfVar7[4] = (pfVar7[-2] - pfVar7[1]) * fVar1 + pfVar7[1];
      pfVar7[0xb] = (pfVar7[5] - pfVar7[8]) * fVar1 + pfVar7[8];
      pfVar7[0xc] = (pfVar7[6] - pfVar7[9]) * fVar1 + pfVar7[9];
      pfVar7[0xd] = (pfVar7[7] - pfVar7[10]) * fVar1 + pfVar7[10];
      pfVar7[0x14] = (pfVar7[0xe] - pfVar7[0x11]) * fVar1 + pfVar7[0x11];
      pfVar7[0x15] = (pfVar7[0xf] - pfVar7[0x12]) * fVar1 + pfVar7[0x12];
      pfVar7[0x16] = (pfVar7[0x10] - pfVar7[0x13]) * fVar1 + pfVar7[0x13];
      pfVar7 = pfVar7 + 0x24;
    } while (iVar6 != 0);
  }
  if (iVar8 < param_3) {
    param_3 = param_3 - iVar8;
    pfVar7 = (float *)(param_2 + 0x10 + iVar8 * 0x24);
    do {
      param_3 = param_3 + -1;
      pfVar7[2] = (pfVar7[-4] - pfVar7[-1]) * fVar1 + pfVar7[-1];
      pfVar7[3] = (pfVar7[-3] - *pfVar7) * fVar1 + *pfVar7;
      pfVar7[4] = (pfVar7[-2] - pfVar7[1]) * fVar1 + pfVar7[1];
      pfVar7 = pfVar7 + 9;
    } while (param_3 != 0);
  }
  return;
}



void __fastcall FUN_1014c100(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0x3d088889;
  *(undefined4 *)(param_1 + 2) = 0x3a11a2b5;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1014c120(void)

{
  char *pcVar1;
  
  if ((_DAT_1051aeb8 & 1) == 0) {
    _DAT_1051aeb8 = _DAT_1051aeb8 | 1;
    _DAT_1051ae9c = "CSimpleSimTimer";
    _DAT_1051aea4 = 0;
    _DAT_1051aea8 = 0;
    _DAT_1051aeac = 0;
    _DAT_1051aeb0 = 0;
    _DAT_1051aeb4 = 0;
    pcVar1 = "CSimpleSimTimer";
    do {
      _DAT_1051aea0 = pcVar1;
      pcVar1 = _DAT_1051aea0 + 1;
    } while (*_DAT_1051aea0 != '\0');
    _DAT_1051aea0 = _DAT_1051aea0 + -0x103bd54c;
    _atexit((_func_4879 *)&LAB_10367340);
  }
  _DAT_104b3d6c = 0;
  _DAT_104b3d64 = 1;
  _DAT_104b3d60 = &DAT_104b3e24;
  return &DAT_104b3d60;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1014c1a0(void)

{
  char *pcVar1;
  
  if ((_DAT_1051aed8 & 1) == 0) {
    _DAT_1051aed8 = _DAT_1051aed8 | 1;
    _DAT_1051aebc = "CSimTimer";
    _DAT_1051aec4 = 0;
    _DAT_1051aec8 = 0;
    _DAT_1051aecc = 0;
    _DAT_1051aed0 = 0;
    _DAT_1051aed4 = 0;
    pcVar1 = "CSimTimer";
    do {
      _DAT_1051aec0 = pcVar1;
      pcVar1 = _DAT_1051aec0 + 1;
    } while (*_DAT_1051aec0 != '\0');
    _DAT_1051aec0 = _DAT_1051aec0 + -0x103bd540;
    _atexit((_func_4879 *)&LAB_10367350);
  }
  _DAT_104b3d84 = &DAT_104b3d60;
  _DAT_104b3d7c = 1;
  _DAT_104b3d78 = &DAT_104b3e8c;
  return &DAT_104b3d78;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1014c230(void)

{
  char *pcVar1;
  
  if ((_DAT_1051aef8 & 1) == 0) {
    _DAT_1051aef8 = _DAT_1051aef8 | 1;
    _DAT_1051aedc = "CRandSimTimer";
    _DAT_1051aee4 = 0;
    _DAT_1051aee8 = 0;
    _DAT_1051aeec = 0;
    _DAT_1051aef0 = 0;
    _DAT_1051aef4 = 0;
    pcVar1 = "CRandSimTimer";
    do {
      _DAT_1051aee0 = pcVar1;
      pcVar1 = _DAT_1051aee0 + 1;
    } while (*_DAT_1051aee0 != '\0');
    _DAT_1051aee0 = _DAT_1051aee0 + -0x103bd530;
    _atexit((_func_4879 *)&LAB_10367360);
  }
  _DAT_104b3d9c = &DAT_104b3d60;
  _DAT_104b3d94 = 2;
  _DAT_104b3d90 = &DAT_104b3ef4;
  return &DAT_104b3d90;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1014c2c0(void)

{
  char *pcVar1;
  
  if ((_DAT_1051af18 & 1) == 0) {
    _DAT_1051af18 = _DAT_1051af18 | 1;
    _DAT_1051aefc = "CStopwatchBase";
    _DAT_1051af04 = 0;
    _DAT_1051af08 = 0;
    _DAT_1051af0c = 0;
    _DAT_1051af10 = 0;
    _DAT_1051af14 = 0;
    pcVar1 = "CStopwatchBase";
    do {
      _DAT_1051af00 = pcVar1;
      pcVar1 = _DAT_1051af00 + 1;
    } while (*_DAT_1051af00 != '\0');
    _DAT_1051af00 = _DAT_1051af00 + -0x103bd520;
    _atexit((_func_4879 *)&LAB_10367370);
  }
  _DAT_104b3db4 = &DAT_104b3d60;
  _DAT_104b3dac = 1;
  _DAT_104b3da8 = &DAT_104b3f94;
  return &DAT_104b3da8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1014c350(void)

{
  char *pcVar1;
  
  if ((_DAT_1051af38 & 1) == 0) {
    _DAT_1051af38 = _DAT_1051af38 | 1;
    _DAT_1051af1c = "CStopwatch";
    _DAT_1051af24 = 0;
    _DAT_1051af28 = 0;
    _DAT_1051af2c = 0;
    _DAT_1051af30 = 0;
    _DAT_1051af34 = 0;
    pcVar1 = "CStopwatch";
    do {
      _DAT_1051af20 = pcVar1;
      pcVar1 = _DAT_1051af20 + 1;
    } while (*_DAT_1051af20 != '\0');
    _DAT_1051af20 = _DAT_1051af20 + -0x103bd514;
    _atexit((_func_4879 *)&LAB_10367380);
  }
  _DAT_104b3dcc = &DAT_104b3da8;
  _DAT_104b3dc4 = 1;
  _DAT_104b3dc0 = &DAT_104b3ffc;
  return &DAT_104b3dc0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1014c3e0(void)

{
  if ((_DAT_1051af58 & 1) == 0) {
    _DAT_1051af58 = _DAT_1051af58 | 1;
    _DAT_1051af40 = ":CRandStopwatch";
    _DAT_1051af3c = "CRandStopwatch";
    _DAT_1051af44 = 0;
    _DAT_1051af48 = 0;
    _DAT_1051af4c = 0;
    _DAT_1051af50 = 0;
    _DAT_1051af54 = 0;
    do {
      _DAT_1051af40 = _DAT_1051af40 + 1;
    } while (*_DAT_1051af40 != '\0');
    _DAT_1051af40 = _DAT_1051af40 + -0x103bd504;
    _atexit((_func_4879 *)&LAB_10367390);
  }
  _DAT_104b3de4 = &DAT_104b3da8;
  _DAT_104b3ddc = 2;
  _DAT_104b3dd8 = &DAT_104b4064;
  return &DAT_104b3dd8;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1014c470(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 auStack_20 [2];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uStack_14 = 0x1014c497;
  iVar2 = -(int)(pcVar3 + (1 - (int)(param_1 + 1)));
  pcVar4 = auStack_18 + iVar2 + 8;
  cVar1 = *param_1;
  pcVar5 = param_1;
  while (cVar1 != '\0') {
    if (*pcVar5 == '\\') {
      if (pcVar5[1] == 'n') {
        *pcVar4 = '\n';
        pcVar5 = pcVar5 + 1;
      }
      else {
        *pcVar4 = '\\';
      }
    }
    else {
      *pcVar4 = *pcVar5;
    }
    pcVar5 = pcVar5 + 1;
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar5;
  }
  *(char **)(auStack_18 + iVar2 + 4) = pcVar3 + (1 - (int)(param_1 + 1));
  *(undefined1 **)(auStack_18 + iVar2) = auStack_18 + iVar2 + 8;
  *(char **)((int)auStack_20 + iVar2 + 4) = param_1;
  *pcVar4 = '\0';
  *(undefined4 *)((int)auStack_20 + iVar2) = 0x1014c4d1;
  FUN_102c53f0();
  return;
}



void FUN_1014c4e0(void)

{
  DAT_1051af78 = (**(code **)(*DAT_10580c68 + 0x34))("closecaption");
                    // WARNING: Could not recover jumptable at 0x1014c502. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31ec + 0x14))();
  return;
}



void FUN_1014c510(void)

{
                    // WARNING: Could not recover jumptable at 0x1014c51b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31ec + 0x18))();
  return;
}



undefined ** FUN_1014c520(void)

{
  return &PTR_vftable_104b40f0;
}



int FUN_1014c570(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar8 = (char *)0x0;
  local_8 = 0;
  local_4 = 0;
  pcVar3 = _strstr(param_1,"playgamesound");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "playgamesound";
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (pcVar4 + -0x103bd59f < pcVar3 + -(int)(param_1 + 1)) {
      pcVar8 = "playgamesound";
      do {
        pcVar3 = pcVar8;
        pcVar8 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar8 = pcVar3 + -0x103bd59f + (int)param_1;
      pcVar3 = pcVar8;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_4 = (int)pcVar3 - (int)(pcVar8 + 1);
    }
  }
  iVar5 = (**(code **)(*DAT_104f31ec + 0x24))();
  iVar5 = iVar5 + -1;
  if (-1 < iVar5) {
    do {
      if (0x3f < local_8) {
        return local_8;
      }
      iVar6 = (**(code **)(*DAT_104f31ec + 0x28))(iVar5);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102c4b00(iVar6,pcVar8,local_4), iVar7 == 0)))) {
        FUN_102c5470(param_2,0x40,"%s %s","playgamesound",iVar6);
        local_8 = local_8 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  return local_8;
}



int FUN_1014c680(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar8 = (char *)0x0;
  local_8 = 0;
  local_4 = 0;
  pcVar3 = _strstr(param_1,"snd_playsounds");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "snd_playsounds";
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (pcVar4 + -0x103bd5af < pcVar3 + -(int)(param_1 + 1)) {
      pcVar8 = "snd_playsounds";
      do {
        pcVar3 = pcVar8;
        pcVar8 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar8 = pcVar3 + -0x103bd5af + (int)param_1;
      pcVar3 = pcVar8;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_4 = (int)pcVar3 - (int)(pcVar8 + 1);
    }
  }
  iVar5 = (**(code **)(*DAT_104f31ec + 0x24))();
  iVar5 = iVar5 + -1;
  if (-1 < iVar5) {
    do {
      if (0x3f < local_8) {
        return local_8;
      }
      iVar6 = (**(code **)(*DAT_104f31ec + 0x28))(iVar5);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102c4b00(iVar6,pcVar8,local_4), iVar7 == 0)))) {
        FUN_102c5470(param_2,0x40,"%s %s","snd_playsounds",iVar6);
        local_8 = local_8 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  return local_8;
}



int FUN_1014c790(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar8 = (char *)0x0;
  local_8 = 0;
  local_4 = 0;
  pcVar3 = _strstr(param_1,"snd_setsoundparam");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "snd_setsoundparam";
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (pcVar4 + -0x103bd5bf < pcVar3 + -(int)(param_1 + 1)) {
      pcVar8 = "snd_setsoundparam";
      do {
        pcVar3 = pcVar8;
        pcVar8 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar8 = pcVar3 + -0x103bd5bf + (int)param_1;
      pcVar3 = pcVar8;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_4 = (int)pcVar3 - (int)(pcVar8 + 1);
    }
  }
  iVar5 = (**(code **)(*DAT_104f31ec + 0x24))();
  iVar5 = iVar5 + -1;
  if (-1 < iVar5) {
    do {
      if (0x3f < local_8) {
        return local_8;
      }
      iVar6 = (**(code **)(*DAT_104f31ec + 0x28))(iVar5);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102c4b00(iVar6,pcVar8,local_4), iVar7 == 0)))) {
        FUN_102c5470(param_2,0x40,"%s %s","snd_setsoundparam",iVar6);
        local_8 = local_8 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  return local_8;
}



void FUN_1014c8a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_104f31ec + 0x88))(param_3);
  (**(code **)(*DAT_104f31ec + 0x2c))(unaff_retaddr,param_1,uVar1,0);
  return;
}



void FUN_1014c8d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_104f31ec + 0x88))(param_4);
  (**(code **)(*DAT_104f31ec + 0xa4))(unaff_retaddr,param_1,param_2,uVar1,0);
  return;
}



void FUN_1014c910(undefined4 param_1)

{
  (**(code **)(*DAT_104f31ec + 0x1c))(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1014c930(undefined4 param_1,undefined4 param_2)

{
  short *psVar1;
  undefined1 local_2 [2];
  
  if ((_DAT_1051b0c0 & 1) == 0) {
    _DAT_1051b0c0 = _DAT_1051b0c0 | 1;
    FUN_102cb410(0,0x10,0);
    _atexit((_func_4879 *)&LAB_103673b0);
  }
  psVar1 = (short *)FUN_102cb200(local_2,param_1);
  if (*psVar1 == -1) {
    DevMsg("%s directly referenced wave %s (should use game_sounds.txt system instead)\n",param_2,
           param_1);
    FUN_102cb450(local_2,param_1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1014c9b0(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_100 [256];
  
  iVar1 = 0;
  if ((_DAT_1051af94 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051af9c) != -1) {
    iVar1 = 0;
    if ((_DAT_1051af94 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051af9c) != 0) {
      iVar1 = 0;
      if ((_DAT_1051af94 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051af9c) != param_2) {
        return;
      }
    }
    FUN_102c54c0(auStack_100,0x100,param_3,&param_4);
    Msg("%s %s",&DAT_103bd624,auStack_100);
  }
  return;
}



void FUN_1014ca90(undefined4 param_1,undefined4 param_2,short *param_3)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  int iVar7;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (*param_3 == -1) {
    sVar3 = (**(code **)(*DAT_104f31ec + 0x1c))(param_2);
    *param_3 = sVar3;
    if (sVar3 == -1) {
      return;
    }
  }
  iVar4 = (**(code **)(*DAT_104f31ec + 0x58))((int)*param_3);
  if (iVar4 != 0) {
    uVar1 = *(ushort *)(iVar4 + 8);
    iVar7 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = *DAT_104f31ec;
        iVar5 = FUN_10150ad0();
        uVar6 = (**(code **)(iVar2 + 0x30))(iVar5 + iVar7 * 4);
        (**(code **)(*DAT_104f31d4 + 0x20))(unaff_retaddr,*(undefined2 *)(iVar4 + 0x16),uVar6);
        (**(code **)(*unaff_EDI + 0x40))
                  (unaff_EDI,unaff_retaddr,"StopSound:  \'%s\' stopped as \'%s\' (ent %i)\n",
                   unaff_EBP,uVar6,unaff_retaddr);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)uVar1);
    }
  }
  return;
}



void __thiscall FUN_1014cb50(int *param_1,undefined4 param_2,uint param_3,char *param_4)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  pcVar1 = param_4;
  if (param_4 == (char *)0x0) {
LAB_1014cbb7:
    uVar2 = (**(code **)(*DAT_104f31ec + 0x1c))(pcVar1);
    param_3 = (uint)uVar2;
    if (uVar2 != 0xffff) {
      FUN_1014ca90(unaff_retaddr,pcVar1,&param_3);
    }
    return;
  }
  iVar3 = FUN_102c4e90(param_4,&DAT_103bd634);
  if (iVar3 == 0) {
    iVar3 = FUN_102c4e90(pcVar1,&DAT_103bd62c);
    if ((iVar3 == 0) && (*pcVar1 != '!')) goto LAB_1014cbb7;
  }
  (**(code **)(*DAT_104f31d4 + 0x20))(param_2,param_3,pcVar1);
  (**(code **)(*param_1 + 0x40))
            (param_1,param_2,"StopSound:  Raw wave stopped \'%s\' (ent %i)\n",pcVar1,param_2);
  return;
}



void FUN_1014cce0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 unaff_retaddr;
  undefined1 auStack_2 [2];
  
  sVar1 = (**(code **)(*DAT_104f31ec + 0x1c))(param_2);
  if (sVar1 != -1) {
    FUN_1014ca90(unaff_retaddr,param_2,auStack_2 + -6);
  }
  return;
}



void FUN_1014cd20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1014cb50(param_1,param_2,param_3);
  return;
}



char * FUN_1014cd40(void)

{
  return "CSoundEmitterSystem";
}



void FUN_1014cd50(void)

{
  char cVar1;
  undefined4 uVar2;
  char acStack_300 [248];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [512];
  
  uVar2 = (**(code **)(*DAT_104f319c + 0xcc))(0x100);
  FUN_102c53f0(acStack_300,uVar2);
  FUN_102c5240(acStack_300,0x5c);
  __strlwr(acStack_300);
  FUN_102c58c0(acStack_300,auStack_200,0x200);
  FUN_102c50c0(auStack_200,"_level_sounds.txt",0x200,0xffffffff);
  cVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x28))(auStack_200,&DAT_10389ac0);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_104f31ec + 0x9c))(auStack_208);
  }
  return;
}



void FUN_1014ce00(void)

{
                    // WARNING: Could not recover jumptable at 0x1014ce0e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31ec + 0xa0))();
  return;
}



void FUN_1014ce10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  float10 fVar4;
  undefined1 auStack_120 [32];
  char acStack_100 [256];
  
  iVar2 = DAT_1051af78;
  if (*(int *)(PTR_DAT_104aa844 + 0x14) < 2) {
    if (*(int *)(PTR_DAT_104aa844 + 0x14) == 1) {
      iVar1 = 0;
      if ((*(uint *)(DAT_1051af78 + 0x14) & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar1 + 3) * 0x10 + *(int *)(iVar2 + 0x1c)) == 0) {
        return;
      }
    }
    if (param_6 < 0.0) {
      iVar2 = (**(code **)(*DAT_104f31ec + 0x3c))(param_4,0);
      if (iVar2 == 0) {
        fVar4 = (float10)2.0;
      }
      else {
        fVar4 = (float10)(**(code **)(*DAT_104f31d4 + 0x10))(iVar2);
      }
      param_6 = (float)fVar4;
    }
    FUN_102c53f0(acStack_100,param_4,0x100);
    __strlwr(acStack_100);
    pcVar3 = _strstr(acStack_100,"\\");
    if (pcVar3 != (char *)0x0) {
      FUN_1014c470(acStack_100);
    }
    FUN_10190df0();
    FUN_10190f50(param_1);
    FUN_10044d70(auStack_120);
    iVar2 = FUN_10275ad0();
    if (0 < iVar2) {
      pcVar3 = "CHudCloseCaption";
      FUN_100e1720("CHudCloseCaption");
      iVar2 = FUN_100e1ff0(pcVar3);
      if (iVar2 != 0) {
        FUN_100efe70(acStack_100,param_6,param_3,0);
      }
    }
    FUN_10190e20();
  }
  return;
}



void FUN_1014cf60(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 local_20 [32];
  
  uVar2 = param_1;
  iVar5 = DAT_1051af78;
  if (*(int *)(PTR_DAT_104aa844 + 0x14) < 2) {
    if (*(int *)(PTR_DAT_104aa844 + 0x14) == 1) {
      iVar4 = 0;
      if ((*(uint *)(DAT_1051af78 + 0x14) & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + *(int *)(iVar5 + 0x1c)) == 0) {
        return;
      }
    }
    if (*(char *)(param_4 + 0x24) != '\0') {
      FUN_10190df0();
      FUN_10190f50(param_1);
      FUN_10044d70(local_20);
      iVar5 = FUN_10275ad0();
      if (iVar5 < 1) {
        FUN_10190e20();
        return;
      }
      if (*(float **)(param_4 + 0x20) == (float *)0x0) {
        fVar7 = (float10)(**(code **)(*DAT_104f31d4 + 0x10))(param_3 + 0x20);
      }
      else {
        fVar7 = (float10)**(float **)(param_4 + 0x20);
      }
      param_1 = 0;
      piVar6 = (int *)FUN_10042840(param_2);
      while (piVar6 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar6 + 0x214))();
        if (cVar3 != '\0') {
          param_1 = 1;
          break;
        }
        uVar1 = piVar6[0x123];
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
      }
      FUN_1014ce10(uVar2,param_2,param_1,*(undefined4 *)(param_4 + 4),param_4 + 0x2c,(float)fVar7,
                   *(undefined1 *)(param_4 + 0x25));
      FUN_10190e20();
    }
  }
  return;
}



void __thiscall FUN_1014d0d0(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  if (iVar2 == -1) {
    uVar3 = FUN_10041d70();
    sVar1 = (**(code **)(*DAT_104f31ec + 0x1c))(param_2);
    if (sVar1 != -1) {
      FUN_1014ca90(uVar3,param_2,&uStack00000000);
      return;
    }
  }
  else {
    uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
    sVar1 = (**(code **)(*DAT_104f31ec + 0x1c))(param_2);
    if (sVar1 != -1) {
      FUN_1014ca90(uVar3,param_2,&uStack00000000);
    }
  }
  return;
}



void FUN_1014d170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 local_4;
  
  local_4 = 0;
  piVar3 = (int *)FUN_10042840(param_2);
  do {
    if (piVar3 == (int *)0x0) {
LAB_1014d1db:
      FUN_1014ce10(param_1,param_2,local_4,param_3,param_4,param_5,param_6);
      return;
    }
    cVar2 = (**(code **)(*piVar3 + 0x214))();
    if (cVar2 != '\0') {
      local_4 = 1;
      goto LAB_1014d1db;
    }
    uVar1 = piVar3[0x123];
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
  } while( true );
}



void __thiscall FUN_1014d210(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2 + 8;
  param_1[2] = param_2[1];
  param_1[3] = param_2[5];
  param_1[4] = 0;
  param_1[5] = param_2[2];
  param_1[6] = 0;
  if (param_2[0x28] == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (float)(int)param_2[0x28] * 0.001 + *(float *)(PTR_DAT_104aa844 + 0xc);
  }
  param_1[7] = fVar1;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0xffffffff;
  return;
}



void FUN_1014d290(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_d4;
  float *pfStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_b4;
  float local_a8 [3];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  int iStack_1c;
  undefined4 uStack_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_a8[1] = 1.0;
  fStack_c8 = (float)param_2;
  local_a8[0] = 0.0;
  local_a8[2] = 1.4013e-43;
  local_9c = 100;
  local_98 = 100;
  local_94 = 0x4b;
  local_88 = 0;
  local_90 = 0;
  local_8c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar5 = 0;
  uStack_cc = 0x1014d2ec;
  iVar4 = FUN_10042840();
  if (iVar4 != 0) {
    fStack_c8 = 2.9350384e-29;
    fStack_c8 = (float)FUN_1030e8d0();
    uStack_cc = 0x1014d30b;
    uVar5 = (**(code **)(*DAT_104f31ec + 0x88))();
  }
  fStack_c8 = 1.4013e-45;
  pfStack_d0 = local_a8;
  uStack_d4 = param_4;
  uStack_cc = uVar5;
  cVar3 = (**(code **)(*DAT_104f31ec + 0xa4))();
  if ((cVar3 != '\0') && ((char)local_9c != '\0')) {
    iStack_e8 = 0x1014d35b;
    iVar4 = FUN_102c4b00();
    if ((iVar4 == 0) && ((unaff_EBP != 5 && (unaff_EBP != 2)))) {
      iStack_e8 = 0x1014d384;
      DevMsg(
            "EmitSound:  Voice wave file %s doesn\'t specify CHAN_VOICE or CHAN_STREAM for sound %s\n"
            );
    }
    if ((*(uint *)(param_3 + 0x10) & 2) != 0) {
      uStack_b4 = *(undefined4 *)(param_3 + 0x14);
    }
    if ((*(uint *)(param_3 + 0x10) & 1) != 0) {
      unaff_EBX = *(undefined4 *)(param_3 + 8);
    }
    fStack_c8 = *(float *)(param_3 + 0x1c);
    if ((fStack_c8 == 0.0) && (iStack_1c != 0)) {
      fStack_c8 = (float)iStack_1c * 0.001 + *(float *)(PTR_DAT_104aa844 + 0xc);
    }
    (**(code **)(*DAT_104f319c + 0x38))();
    fVar2 = local_a8[0];
    iStack_e8 = param_3 + 0x2c;
    uStack_f0 = *(undefined4 *)(param_3 + 0x18);
    uStack_ec = 0;
    uStack_f4 = uStack_b4;
    piVar1 = *(int **)(param_3 + 0x10);
    (**(code **)(*DAT_104f31d4 + 0x14))(uStack_10,param_2,unaff_EBP,&local_9c,unaff_EBX);
    if (*(int *)(param_3 + 0x20) != 0) {
      fVar6 = (float10)(**(code **)(*DAT_104f31d4 + 0x10))();
      **(float **)(param_3 + 0x20) = (float)fVar6;
    }
    fVar6 = (float10)(**(code **)(*DAT_104f319c + 0x38))();
    fVar6 = (fVar6 - (float10)fVar2) * (float10)1000.0;
    if ((float10)50.0 < fVar6) {
      DevMsg("EmitSoundByHandle(%s) took %f milliseconds (client)\n",*(undefined4 *)(param_3 + 4),
             (double)fVar6);
    }
    (**(code **)(*piVar1 + 0x40))
              (piVar1,param_2,"EmitSound:  \'%s\' emitted as \'%s\' (ent %i)\n",
               *(undefined4 *)(param_3 + 4),&uStack_d4,param_2);
    if ((*(byte *)(param_3 + 0x10) & 3) == 0) {
      FUN_1014cf60(uStack_10,param_2,&uStack_f4,param_3);
    }
  }
  return;
}



void __thiscall FUN_1014d4e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  float10 fVar4;
  float fVar5;
  
  pcVar3 = (char *)0x0;
  if ((param_4[1] == 0) ||
     (((iVar2 = FUN_102c4e90(param_4[1],&DAT_103bd634), iVar2 == 0 &&
       (iVar2 = FUN_102c4e90(param_4[1],&DAT_103bd62c), iVar2 == 0)) &&
      (pcVar3 = (char *)param_4[1], *pcVar3 != '!')))) {
    if (*(short *)(param_4 + 0x10) == -1) {
      sVar1 = (**(code **)(*DAT_104f31ec + 0x1c))(pcVar3);
      *(short *)(param_4 + 0x10) = sVar1;
      if (sVar1 == -1) {
        return;
      }
    }
    FUN_1014d290(param_2,param_3,param_4,param_4 + 0x10);
    return;
  }
  (**(code **)(*DAT_104f319c + 0x38))();
  if ((*(char *)((int)param_4 + 0x26) != '\0') &&
     (iVar2 = FUN_102c4e90(param_4[1],&DAT_103bd634), iVar2 != 0)) {
    FUN_1014c930(param_4[1],"Emitsound");
  }
  fVar5 = (float)param_4[4];
  (**(code **)(*DAT_104f31d4 + 0x14))
            (param_2,param_3,*param_4,param_4[1],param_4[2],param_4[3],fVar5,param_4[5],param_4[6],0
             ,param_4 + 0xb,1,param_4[7],param_4[10]);
  if (param_4[8] != 0) {
    fVar4 = (float10)(**(code **)(*DAT_104f31d4 + 0x10))();
    *(float *)param_4[8] = (float)fVar4;
  }
  (**(code **)(*param_1 + 0x40))
            (param_1,param_3,"%f EmitSound:  Raw wave emitted \'%s\' (ent %i) (vol %f)\n",
             (double)*(float *)(PTR_DAT_104aa844 + 0xc),param_4[1],param_3,(double)(float)param_4[2]
            );
  fVar4 = (float10)(**(code **)(*DAT_104f319c + 0x38))();
  fVar4 = (fVar4 - (float10)fVar5) * (float10)1000.0;
  if (fVar4 <= (float10)50.0) {
    return;
  }
  DevMsg("CSoundEmitterSystem::EmitSound(%s) took %f milliseconds (client)\n",param_4[1],
         (double)fVar4);
  return;
}



void FUN_1014d680(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1014d4e0(param_1,param_2,param_3);
                    // WARNING: Could not recover jumptable at 0x1014d6bb. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_1014d6d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined **appuStack_64 [8];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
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
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  uVar1 = FUN_100405b0();
  FUN_10040590(1);
  uVar2 = (**(code **)(*param_1 + 0x28))();
  FUN_10190df0();
  appuStack_64[0] = CPASFilter::vftable;
  FUN_10191190(uVar2);
  uStack_3c = 0x3f800000;
  uStack_28 = param_3;
  uStack_1c = 0xffffffff;
  uStack_4 = 0xffff;
  uStack_24 = param_4;
  uStack_40 = param_2;
  appuStack_64[0] = CPASAttenuationFilter::vftable;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 100;
  uStack_2c = 0;
  uStack_20 = 1;
  uStack_1f = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_1e = 1;
  uVar2 = (**(code **)(param_1[2] + 0x24))();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1014d4e0(appuStack_64,uVar2,&uStack_44);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_101499e0();
  FUN_10190e20();
  FUN_10040590(uVar1);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1014d820(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_44;
  undefined4 local_40;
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
  undefined2 local_4 [2];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  local_3c = 0x3f800000;
  local_28 = param_5;
  local_1c = 0xffffffff;
  local_4[0] = 0xffff;
  local_40 = param_3;
  local_20 = 1;
  local_1e = 1;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 100;
  local_1f = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_2c = param_4;
  local_24 = param_6;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1014d290(param_1,param_2,&local_44,local_4);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_101499e0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1014d910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_44;
  undefined4 local_40;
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
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  local_3c = 0x3f800000;
  local_28 = param_6;
  local_1c = 0xffffffff;
  local_4 = 0xffff;
  local_40 = param_3;
  local_20 = 1;
  local_1e = 1;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 100;
  local_1f = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_2c = param_5;
  local_24 = param_7;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1014d290(param_1,param_2,&local_44,param_4);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_101499e0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 FUN_1014dcf0(void)

{
  return 0;
}



void __thiscall FUN_1014dd00(float *param_1,float param_2)

{
  if (param_2 != param_1[1]) {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  param_1[1] = param_2;
  *param_1 = param_2;
  param_1[2] = 0.0;
  return;
}



undefined4 __fastcall FUN_1014dd40(float *param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 3) == '\0') {
    if (param_1[1] == *param_1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
    uVar1 = 1;
  }
  return uVar1;
}



void __thiscall FUN_1014dd80(float *param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_102be1e0(param_1[1],*param_1,param_1[2] * param_2);
  *param_1 = (float)fVar1;
  return;
}



void FUN_1014ddc0(void)

{
  Msg("Current sound patches: %d\n",DAT_1051b0c8);
  return;
}



float10 __fastcall FUN_1014dde0(float *param_1)

{
  return (float10)*param_1;
}



float10 __fastcall FUN_1014de00(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10);
}



float10 __fastcall FUN_1014de20(int param_1)

{
  return (float10)*(float *)(param_1 + 0x48) * (float10)*(float *)(param_1 + 0x10);
}



void __fastcall FUN_1014de40(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



undefined4 FUN_1014de60(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(*param_2 + 4);
  fVar2 = *(float *)(*param_1 + 4);
  return CONCAT31((int3)(CONCAT22((short)((uint)*param_2 >> 0x10),
                                  (ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar1 == fVar2) << 0xe) >> 8),fVar1 < fVar2);
}



void __fastcall FUN_1014dea0(undefined4 param_1)

{
  FUN_1014dde0(param_1);
  return;
}



void __fastcall FUN_1014dec0(undefined4 param_1)

{
  FUN_1014de00(param_1);
  return;
}



float10 __thiscall
FUN_1014dee0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  float10 fVar1;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  (**(code **)(*param_1 + 0x10))(param_2);
  for (local_14 = 0; local_14 < param_5; local_14 = local_14 + 1) {
    if ((*(float *)(param_4 + local_14 * 0x10) == -1.0) &&
       (*(float *)(param_4 + 4 + local_14 * 0x10) == -1.0)) {
      if (local_14 == 0) {
        Msg("Invalid starting amplitude value in envelope!  (Cannot be -1)\n");
      }
    }
    else {
      fVar1 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                 (*(undefined4 *)(param_4 + local_14 * 0x10),
                                  *(undefined4 *)(param_4 + 4 + local_14 * 0x10));
      local_8 = (float)fVar1;
    }
    if ((*(float *)(param_4 + 8 + local_14 * 0x10) == -1.0) &&
       (*(float *)(param_4 + 0xc + local_14 * 0x10) == -1.0)) {
      if (local_14 == 0) {
        Msg("Invalid starting duration value in envelope! (Cannot be -1)\n");
      }
    }
    else {
      fVar1 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                 (*(undefined4 *)(param_4 + 8 + local_14 * 0x10),
                                  *(undefined4 *)(param_4 + 0xc + local_14 * 0x10));
      local_10 = (float)fVar1;
    }
    (**(code **)(*param_1 + 0xc))(param_2,local_c,param_3,local_10,local_8);
    local_c = local_c + local_10;
  }
  return (float10)local_c;
}



void __thiscall FUN_1014e070(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  (**(code **)(*param_1 + 0x44))(param_2,param_3,*param_4,param_4[1]);
  return;
}



undefined * FUN_1014e0a0(void)

{
  return &DAT_1051b1d8;
}



undefined * FUN_1014e0b0(void)

{
  return &DAT_1051b218;
}



void __thiscall FUN_1014e0c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



bool __fastcall FUN_1014e0e0(int param_1)

{
  return *(int *)(param_1 + 8) < 0;
}



// WARNING: Removing unreachable block (ram,0x1014e186)

void __thiscall FUN_1014e100(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_1014e0e0();
  if (cVar1 == '\0') {
    param_2 = param_1[1] + param_2;
    iVar2 = FUN_10001440(param_1[1],param_1[2],param_2,4);
    param_1[1] = iVar2;
    if (param_1[1] < param_2) {
      if ((param_1[1] == 0) && (param_2 <= param_1[1] + -1)) {
        param_1[1] = param_1[1] + -1;
      }
      else {
        while (param_1[1] < param_2) {
          param_1[1] = (param_1[1] + param_2) / 2;
        }
      }
    }
    if (*param_1 == 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 2);
      *param_1 = iVar2;
    }
    else {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] << 2);
      *param_1 = iVar2;
    }
  }
  return;
}



void __fastcall FUN_1014e210(undefined4 *param_1)

{
  *param_1 = IRecipientFilter::vftable;
  return;
}



undefined4 * __thiscall FUN_1014e220(undefined4 *param_1,byte param_2)

{
  *param_1 = IRecipientFilter::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1014e240(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = param_2 - *param_1;
  if ((fVar1 == 0.0) || (param_3 <= 0.0)) {
    if (*param_1 != param_2) {
      *(undefined1 *)(param_1 + 3) = 1;
    }
    FUN_1014dd00(param_2);
  }
  else {
    param_1[1] = param_2;
    fVar2 = (float10)FUN_1000cbc0(fVar1 / param_3);
    if ((float10)0.1 <= fVar2) {
      fVar2 = (float10)FUN_1000cbc0(fVar1 / param_3);
      fVar1 = (float)fVar2;
    }
    else {
      fVar1 = 0.1;
    }
    param_1[2] = fVar1;
  }
  return;
}



void __thiscall FUN_1014e2f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 2;
  FUN_1014e240(param_2,param_3);
  return;
}



void __thiscall FUN_1014e330(int param_1,float param_2,undefined4 param_3)

{
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 1;
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  FUN_1014e240(param_2,param_3);
  return;
}



void __thiscall FUN_1014e380(int param_1,float param_2,char param_3)

{
  float10 fVar1;
  
  FUN_1014e330(0,param_2);
  if (param_3 == '\0') {
    fVar1 = (float10)(**(code **)(*(int *)PTR_PTR_104adf70 + 0x28))();
    *(float *)(param_1 + 0x24) = (float)(fVar1 + (float10)param_2);
  }
  return;
}



void FUN_1014e3d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1014e2f0(param_2,param_3);
  return;
}



void FUN_1014e400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1014e330(param_2,param_3);
  return;
}



void __thiscall FUN_1014e430(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_4 != '\0') &&
     (uVar1 = (uint)(ushort)((ushort)(0.0 < param_3) << 8 | (ushort)NAN(param_3) << 10 |
                            (ushort)(param_3 == 0.0) << 0xe), param_3 == 0.0)) {
    (**(code **)(*param_1 + 0x28))(param_2);
    return;
  }
  FUN_1014e380(param_3,CONCAT31((int3)(uVar1 >> 8),param_4));
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))(param_2,param_3,3,0,0);
  }
  return;
}



bool FUN_1014e4b0(int *param_1)

{
  return *(int *)(*param_1 + 0xc) == 0;
}



// WARNING: Removing unreachable block (ram,0x1014e5e2)
// WARNING: Removing unreachable block (ram,0x1014e5fc)
// WARNING: Removing unreachable block (ram,0x1014e5f3)

void __thiscall FUN_1014e4e0(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int **ppiVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_58;
  undefined4 local_54;
  undefined *local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined4 local_44;
  int local_40 [2];
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_40[1] = 5;
  local_38 = "elems";
  local_34 = 0;
  local_30 = 0;
  local_2c = 1;
  local_2a = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0xffffffff;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_58 = local_40 + 1;
  local_54 = 1;
  local_50 = &DAT_103bd2e4;
  local_4c = 0;
  local_48 = 0;
  local_47 = 0;
  local_44 = 0;
  local_8 = *param_2;
  local_40[0] = *(int *)(local_8 + 0xc);
  (**(code **)(*param_3 + 0x34))(local_40,1,param_1);
  if (local_40[0] != 0) {
    local_2c = (undefined2)local_40[0];
    local_18 = FUN_10266ea0();
    local_18 = local_18 * local_40[0];
    uVar4 = 1;
    piVar3 = local_40 + 1;
    ppiVar2 = &local_58;
    uVar1 = FUN_10022380(0);
    (**(code **)(*param_3 + 0x18))("elems",uVar1,ppiVar2,piVar3,uVar4);
  }
  return;
}



undefined4 * __thiscall FUN_1014e630(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = param_3;
  param_1[2] = param_2;
  if (param_1[1] != 0) {
    uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 2);
    *param_1 = uVar1;
  }
  return param_1;
}



void __fastcall FUN_1014e690(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_1014e0e0();
  if (cVar1 == '\0') {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __thiscall FUN_1014e6f0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*param_1 + param_2 * 4);
  *(undefined4 *)(*param_1 + param_2 * 4) = *(undefined4 *)(*param_1 + param_3 * 4);
  *(undefined4 *)(*param_1 + param_3 * 4) = uVar1;
  return;
}



void __thiscall FUN_1014e740(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(*param_1 + param_2 * 4),(void *)(*param_1 + (param_2 + param_3) * 4),iVar1 * 4
            );
  }
  return;
}



void __thiscall FUN_1014e7a0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(*param_1 + (param_2 + param_3) * 4),(void *)(*param_1 + param_2 * 4),iVar1 * 4
            );
  }
  return;
}



undefined4 FUN_1014e800(void)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = FUN_101b1450();
  if (iVar1 == 0) {
    local_14 = 0xffffffff;
  }
  else {
    iVar1 = FUN_101b1450();
    local_14 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
  }
  return local_14;
}



void __fastcall FUN_1014e850(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = FUN_1014e800();
    if (-1 < iVar1) {
      FUN_1014cd20(iVar1,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x2c));
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



void __thiscall FUN_1014e8a0(int *param_1,int param_2)

{
  if (0 < param_1[3]) {
    *(undefined4 *)(*param_1 + param_2 * 4) = *(undefined4 *)(*param_1 + -4 + param_1[3] * 4);
    param_1[3] = param_1[3] + -1;
  }
  return;
}



void __fastcall FUN_1014e8f0(int param_1)

{
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xc);
  do {
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



void __fastcall FUN_1014e920(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int local_8;
  
  FUN_1014e8a0(0);
  iVar2 = param_1[3];
  if (iVar2 != 0) {
    local_8 = 0;
    while (iVar3 = local_8, local_8 < iVar2 / 2) {
      iVar5 = local_8 * 2;
      iVar1 = iVar5 + 1;
      if ((iVar1 < iVar2) &&
         (cVar4 = (*(code *)param_1[5])(*param_1 + local_8 * 4,*param_1 + iVar1 * 4), cVar4 != '\0')
         ) {
        local_8 = iVar1;
      }
      iVar5 = iVar5 + 2;
      if ((iVar5 < iVar2) &&
         (cVar4 = (*(code *)param_1[5])(*param_1 + local_8 * 4,*param_1 + iVar5 * 4), cVar4 != '\0')
         ) {
        local_8 = iVar5;
      }
      if (local_8 == iVar3) {
        return;
      }
      FUN_1014e6f0(iVar3,local_8);
    }
  }
  return;
}



void __thiscall FUN_1014ea40(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int local_8;
  
  FUN_1014e8a0(param_2);
  iVar2 = param_1[3];
  if (iVar2 != 0) {
    local_8 = param_2;
    while (iVar3 = local_8, local_8 < iVar2 / 2) {
      iVar5 = local_8 * 2;
      iVar1 = iVar5 + 1;
      if ((iVar1 < iVar2) &&
         (cVar4 = (*(code *)param_1[5])(*param_1 + local_8 * 4,*param_1 + iVar1 * 4), cVar4 != '\0')
         ) {
        local_8 = iVar1;
      }
      iVar5 = iVar5 + 2;
      if ((iVar5 < iVar2) &&
         (cVar4 = (*(code *)param_1[5])(*param_1 + local_8 * 4,*param_1 + iVar5 * 4), cVar4 != '\0')
         ) {
        local_8 = iVar5;
      }
      if (local_8 == iVar3) {
        return;
      }
      FUN_1014e6f0(iVar3,local_8);
    }
  }
  return;
}



int __thiscall FUN_1014eb60(int *param_1,int *param_2)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (param_1[3] <= local_8) {
      return -1;
    }
    if (*(int *)(*param_1 + local_8 * 4) == *param_2) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



void __thiscall FUN_1014ebb0(int param_1,undefined4 param_2)

{
  FUN_1014e740(param_2,1);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return;
}



void __fastcall FUN_1014ebe0(undefined4 param_1)

{
  FUN_1014e690(param_1);
  return;
}



void __thiscall FUN_1014ec00(undefined4 *param_1,int param_2)

{
  if ((int)param_1[1] < param_1[3] + param_2) {
    FUN_1014e100((param_1[3] + param_2) - param_1[1]);
  }
  param_1[3] = param_1[3] + param_2;
  param_1[4] = *param_1;
  return;
}



bool __fastcall FUN_1014ec70(int param_1)

{
  return (*(uint *)(param_1 + 4) & 2) != 0;
}



bool __fastcall FUN_1014ec90(int param_1)

{
  return (*(uint *)(param_1 + 4) & 4) != 0;
}



undefined4 __fastcall FUN_1014ecb0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



undefined4 FUN_1014ecd0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10022380(param_1);
  return *puVar1;
}



undefined4 * __fastcall FUN_1014ecf0(undefined4 *param_1)

{
  int local_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  FUN_10012190();
  param_1[0x13] = IRecipientFilter::vftable;
  param_1[0x13] = CCopyRecipientFilter::vftable;
  param_1[0x14] = 0;
  FUN_1024cf10(0,0);
  DAT_1051b0c8 = DAT_1051b0c8 + 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  local_14 = 0;
  if ((DAT_1051b0e4 & 0x200) != 0) {
    local_14 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  param_1[0x1a] = *(undefined4 *)(DAT_1051b0ec + 0x2c + local_14 * 0x10);
  return param_1;
}



int __thiscall FUN_1014edf0(int param_1,uint param_2)

{
  DAT_1051b0c8 = DAT_1051b0c8 + -1;
  FUN_101499e0(param_1,param_1 + 0x4c);
  FUN_1014e210();
  if ((param_2 & 1) != 0) {
    FUN_102cd830(param_1);
  }
  return param_1;
}



void __thiscall FUN_1014ee50(int param_1,int param_2)

{
  int *piVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x30);
  while (local_8 = local_8 + -1, -1 < local_8) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x24) + local_8 * 4);
    if (*piVar1 == param_2) {
      FUN_1014ea40(local_8);
      FUN_102cd830(piVar1);
    }
  }
  return;
}



void __thiscall FUN_1014eec0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  (**(code **)(*param_3 + 0x1c))();
  (**(code **)(*param_3 + 0x14))(param_2,&DAT_104b4124);
  (**(code **)(*param_3 + 0x24))();
  local_8 = 0;
  local_c = *(int *)(param_1 + 0x30);
  while (local_c = local_c + -1, -1 < local_c) {
    if (**(int **)(*(int *)(param_1 + 0x24) + local_c * 4) == param_2) {
      local_8 = local_8 + 1;
    }
  }
  (**(code **)(*param_3 + 0x1c))();
  (**(code **)(*param_3 + 0x34))(&local_8,1);
  local_c = *(int *)(param_1 + 0x30);
  while (local_c = local_c + -1, -1 < local_c) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x24) + local_c * 4);
    if (*piVar1 == param_2) {
      (**(code **)(*param_3 + 0x1c))();
      (**(code **)(*param_3 + 0x14))(piVar1,&DAT_104b413c);
      (**(code **)(*param_3 + 0x24))();
    }
  }
  (**(code **)(*param_3 + 0x24))();
  return;
}



void __thiscall FUN_1014eff0(int *param_1,int param_2)

{
  if ((param_2 != 0) && ((**(code **)(*param_1 + 0x14))(param_2), param_2 != 0)) {
    FUN_1014edf0(1);
  }
  return;
}



void __thiscall FUN_1014f040(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *local_c;
  uint local_8;
  
  (**(code **)(*param_3 + 0x1c))(param_1);
  local_8 = (uint)*(ushort *)(param_2[2] + 0x10);
  local_c = (undefined4 *)*param_2;
  while (local_8 = local_8 - 1, -1 < (int)local_8) {
    FUN_1014eec0(*local_c,param_3);
    local_c = local_c + 1;
  }
  (**(code **)(*param_3 + 0x24))();
  return;
}



bool FUN_1014f0b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1014eb60(param_1);
  if (iVar1 != -1) {
    FUN_1014ebb0(iVar1);
  }
  return iVar1 != -1;
}



int __thiscall FUN_1014f0f0(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  FUN_1014ec00(1);
  FUN_1014e7a0(param_2,1);
  puVar1 = (undefined4 *)FUN_100013f0(4,*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return param_2;
}



int __thiscall FUN_1014f160(int *param_1,int param_2)

{
  FUN_1014ec00(1);
  FUN_1014e7a0(param_2,1);
  FUN_100013f0(4,*param_1 + param_2 * 4);
  return param_2;
}



undefined4 __thiscall FUN_1014f1b0(undefined4 param_1,uint param_2)

{
  FUN_101499e0();
  FUN_1014e210();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1014f1f0(int param_1,float param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  if ((*(float *)(param_1 + 0x24) == 0.0) || (param_2 <= *(float *)(param_1 + 0x24))) {
    iVar2 = FUN_1014e800();
    if (iVar2 < 0) {
      DevWarning("CSoundPatch::Update:  Removing CSoundPatch (%s) with NULL EHandle\n",
                 *(undefined4 *)(param_1 + 0x2c));
      uVar3 = 0;
    }
    else {
      cVar1 = FUN_1014dd40();
      if (cVar1 == '\0') {
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffd;
      }
      else {
        FUN_1014dd80(param_3);
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 2;
      }
      cVar1 = FUN_1014dd40();
      if (cVar1 == '\0') {
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffe;
      }
      else {
        FUN_1014dd80(param_3);
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 1;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 1;
        FUN_1001b320();
        local_4c = *(undefined4 *)(param_1 + 0x38);
        local_48 = *(undefined4 *)(param_1 + 0x2c);
        fVar4 = (float10)FUN_1014de20();
        local_44 = (float)fVar4;
        local_40 = *(undefined4 *)(param_1 + 0x20);
        local_3c = *(undefined4 *)(param_1 + 0x3c);
        local_38 = FUN_10323720();
        uVar3 = FUN_1014e800(&local_4c);
        FUN_1014d680(param_1 + 0x4c,uVar3);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        FUN_101499e0();
      }
      uVar3 = 1;
    }
  }
  else {
    FUN_1014e850();
    uVar3 = 0;
  }
  return uVar3;
}



void __thiscall FUN_1014f370(int param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  float local_30;
  undefined1 local_28;
  undefined1 local_20 [28];
  
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if ((*(uint *)(param_1 + 0x50) & 1) != 0) {
    FUN_1001b320();
    local_4c = *(undefined4 *)(param_1 + 0x38);
    local_48 = *(undefined4 *)(param_1 + 0x2c);
    fVar3 = (float10)FUN_1014de20();
    local_44 = (float)fVar3;
    local_40 = *(undefined4 *)(param_1 + 0x20);
    iVar1 = FUN_102c4e90(*(undefined4 *)(param_1 + 0x2c),"music");
    if (iVar1 == 0) {
      local_3c = *(uint *)(param_1 + 0x40) | 1;
    }
    else {
      local_3c = *(uint *)(param_1 + 0x40);
    }
    local_38 = FUN_10323720();
    local_28 = 0;
    if (param_2 != 0.0) {
      local_30 = param_2;
    }
    uVar2 = FUN_1014e800(&local_4c);
    FUN_1014d680(param_1 + 0x4c,uVar2);
    uVar2 = FUN_1014e800(*(undefined4 *)(param_1 + 0x30),local_20,*(undefined4 *)(param_1 + 0x68),1)
    ;
    FUN_1014d170(param_1 + 0x4c,uVar2);
    FUN_101499e0();
  }
  *(undefined4 *)(param_1 + 0x44) = 1;
  return;
}



void __fastcall FUN_1014f490(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  
  if ((*(int *)(param_1 + 0x44) != 0) && ((*(uint *)(param_1 + 0x50) & 1) != 0)) {
    iVar1 = FUN_1014e800();
    if (iVar1 < 0) {
      DevWarning("CSoundPatch::ResumeSound: Lost EHAndle on restore - destroy the sound patch in your entity\'s StopLoopingSounds! (%s)\n"
                 ,*(undefined4 *)(param_1 + 0x2c));
    }
    else {
      FUN_1001b320();
      local_4c = *(undefined4 *)(param_1 + 0x38);
      local_48 = *(undefined4 *)(param_1 + 0x2c);
      fVar3 = (float10)FUN_1014de20();
      local_44 = (float)fVar3;
      local_40 = *(undefined4 *)(param_1 + 0x20);
      local_3c = *(uint *)(param_1 + 0x40) | 3;
      local_38 = FUN_10323720();
      uVar2 = FUN_1014e800(&local_4c);
      FUN_1014d680(param_1 + 0x4c,uVar2);
      FUN_101499e0();
    }
  }
  return;
}



void __thiscall FUN_1014f560(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_58;
  undefined1 local_24 [32];
  
  if ((*(uint *)(param_1 + 0x50) & 1) != 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x14))(param_2);
    if (cVar1 != '\0') {
      FUN_10012140(param_2);
      FUN_1001b320();
      local_6c = *(undefined4 *)(param_1 + 0x38);
      local_68 = *(undefined4 *)(param_1 + 0x2c);
      fVar3 = (float10)FUN_1014de20();
      local_64 = (float)fVar3;
      local_60 = *(undefined4 *)(param_1 + 0x20);
      local_5c = *(uint *)(param_1 + 0x40) | 1;
      local_58 = FUN_10323720();
      uVar2 = FUN_1014e800(&local_6c);
      FUN_1014d680(local_24,uVar2);
      FUN_101499e0();
      thunk_FUN_10190e20();
    }
  }
  return;
}



void FUN_1014f630(undefined1 param_1)

{
  undefined4 extraout_var;
  
  FUN_1014f0b0(&param_1);
  FUN_1014e850(extraout_var);
  return;
}



void __fastcall FUN_1014f660(int param_1)

{
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1c);
  while (local_8 = local_8 + -1, -1 < local_8) {
    FUN_1014e850();
  }
  FUN_1014e8f0();
  FUN_1014e690();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  FUN_1014e8f0();
  return;
}



void __thiscall FUN_1014f6e0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_1014e850();
    (**(code **)(*param_1 + 0x10))(param_2);
    FUN_1014f630(param_2);
  }
  return;
}



void __thiscall FUN_1014f720(int param_1,undefined4 param_2)

{
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1c);
  while (local_8 = local_8 + -1, -1 < local_8) {
    FUN_1014f560(param_2);
  }
  return;
}



void __fastcall FUN_1014f770(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x18);
  while (local_8 = local_8 + -1, -1 < local_8) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + local_8 * 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x44) != 0)) {
      FUN_1014f490();
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1014f832)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1014f7d0(undefined4 param_1)

{
  if ((DAT_1051b240 & 1) == 0) {
    DAT_1051b240 = DAT_1051b240 | 1;
    FUN_100103f0("CSoundEnvelope");
    _atexit(FUN_10367450);
  }
  _DAT_104b4100 = FUN_1014dcf0(param_1);
  _DAT_104b40f8 = 4;
  _DAT_104b40f4 = &DAT_104b4274;
  return &DAT_104b40f4;
}



void __thiscall FUN_1014f850(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 4) = 1;
  cVar1 = (**(code **)(*param_2 + 4))();
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  }
  cVar1 = (**(code **)(*param_2 + 8))();
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  }
  local_8 = 0;
  while( true ) {
    iVar2 = (**(code **)(*param_2 + 0xc))();
    if (iVar2 <= local_8) break;
    local_c = (**(code **)(*param_2 + 0x10))(local_8);
    if (-1 < local_c) {
      FUN_100608e0(*(undefined4 *)(param_1 + 0x14),&local_c);
    }
    local_8 = local_8 + 1;
  }
  return;
}



undefined4 __thiscall FUN_1014f910(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_8;
  
  local_8 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  if ((int)local_8 < 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_100e1e60(&local_8);
    if (iVar2 == -1) {
      FUN_100608e0(*(undefined4 *)(param_1 + 0x14),&local_8);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// WARNING: Removing unreachable block (ram,0x1014fa61)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1014f980(undefined4 param_1)

{
  if ((DAT_1051b260 & 1) == 0) {
    DAT_1051b260 = DAT_1051b260 | 1;
    FUN_100103f0("CCopyRecipientFilter");
    _atexit(FUN_10367470);
  }
  _DAT_104b4118 = FUN_1014dcf0(param_1);
  if ((DAT_1051b260 & 2) == 0) {
    DAT_1051b260 = DAT_1051b260 | 2;
    if ((DAT_1051b220 & 1) == 0) {
      DAT_1051b220 = DAT_1051b220 | 1;
      _DAT_1051b21c = CUtlVectorDataOps<>::vftable;
    }
    _DAT_104b43c8 = &DAT_1051b21c;
    _DAT_104b43cc = 0;
    _DAT_104b43d0 = 0;
    _DAT_104b43d4 = 0;
    _DAT_104b43d8 = 0;
    _DAT_104b43dc = 0;
    _DAT_104b43e0 = 0;
  }
  _DAT_104b4110 = 2;
  _DAT_104b410c = &DAT_104b437c;
  return &DAT_104b410c;
}



// WARNING: Removing unreachable block (ram,0x1014fae2)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1014fa80(undefined4 param_1)

{
  if ((DAT_1051b280 & 1) == 0) {
    DAT_1051b280 = DAT_1051b280 | 1;
    FUN_100103f0("CSoundPatch");
    _atexit(FUN_10367490);
  }
  _DAT_104b4130 = FUN_1014dcf0(param_1);
  _DAT_104b4128 = 0xf;
  _DAT_104b4124 = &DAT_104b441c;
  return &DAT_104b4124;
}



void __thiscall
FUN_1014fb00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_98;
  undefined1 local_8c [136];
  
  FUN_1004aa80(param_3);
  *(undefined4 *)(param_1 + 0x38) = param_4;
  FUN_10012100();
  iVar2 = FUN_102c4e90(param_5,&DAT_103bd634);
  if (((iVar2 == 0) && (iVar2 = FUN_102c4e90(param_5,&DAT_103bd62c), iVar2 == 0)) &&
     (cVar1 = FUN_1014c8a0(param_5,&local_ac,0), cVar1 != '\0')) {
    *(undefined4 *)(param_1 + 0x48) = local_a8;
    uVar3 = FUN_100dd5c0(param_5);
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    param_5 = local_8c;
    *(undefined4 *)(param_1 + 0x20) = local_98;
    if (*(int *)(param_1 + 0x38) < 0x87) {
      *(undefined4 *)(param_1 + 0x38) = local_ac;
    }
  }
  else {
    uVar3 = FUN_100dd5c0(param_5);
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = param_7;
    *(undefined4 *)(param_1 + 0x20) = param_6;
  }
  uVar3 = FUN_100dd5c0(param_5);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  FUN_1014dd00(0);
  FUN_1014dd00(0);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_1014f850(param_2);
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x1014fcf2)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1014fc90(undefined4 param_1)

{
  if ((DAT_1051b2a0 & 1) == 0) {
    DAT_1051b2a0 = DAT_1051b2a0 | 1;
    FUN_100103f0("SoundCommand_t");
    _atexit(FUN_103674b0);
  }
  _DAT_104b4148 = FUN_1014dcf0(param_1);
  _DAT_104b4140 = 4;
  _DAT_104b413c = &DAT_104b475c;
  return &DAT_104b413c;
}



void __fastcall FUN_1014fd10(int param_1)

{
  FUN_1014e8f0();
  FUN_1014e690();
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24);
  FUN_1014ebe0();
  FUN_1014e8f0();
  FUN_1014e690();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  FUN_1014ebe0();
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 4;
  }
  thunk_FUN_100fc5e0(param_1);
  return;
}



void FUN_1014fdb0(int *param_1)

{
  switch(param_1[3]) {
  case 0:
    FUN_1014e330(param_1[4],param_1[2]);
    break;
  case 1:
    FUN_1014e2f0(param_1[4],param_1[2]);
    break;
  case 2:
    FUN_1014e850();
    break;
  case 3:
    FUN_1014f630(*param_1);
    if (*param_1 != 0) {
      FUN_1014edf0(1);
    }
    *param_1 = 0;
  }
  return;
}



void __thiscall
FUN_1014fe80(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  FUN_1014de40();
  FUN_1014e330(param_3,0);
  FUN_1014e2f0(param_4,0);
  if (*(int *)(param_2 + 0x44) == 0) {
    FUN_1014f0f0(param_1[7],&param_2);
    FUN_1014f370(param_5);
  }
  else {
    (**(code **)(*param_1 + 0x10))(param_2);
  }
  return;
}



void __fastcall FUN_1014ff10(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float10 fVar5;
  int local_14;
  float local_8;
  
  fVar5 = (float10)(**(code **)(*(int *)PTR_PTR_104adf70 + 0x28))();
  fVar1 = (float)fVar5;
  local_8 = fVar1 - *(float *)(param_1 + 0x3c);
  if (local_8 < 0.0) {
    local_8 = 0.0;
  }
  *(float *)(param_1 + 0x3c) = fVar1;
  while (*(int *)(param_1 + 0x30) != 0) {
    iVar3 = **(int **)(param_1 + 0x24);
    fVar2 = *(float *)(iVar3 + 4);
    if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) break;
    FUN_1014e920();
    FUN_1014fdb0(iVar3);
    FUN_102cd830(iVar3);
  }
  local_14 = *(int *)(param_1 + 0x1c);
  while (local_14 = local_14 + -1, -1 < local_14) {
    cVar4 = FUN_1014f1f0(fVar1,local_8);
    if (cVar4 == '\0') {
      FUN_1014de40();
      FUN_1014e8a0(local_14);
    }
  }
  return;
}



undefined4 FUN_10150030(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = FUN_102cd920(0x6c);
  if (local_10 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_1014ecf0();
  }
  local_c = local_3c;
  if (param_2 == -1) {
    local_40 = FUN_10015550(0);
  }
  else {
    local_40 = FUN_1010fdc0(local_18,param_2);
  }
  local_14 = local_40;
  FUN_10083db0(local_40);
  uVar4 = 0x3f800000;
  uVar3 = 0x4b;
  uVar2 = 0;
  uVar1 = FUN_101b1450(0,param_3,0x4b,0x3f800000);
  FUN_1014fb00(param_1,uVar1,uVar2,param_3,uVar3,uVar4);
  return local_c;
}



undefined4
FUN_101500e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = FUN_102cd920(0x6c);
  if (local_10 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_1014ecf0();
  }
  local_c = local_3c;
  if (param_2 == -1) {
    local_40 = FUN_10015550(0);
  }
  else {
    local_40 = FUN_1010fdc0(local_18,param_2);
  }
  local_14 = local_40;
  FUN_10083db0(local_40);
  if (param_5 == 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 20.0 / param_5 + 50.0;
  }
  uVar1 = FUN_10323720(param_6,fVar3);
  uVar2 = FUN_101b1450(param_3,param_4,uVar1);
  FUN_1014fb00(param_1,uVar2,param_3,param_4,uVar1,param_6);
  return local_c;
}



undefined4
FUN_101501b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = FUN_102cd920(0x6c);
  if (local_10 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_1014ecf0();
  }
  local_c = local_3c;
  if (param_2 == -1) {
    local_40 = FUN_10015550(0);
  }
  else {
    local_40 = FUN_1010fdc0(local_18,param_2);
  }
  local_14 = local_40;
  FUN_10083db0(local_40);
  uVar2 = 0x3f800000;
  uVar1 = FUN_101b1450(param_3,param_4,param_5,0x3f800000);
  FUN_1014fb00(param_1,uVar1,param_3,param_4,param_5,uVar2);
  return local_c;
}



int FUN_10150260(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_3c;
  int local_38;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_10 = FUN_102cd920(0x6c);
  if (local_10 == 0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_1014ecf0();
  }
  local_c = local_38;
  if (param_2 == -1) {
    local_3c = FUN_10015550(0);
  }
  else {
    local_3c = FUN_1010fdc0(local_18,param_2);
  }
  local_14 = local_3c;
  FUN_10083db0(local_3c);
  uVar5 = 0x3f800000;
  uVar4 = param_3[3];
  uVar3 = param_3[1];
  uVar2 = *param_3;
  uVar1 = FUN_101b1450(uVar2,uVar3,uVar4,0x3f800000);
  FUN_1014fb00(param_1,uVar1,uVar2,uVar3,uVar4,uVar5);
  FUN_1014e330(param_3[2],0);
  FUN_1014e2f0((float)(int)param_3[5],0);
  if ((param_3[4] & 0x80) != 0) {
    *(undefined4 *)(local_c + 0x40) = 0x80;
  }
  return local_c;
}



void __thiscall FUN_10150360(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int local_8;
  
  local_8 = FUN_1014f160(param_1[3]);
  *(undefined4 *)(*param_1 + local_8 * 4) = *param_2;
  while( true ) {
    if (local_8 == 0) {
      return;
    }
    iVar2 = (local_8 + 1) / 2 + -1;
    cVar1 = (*(code *)param_1[5])(*param_1 + local_8 * 4,*param_1 + iVar2 * 4);
    if (cVar1 != '\0') break;
    FUN_1014e6f0(iVar2,local_8);
    local_8 = iVar2;
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x101504fc)
// WARNING: Removing unreachable block (ram,0x10150516)
// WARNING: Removing unreachable block (ram,0x1015050d)

void __thiscall FUN_10150400(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 **ppuVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_58;
  undefined4 local_54;
  undefined *local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_3c = 5;
  local_38 = "elems";
  local_34 = 0;
  local_30 = 0;
  local_2c = 1;
  local_2a = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0xffffffff;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_58 = &local_3c;
  local_54 = 1;
  local_50 = &DAT_103bd2e4;
  local_4c = 0;
  local_48 = 0;
  local_47 = 0;
  local_44 = 0;
  local_8 = *param_2;
  local_40 = (**(code **)(*param_3 + 0x38))(param_1);
  FUN_1007baa0(local_40);
  if (local_40 != 0) {
    local_2c = (undefined2)local_40;
    local_18 = FUN_10266ea0();
    local_18 = local_18 * local_40;
    uVar4 = 1;
    puVar3 = &local_3c;
    ppuVar2 = &local_58;
    uVar1 = FUN_10022380(0);
    (**(code **)(*param_3 + 0xc))("elems",uVar1,ppuVar2,puVar3,uVar4);
  }
  return;
}



void FUN_10150550(void)

{
  FUN_1007baa0(0);
  return;
}



undefined4 * __fastcall FUN_10150580(undefined4 *param_1)

{
  *param_1 = CSoundEnvelopeController::vftable;
  FUN_100fc9e0("CSoundControllerImp");
  *param_1 = CSoundControllerImp::vftable;
  param_1[1] = CSoundControllerImp::vftable;
  FUN_1014e630(0,0);
  param_1[7] = 0;
  param_1[8] = param_1[4];
  FUN_1014e630(0,0);
  param_1[0xc] = 0;
  param_1[0xd] = param_1[9];
  param_1[0xe] = 0;
  FUN_1014e0c0(FUN_1014de60);
  return param_1;
}



undefined4 FUN_10150640(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



void FUN_10150660(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



void __fastcall FUN_10150680(int param_1)

{
  (**(code **)(*(int *)(param_1 + -4) + 4))();
  return;
}



void __fastcall FUN_101506a0(int param_1)

{
  (*(code *)**(undefined4 **)(param_1 + -4))();
  return;
}



void FUN_101506c0(void)

{
  FUN_101506d0();
  return;
}



undefined4 __thiscall FUN_101506d0(undefined4 param_1,uint param_2)

{
  FUN_1014fd10();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10150700(undefined1 param_1)

{
  FUN_10150360(&param_1);
  return;
}



void FUN_10150720(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float10 fVar1;
  undefined4 *local_18;
  
  local_18 = (undefined4 *)FUN_102cd920(0x18);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)(**(code **)(*(int *)PTR_PTR_104adf70 + 0x28))();
    *local_18 = param_1;
    local_18[1] = (float)(fVar1 + (float10)param_2);
    local_18[2] = param_4;
    local_18[3] = param_3;
    local_18[4] = param_5;
  }
  FUN_10150700(local_18);
  return;
}



void __thiscall FUN_101507b0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *local_48;
  char local_41;
  int local_40;
  int local_10;
  char local_9;
  int local_8;
  
  iVar1 = FUN_102cd920(0x6c);
  if (iVar1 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_1014ecf0();
  }
  local_8 = local_40;
  (**(code **)(*param_3 + 0x14))();
  iVar1 = (**(code **)(*param_3 + 8))(local_8,&DAT_104b4124);
  local_9 = iVar1 != 0;
  (**(code **)(*param_3 + 0x20))();
  if ((local_9 == '\0') || (*(int *)(local_8 + 0x44) == 0)) {
    local_41 = '\0';
  }
  else {
    local_41 = '\x01';
  }
  local_9 = local_41;
  if (local_41 != '\0') {
    FUN_1014f0f0(*(undefined4 *)(param_1 + 0x1c),&local_8);
  }
  (**(code **)(*param_3 + 0x14))();
  if (local_9 != '\0') {
    (**(code **)(*param_3 + 0x3c))(&local_10,1,0);
    while (local_10 = local_10 + -1, -1 < local_10) {
      local_48 = (int *)FUN_102cd920(0x18);
      if (local_48 == (int *)0x0) {
        local_48 = (int *)0x0;
      }
      else {
        *local_48 = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_48[3] = 0;
        local_48[4] = 0;
        local_48[5] = 0;
      }
      (**(code **)(*param_3 + 0x14))();
      iVar1 = (**(code **)(*param_3 + 8))(local_48,&DAT_104b413c);
      if (iVar1 != 0) {
        *local_48 = local_8;
        FUN_10150700(local_48);
      }
      (**(code **)(*param_3 + 0x20))();
    }
  }
  (**(code **)(*param_3 + 0x20))();
  *param_2 = local_8;
  return;
}



void __thiscall FUN_10150960(undefined4 param_1,int *param_2,int *param_3)

{
  int local_c;
  uint local_8;
  
  (**(code **)(*param_3 + 0x14))(param_1);
  local_8 = (uint)*(ushort *)(param_2[2] + 0x10);
  local_c = *param_2;
  while (local_8 = local_8 - 1, -1 < (int)local_8) {
    FUN_101507b0(local_c,param_3);
    local_c = local_c + 4;
  }
  (**(code **)(*param_3 + 0x20))();
  return;
}



void __fastcall FUN_101509d0(undefined4 *param_1)

{
  if (1 < *(ushort *)(param_1 + 2)) {
    FUN_100012f0(*param_1);
  }
  if (1 < *(ushort *)((int)param_1 + 10)) {
    FUN_100012f0(param_1[1]);
  }
  return;
}



void __fastcall FUN_10150a00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_102c8290();
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_102c6fa0(0);
    return;
  }
  uVar2 = FUN_102c7020("GameData");
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_102c6fa0(uVar2);
  return;
}



void __thiscall FUN_10150a60(undefined2 *param_1,float *param_2)

{
  undefined2 local_4;
  
  local_4 = (undefined2)(int)ROUND(*param_2);
  *param_1 = local_4;
  local_4 = (undefined2)(int)ROUND(param_2[1]);
  param_1[1] = local_4;
  return;
}



undefined4 * __fastcall FUN_10150ad0(undefined4 *param_1)

{
  if (*(short *)(param_1 + 2) != 1) {
    param_1 = (undefined4 *)*param_1;
  }
  return param_1;
}



long FUN_10150ae0(int param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  if (param_1 == 0) {
    return 0x4b;
  }
  plVar3 = &DAT_104b48a8;
  do {
    iVar1 = FUN_102c4b80(param_1,plVar3[1]);
    if (iVar1 == 0) {
      return *plVar3;
    }
    plVar3 = plVar3 + 2;
  } while ((int)plVar3 < 0x104b4998);
  iVar1 = FUN_102c4bb0(param_1,"SNDLVL_",7);
  if ((iVar1 == 0) && (lVar2 = _atol((char *)(param_1 + 7)), lVar2 - 1U < 0xb4)) {
    return lVar2;
  }
  DevMsg("CSoundEmitterSystem:  Unknown sound level %s\n",param_1);
  return 0x4b;
}



void __thiscall FUN_10150b60(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  void *pvVar2;
  
  if (1 < *(ushort *)(param_1 + 2)) {
    FUN_100012f0(*param_1);
  }
  if (1 < *(ushort *)((int)param_1 + 10)) {
    FUN_100012f0(param_1[1]);
  }
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x16);
  param_1[3] = param_2[3];
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
  param_1[4] = param_2[4];
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  *(byte *)((int)param_1 + 0x1a) =
       *(byte *)((int)param_1 + 0x1a) ^
       (*(byte *)((int)param_1 + 0x1a) ^ *(byte *)((int)param_2 + 0x1a)) & 1;
  uVar1 = *(ushort *)(param_2 + 2);
  *(ushort *)(param_1 + 2) = uVar1;
  if (uVar1 == 0) {
    *param_1 = 0;
  }
  else if (uVar1 < 2) {
    *param_1 = *param_2;
  }
  else {
    pvVar2 = (void *)FUN_10001310((uint)uVar1 * 4);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,4,(uint)uVar1,(_func_void_ptr_void_ptr *)&LAB_10150ac0);
    }
    *param_1 = pvVar2;
    _memcpy(pvVar2,(void *)*param_2,(uint)*(ushort *)(param_1 + 2) * 4);
  }
  uVar1 = *(ushort *)((int)param_2 + 10);
  *(ushort *)((int)param_1 + 10) = uVar1;
  if (uVar1 == 0) {
    param_1[1] = 0;
  }
  else if (uVar1 < 2) {
    param_1[1] = param_2[1];
  }
  else {
    pvVar2 = (void *)FUN_10001310((uint)uVar1 * 4);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,4,(uint)uVar1,(_func_void_ptr_void_ptr *)&LAB_10150ac0);
    }
    param_1[1] = pvVar2;
    _memcpy(pvVar2,(void *)param_2[1],(uint)*(ushort *)((int)param_1 + 10) * 4);
  }
  if (param_2[7] != 0) {
    FUN_10150a00(param_2[7]);
  }
  *(byte *)((int)param_1 + 0x1a) =
       *(byte *)((int)param_1 + 0x1a) ^
       (*(byte *)((int)param_1 + 0x1a) ^ *(byte *)((int)param_2 + 0x1a)) & 2;
  *(byte *)((int)param_1 + 0x1a) =
       (*(byte *)((int)param_2 + 0x1a) ^ *(byte *)((int)param_1 + 0x1a)) & 4 ^
       *(byte *)((int)param_1 + 0x1a);
  return;
}



undefined4 __thiscall FUN_10150ce0(int param_1,int param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == param_2) {
    return 1;
  }
  if (*(short *)(param_1 + 0x16) != *(short *)(param_2 + 0x16)) {
    return 0;
  }
  uVar6 = 4;
  pbVar2 = (byte *)(param_2 + 0xc);
  pbVar5 = (byte *)(param_1 + 0xc);
  do {
    if (*(int *)pbVar5 != *(int *)pbVar2) goto LAB_10150d29;
    uVar6 = uVar6 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar5 = pbVar5 + 4;
  } while (3 < uVar6);
  if (uVar6 == 0) {
LAB_10150d86:
    iVar3 = 0;
  }
  else {
LAB_10150d29:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar2;
    if (iVar7 == 0) {
      if (uVar6 == 1) goto LAB_10150d86;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar2[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10150d86;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar2[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar2[3], iVar7 == 0))
          goto LAB_10150d86;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return 0;
  }
  iVar7 = (uint)*(byte *)(param_1 + 0x14) - (uint)*(byte *)(param_2 + 0x14);
  if ((iVar7 == 0) &&
     (iVar7 = (uint)*(byte *)(param_1 + 0x15) - (uint)*(byte *)(param_2 + 0x15), iVar7 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return 0;
  }
  uVar6 = 4;
  pbVar2 = (byte *)(param_2 + 0x10);
  pbVar5 = (byte *)(param_1 + 0x10);
  do {
    if (*(int *)pbVar5 != *(int *)pbVar2) goto LAB_10150dec;
    uVar6 = uVar6 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar5 = pbVar5 + 4;
  } while (3 < uVar6);
  if (uVar6 == 0) {
LAB_10150e49:
    iVar3 = 0;
  }
  else {
LAB_10150dec:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar2;
    if (iVar7 == 0) {
      if (uVar6 == 1) goto LAB_10150e49;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar2[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10150e49;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar2[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar2[3], iVar7 == 0))
          goto LAB_10150e49;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if ((((iVar3 == 0) && (*(short *)(param_1 + 0x18) == *(short *)(param_2 + 0x18))) &&
      (((*(byte *)(param_2 + 0x1a) ^ *(byte *)(param_1 + 0x1a)) & 1) == 0)) &&
     (uVar1 = *(ushort *)(param_1 + 8), uVar1 == *(ushort *)(param_2 + 8))) {
    iVar7 = 0;
    if (uVar1 == 0) {
      return 1;
    }
    while( true ) {
      iVar3 = FUN_10150ad0();
      iVar4 = FUN_10150ad0();
      if (*(short *)(iVar4 + iVar7 * 4) != *(short *)(iVar3 + iVar7 * 4)) break;
      iVar7 = iVar7 + 1;
      if ((int)(uint)uVar1 <= iVar7) {
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10150ec0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 local_8;
  
  iVar2 = FUN_102c4b00(param_2,"SNDLVL_",7);
  if (iVar2 == 0) {
    uVar1 = FUN_10150ae0();
    *(undefined2 *)(param_1 + 0x10) = uVar1;
    *(undefined2 *)(param_1 + 0x12) = 0;
    return;
  }
  local_8 = FUN_10105a30(param_2);
  FUN_10150a60(&local_8);
  return;
}



undefined4 * __fastcall FUN_10150f20(undefined4 *param_1)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  uVar1 = FUN_100bf830(0x3f800000);
  *(undefined2 *)(param_1 + 3) = uVar1;
  uVar1 = FUN_100bf830(0);
  *(undefined2 *)((int)param_1 + 0xe) = uVar1;
  *(byte *)((int)param_1 + 0x1a) = *(byte *)((int)param_1 + 0x1a) & 0xf8;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 5) = 100;
  *(undefined2 *)(param_1 + 4) = 0x4b;
  return param_1;
}



void __thiscall FUN_10150f80(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_102c4b80(param_2,"VOL_NORM");
  if (iVar2 == 0) {
    uVar1 = FUN_100bf830(0x3f800000);
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_10105a30(param_2);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar1 = FUN_100bf830((int)uVar4);
  }
  *(undefined2 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_100bf830(uVar3);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  return;
}



undefined * FUN_10150ff0(void)

{
  return &DAT_104b49d8;
}



undefined ** FUN_10151000(void)

{
  return &PTR_LAB_104b49fc;
}



void FUN_10151010(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  uVar1 = (**(code **)(*DAT_104f31b8 + 8))(param_1);
  iVar2 = (**(code **)(*DAT_104f31b8 + 4))(uVar1);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_104f31b8 + 0x24))(iVar2);
    if (iVar2 != 2) {
      puVar3 = param_1;
      if (param_1 == (undefined *)0x0) {
        puVar3 = &DAT_1039d680;
      }
      Msg("Setting CSprite to non-sprite model %s\n",puVar3);
    }
  }
  FUN_10047d40(param_1);
  return;
}



void FUN_10151080(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1030e8d0();
  if (iVar1 != 0) {
    uVar2 = FUN_1030e8d0();
    FUN_10040fd0(uVar2);
  }
  return;
}



undefined ** FUN_101510a0(void)

{
  return &PTR_LAB_104b4a14;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101510b0(void)

{
  if ((_DAT_1051b320 & 1) == 0) {
    _DAT_1051b320 = _DAT_1051b320 | 1;
    FUN_100c78d0(&DAT_1051b2a8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1051b2e4,"baseclass",0,0,PTR_DAT_104b49f0,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1051b2e4,1,"DT_SpriteOriented");
  return 1;
}



void __thiscall FUN_10151120(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float fStack_8;
  
  fVar1 = (float)param_1[0x13d] * 0.5;
  if ((char)param_1[0x13f] == '\0') {
    iVar4 = *DAT_104f31b8;
    uVar3 = (**(code **)(param_1[1] + 0x28))();
    (**(code **)(iVar4 + 0x74))(uVar3);
    iVar4 = *DAT_104f31b8;
    uVar3 = (**(code **)(param_1[1] + 0x28))();
    iVar4 = (**(code **)(iVar4 + 0x78))(uVar3);
    fVar2 = (float)iVar4;
    if (fVar2 < fStack_8) {
      fVar2 = fStack_8;
    }
    fVar1 = fVar2 * fVar1;
  }
  fVar2 = -fVar1;
  *param_2 = fVar2;
  param_2[1] = fVar2;
  param_2[2] = fVar2;
  *param_3 = fVar1;
  param_3[1] = fVar1;
  param_3[2] = fVar1;
  pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
  *param_2 = *param_2 + *pfVar5;
  param_2[1] = pfVar5[1] + param_2[1];
  param_2[2] = pfVar5[2] + param_2[2];
  pfVar5 = (float *)(**(code **)(*param_1 + 0x28))();
  *param_3 = *param_3 + *pfVar5;
  param_3[1] = pfVar5[1] + param_3[1];
  param_3[2] = pfVar5[2] + param_3[2];
  return;
}



float10 __fastcall FUN_10151220(int param_1)

{
  if ((*(float *)(param_1 + 0x4f8) != 0.0) &&
     (*(float *)(PTR_DAT_104aa844 + 0xc) <=
      *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x4f8))) {
    return ((float10)*(float *)(param_1 + 0x514) - (float10)*(float *)(param_1 + 0x510)) *
           (((float10)*(float *)(PTR_DAT_104aa844 + 0xc) - (float10)*(float *)(param_1 + 0x518)) /
           (float10)*(float *)(param_1 + 0x4f8)) + (float10)*(float *)(param_1 + 0x510);
  }
  return (float10)*(float *)(param_1 + 0x4f4);
}



void __thiscall FUN_10151280(int *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  int iStack_8;
  
  fVar3 = (float10)(**(code **)(param_1[-1] + 0x278))();
  fVar3 = fVar3 * (float10)0.5;
  if ((char)param_1[0x13e] == '\0') {
    iVar2 = *DAT_104f31b8;
    uVar1 = (**(code **)(*param_1 + 0x28))();
    iVar2 = (**(code **)(iVar2 + 0x28))(uVar1);
    if (iVar2 == 0) {
      fVar3 = (float10)(float)fVar3;
    }
    else {
      iStack_8 = *(int *)(iVar2 + 4);
      if (*(int *)(iVar2 + 4) <= *(int *)(iVar2 + 8)) {
        iStack_8 = *(int *)(iVar2 + 8);
      }
      fVar3 = (float10)iStack_8 * (float10)(float)fVar3;
    }
  }
  fVar4 = -fVar3;
  *param_2 = (float)fVar4;
  param_2[1] = (float)fVar4;
  param_2[2] = (float)fVar4;
  *param_3 = (float)fVar3;
  param_3[1] = (float)fVar3;
  param_3[2] = (float)fVar3;
  return;
}



undefined4 __fastcall FUN_10151310(int param_1)

{
  undefined4 uVar1;
  
  if ((*(float *)(param_1 + 0x4f0) != 0.0) &&
     (*(float *)(PTR_DAT_104aa844 + 0xc) <=
      *(float *)(param_1 + 0x524) + *(float *)(param_1 + 0x4f0))) {
    uVar1 = FUN_10323720();
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 0x4ec);
}



void __thiscall FUN_10151380(int param_1,int param_2)

{
  FUN_100497e0(param_2);
  (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(param_1 + 0x4ec);
    *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x4e4);
    *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_1 + 0x4ec);
    *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x4e4);
  }
  FUN_10046070();
  return;
}



void __fastcall FUN_101513e0(int param_1)

{
  FUN_10245e20();
  if (*(float *)(param_1 + 0x508) != *(float *)(param_1 + 0x4e8)) {
    *(undefined4 *)(param_1 + 0x504) = *(undefined4 *)(param_1 + 0x508);
    *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_1 + 0x4e8);
    *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  if (*(int *)(param_1 + 0x4e0) != *(int *)(param_1 + 0x514)) {
    *(int *)(param_1 + 0x510) = *(int *)(param_1 + 0x514);
    *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x4e0);
    *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_10151450(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  int iVar15;
  float fVar16;
  undefined1 auStack_106 [262];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CSprite::DrawModel",0,
             "Particle/Effect_Rendering",false,4);
  piVar1 = param_1 + -1;
  if (*(short *)((int)param_1 + 0x72) != -1) {
    iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if (((param_1[(iVar2 >> 5) + 0x1d] & 1 << ((byte)iVar2 & 0x1f)) == 0) ||
       ((char)param_1[0x1e] == '\0')) goto LAB_10151538;
    if (DAT_10521c42 == '\0') {
      iVar2 = 0;
      if ((_DAT_10522004 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052200c) != 0) goto LAB_10151551;
    }
    uVar6 = param_1[0x5a];
    if ((uVar6 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4) + 4) != uVar6 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar6 & 0xfff) * 0x10 + 4);
    }
    iVar2 = ___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseViewModel::RTTI_Type_Descriptor,0);
    if (iVar2 == 0) {
LAB_10151551:
      iVar2 = *DAT_104f31b8;
      uVar3 = (**(code **)(*param_1 + 0x28))();
      iVar2 = (**(code **)(iVar2 + 0x24))(uVar3);
      if (iVar2 != 2) {
        iVar2 = *DAT_104f31b8;
        uVar3 = (**(code **)(*param_1 + 0x28))();
        uVar3 = (**(code **)(iVar2 + 0xc))(uVar3);
        iVar2 = *DAT_104f31b8;
        uVar4 = (**(code **)(*param_1 + 0x28))();
        uVar4 = (**(code **)(iVar2 + 0x24))(uVar4);
        uVar3 = (**(code **)(param_1[1] + 0x24))(uVar3,uVar4);
        FUN_102c5470(auStack_106 + -6,0x100,"Sprite %d has non-mod_sprite model %s (type %d)\n",
                     uVar3);
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
      fVar14 = (float10)(**(code **)(*piVar1 + 0x278))();
      if ((char)param_1[0x13e] != '\0') {
        iVar2 = *DAT_104f31b8;
        uVar3 = (**(code **)(*param_1 + 0x28))();
        iVar5 = (**(code **)(iVar2 + 0x28))(uVar3);
        iVar2 = *(int *)(iVar5 + 4);
        if (*(int *)(iVar5 + 8) <= *(int *)(iVar5 + 4)) {
          iVar2 = *(int *)(iVar5 + 8);
        }
        fVar14 = (float10)(float)fVar14 / (float10)iVar2;
      }
      iVar2 = param_1[0x140];
      uVar6 = (uint)*(byte *)((int)param_1 + 0x56);
      uVar11 = (uint)*(byte *)((int)param_1 + 0x55);
      uVar12 = (uint)*(byte *)(param_1 + 0x15);
      uVar13 = (uint)*(byte *)(param_1 + 0x1c);
      fVar16 = (float)fVar14;
      uVar3 = (**(code **)(*piVar1 + 0x27c))(uVar12,uVar11,uVar6,fVar16,iVar2);
      iVar15 = param_1[0x136];
      uVar7 = (uint)*(byte *)(param_1 + 0x14);
      uVar4 = FUN_101b1450(iVar15,uVar13,uVar7,uVar3);
      iVar5 = param_1[0x138];
      uVar8 = (**(code **)(*piVar1 + 0x2c))(iVar5,uVar4);
      uVar9 = (**(code **)(*piVar1 + 0x28))(uVar8);
      uVar10 = (**(code **)(*param_1 + 0x28))(uVar9);
      uVar3 = FUN_1008fdd0(piVar1,uVar10,uVar9,uVar8,iVar5,uVar4,iVar15,uVar13,uVar7,uVar3,uVar12,
                           uVar11,uVar6,fVar16,iVar2);
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return uVar3;
    }
  }
LAB_10151538:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_101516e0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_c [12];
  
  if ((_DAT_1051b330 & 1) == 0) {
    _DAT_1051b330 = _DAT_1051b330 | 1;
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x28))();
  _DAT_1051b324 = *puVar2;
  _DAT_1051b328 = puVar2[1];
  _DAT_1051b32c = puVar2[2];
  uVar1 = *(uint *)(param_1 + 0x4d4);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x4d4);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      iVar3 = (**(code **)(*piVar4 + 0x1c))();
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 4) + 0x98))
                  (*(undefined4 *)(param_1 + 0x4d8),&DAT_1051b324,auStack_c);
      }
    }
  }
  return &DAT_1051b324;
}



undefined4 * __fastcall FUN_101517b0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10049070();
  param_1[0x132] = C_SpriteRenderer::vftable;
  local_4 = (undefined4 *)0x40000000;
  *param_1 = C_Sprite::vftable;
  param_1[1] = C_Sprite::vftable;
  param_1[2] = C_Sprite::vftable;
  param_1[3] = C_Sprite::vftable;
  param_1[0x132] = C_Sprite::vftable;
  param_1[0x136] = 0xffffffff;
  FUN_10013060(&local_4);
  local_4 = (undefined4 *)0x3f800000;
  FUN_10013060(&local_4);
  return param_1;
}



void __thiscall FUN_10151830(int param_1,float param_2)

{
  float10 fVar1;
  
  param_2 = *(float *)(param_1 + 0x4e4) + param_2;
  FUN_10013060(&param_2);
  if ((*(float *)(param_1 + 0x50c) < *(float *)(param_1 + 0x4e4)) &&
     (0.0 < *(float *)(param_1 + 0x50c))) {
    fVar1 = (float10)FUN_103241da();
    param_2 = (float)fVar1;
    FUN_10013060(&param_2);
  }
  return;
}



void FUN_101518a0(undefined1 param_1,undefined1 param_2)

{
  FUN_10016070(&param_1);
  FUN_10013060(&param_2);
  return;
}



void __thiscall FUN_101518d0(int param_1,float param_2,float param_3)

{
  FUN_10013060(&param_3);
  param_3 = param_2;
  if (*(float *)(param_1 + 0x4f4) != param_2) {
    FUN_10013060(&param_3);
    FUN_100b8fa0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101519c0(void)

{
  if ((_DAT_1051b644 & 1) == 0) {
    _DAT_1051b644 = _DAT_1051b644 | 1;
    FUN_100c78d0(&DAT_1051b338,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1051b374,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f20(&DAT_1051b3b0,"m_hAttachedToEntity",0x4d8,4,FUN_10145000);
    FUN_100c78d0(&DAT_1051b3ec,"m_nAttachment",0x4dc,4,0,0);
    FUN_100c7640(&DAT_1051b428,"m_flScaleTime",0x4f8,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b464,"m_flSpriteScale",0x4f4,4,0,&LAB_10151980);
    FUN_100c7640(&DAT_1051b4a0,"m_flSpriteFramerate",0x4e0,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b4dc,"m_flGlowProxySize",0x500,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b518,"m_flHDRColorScale",0x504,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b554,"m_flFrame",0x4e4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b590,"m_flBrightnessTime",0x4f0,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1051b5cc,"m_nBrightness",0x4ec,4,0,0);
    FUN_10144f50(&DAT_1051b608,"m_bWorldSpaceScale",0x4fc,1);
  }
  FUN_100c7610(&DAT_1051b374,0xc,"DT_Sprite");
  return 1;
}



void __fastcall FUN_10151bc0(int param_1)

{
  undefined4 local_14;
  undefined1 local_10 [16];
  
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xffffffdf;
  FUN_10046070();
  if ((*(float *)(param_1 + 0x4e0) != 0.0) && (1.0 < *(float *)(param_1 + 0x50c))) {
    FUN_10017d30(local_10,&LAB_10151b70,0,0,0,0,0);
    FUN_10017e20(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),0);
    *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  local_14 = 0;
  FUN_10013060(&local_14);
  return;
}



void __fastcall FUN_10151d20(int *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  FUN_100b92d0(0);
  FUN_10041f60(0,0);
  local_18 = 0;
  FUN_10013060(&local_18);
  (**(code **)(*param_1 + 0x7c))();
  iVar4 = *param_1;
  uVar3 = FUN_1030e8d0();
  (**(code **)(iVar4 + 0x274))(uVar3);
  FUN_100b94e0(4,0,0);
  iVar4 = *DAT_104f31b8;
  uVar3 = (**(code **)(param_1[1] + 0x28))();
  iVar4 = (**(code **)(iVar4 + 0x20))(uVar3);
  param_1[0x143] = (int)((float)iVar4 - 1.0);
  FUN_100150a0(0x50);
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  FUN_10151bc0();
  iVar4 = FUN_10040d80();
  if ((*(float *)(iVar4 + 4) != 0.0) && (iVar4 = FUN_10040d80(), *(float *)(iVar4 + 8) == 0.0)) {
    puVar5 = (undefined4 *)FUN_10040d80();
    local_18 = *puVar5;
    uStack_10 = puVar5[1];
    uStack_14 = 0;
    FUN_10040da0(&local_18);
  }
  fVar2 = (float)param_1[0x13d];
  pfVar1 = (float *)(param_1 + 0x13d);
  fVar6 = 64.0;
  if ((fVar2 < 0.0) || (64.0 < fVar2)) {
    if (*pfVar1 <= 64.0) {
      if (0.0 <= *pfVar1) {
        iVar4 = FUN_10323720();
        fVar6 = (float)iVar4;
      }
      else {
        fVar6 = 0.0;
      }
    }
  }
  else {
    fVar6 = fVar2;
  }
  FUN_10016070((int)register0x00000010 + -0x20);
  FUN_10013060((int)register0x00000010 + -0x1c);
  FUN_10013060((int)register0x00000010 + -0x1c);
  if (*pfVar1 != fVar6) {
    FUN_10013060((int)register0x00000010 + -0x1c);
    FUN_100b8fa0();
  }
  param_1[0x145] = (int)*pfVar1;
  param_1[0x144] = (int)*pfVar1;
  param_1[0x148] = param_1[0x13b];
  param_1[0x147] = param_1[0x13b];
  return;
}



void __fastcall FUN_10151f50(short *param_1)

{
  if (*param_1 != -1) {
    (**(code **)(*DAT_104f3200 + 0x2c))(*param_1);
    *param_1 = -1;
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x34))();
    param_1[8] = 0;
    param_1[9] = 0;
  }
  return;
}



void __thiscall
FUN_10151f90(short *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  *param_4 = 1.0;
  *param_5 = 1.0;
  if (*param_1 != -1) {
    (**(code **)(*DAT_104f3200 + 0x38))(*param_1,param_4,param_5);
  }
  if (param_1[1] != -1) {
    (**(code **)(*DAT_104f3204 + 0x24))(param_1[1],param_4,param_5);
  }
  fVar1 = 1.0;
  if (*(int *)(param_1 + 2) == 0) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = 1.0 / (float)*(int *)(param_1 + 2);
  }
  if (*(int *)(param_1 + 4) != 0) {
    fVar1 = 1.0 / (float)*(int *)(param_1 + 4);
  }
  *param_2 = fVar2 * 0.5;
  *param_3 = fVar1 * 0.5;
  *param_4 = *param_4 - *param_2;
  *param_5 = *param_5 - *param_3;
  return;
}



void __thiscall FUN_10152030(short *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined *puVar2;
  
  if (*param_1 != -1) {
    (**(code **)(*DAT_104f3200 + 0x48))(*param_1,param_2);
    return;
  }
  if (param_1[1] != -1) {
    (**(code **)(*DAT_104f3204 + 0x34))(param_1[1],param_2);
    return;
  }
  puVar2 = &DAT_1051b698;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xbc))("$frame",&DAT_1051b698);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(puVar2);
  }
  return;
}



undefined4 __thiscall FUN_101520b0(ushort *param_1,char *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  char *_Str1;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float fStack_3c;
  ushort *puStack_38;
  ushort *puStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  puVar1 = param_1 + 4;
  puVar2 = param_1 + 2;
  *param_1 = 0xffff;
  param_1[1] = 0xffff;
  param_1[6] = 1;
  param_1[7] = 0;
  puVar1[0] = 1;
  puVar1[1] = 0;
  puVar2[0] = 1;
  puVar2[1] = 0;
  _Str1 = (char *)FUN_102c5270();
  if (_Str1 == (char *)0x0) {
LAB_1015210e:
    bVar6 = false;
  }
  else {
    pcStack_2c = (char *)0x101520fe;
    iVar7 = __stricmp(_Str1,"avi");
    bVar6 = true;
    if (iVar7 != 0) goto LAB_1015210e;
  }
  if (_Str1 != (char *)0x0) {
    pcStack_2c = (char *)0x10152122;
    iVar7 = __stricmp(_Str1,"bik");
    if (iVar7 == 0) {
      bVar5 = true;
      goto LAB_1015212f;
    }
  }
  bVar5 = false;
LAB_1015212f:
  if (bVar6) {
    pcStack_2c = param_2;
    pcStack_30 = (char *)0x1015214a;
    pcStack_30 = (char *)(**(code **)(*DAT_104f3200 + 0x28))();
    *param_1 = (ushort)pcStack_30;
    if ((ushort)pcStack_30 == 0xffff) {
      return 0;
    }
    puStack_34 = (ushort *)0x1015216d;
    uVar8 = (**(code **)(*DAT_104f3200 + 0x34))();
    *(undefined4 *)(param_1 + 8) = uVar8;
    fStack_3c = (float)(uint)*param_1;
    puStack_38 = puVar2;
    puStack_34 = puVar1;
    (**(code **)(*DAT_104f3200 + 0x3c))();
    uVar8 = (**(code **)(*DAT_104f3200 + 0x44))(*param_1);
  }
  else if (bVar5) {
    pcStack_2c = param_2;
    pcStack_30 = (char *)0x101521b1;
    pcStack_30 = (char *)(**(code **)(*DAT_104f3204 + 0x14))();
    param_1[1] = (ushort)pcStack_30;
    if ((ushort)pcStack_30 == 0xffff) {
      return 0;
    }
    puStack_34 = (ushort *)0x101521c9;
    uVar8 = (**(code **)(*DAT_104f3204 + 0x20))();
    *(undefined4 *)(param_1 + 8) = uVar8;
    fStack_3c = (float)(uint)param_1[1];
    puStack_38 = puVar2;
    puStack_34 = puVar1;
    (**(code **)(*DAT_104f3204 + 0x28))();
    uVar8 = (**(code **)(*DAT_104f3204 + 0x30))(param_1[1]);
  }
  else {
    pcStack_2c = "ClientEffect textures";
    pcStack_30 = param_2;
    puStack_34 = (ushort *)0x1015220e;
    piVar9 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))();
    *(int **)(param_1 + 8) = piVar9;
    puStack_34 = (ushort *)0x1015221a;
    uVar8 = (**(code **)(*piVar9 + 0x10))();
    *(undefined4 *)puVar2 = uVar8;
    puStack_34 = (ushort *)0x10152226;
    iVar7 = (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    *(int *)puVar1 = iVar7;
    puStack_34 = (ushort *)0x10152233;
    uVar8 = (**(code **)(**(int **)(param_1 + 8) + 0x18))();
  }
  *(undefined4 *)(param_1 + 6) = uVar8;
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x30))();
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xbc))("$spriteorientation",&DAT_1051b694);
  if (piVar9 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*piVar9 + 0x68))();
  }
  *(undefined4 *)(param_1 + 10) = uVar8;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xbc))("$spriteorigin",&DAT_1051b690);
  if ((piVar9 == (int *)0x0) || ((*(byte *)(piVar9 + 7) & 0xf) != 2)) {
    pcStack_2c = *(char **)puVar2;
    fStack_3c = (float)-(int)pcStack_2c * 0.5;
    fVar4 = (float)*(int *)puVar1;
    fVar3 = fVar4 * 0.5;
  }
  else {
    (**(code **)(*piVar9 + 0x70))(&fStack_3c,3);
    pcStack_2c = *(char **)puVar2;
    fStack_3c = (float)-(int)pcStack_2c * fStack_3c;
    fVar4 = (float)*(int *)puVar1;
    fVar3 = (float)puStack_38 * fVar4;
  }
  *(float *)(param_1 + 0x12) = fVar3;
  *(float *)(param_1 + 0x14) = fVar3 - fVar4;
  *(float *)(param_1 + 0x16) = fStack_3c;
  *(float *)(param_1 + 0x18) = fStack_3c + (float)(int)pcStack_2c;
  return 1;
}



void __fastcall FUN_10152310(int param_1)

{
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x18));
  return;
}



void __thiscall
FUN_10152320(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    (**(code **)*param_1)(0);
    return;
  }
  puVar1[3] = 1;
  *puVar1 = CMemberFunctor1<>::vftable;
  puVar1[2] = CMemberFunctor1<>::vftable;
  puVar1[4] = param_3;
  puVar1[5] = param_2;
  puVar1[6] = *param_4;
  (**(code **)*param_1)(puVar1);
  return;
}



void __thiscall FUN_10152380(int param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  code *pcVar4;
  undefined1 *puVar5;
  
  piVar1 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  iVar2 = (**(code **)(*piVar1 + 0x248))();
  if (iVar2 != 0) {
    puVar5 = &param_2;
    pcVar4 = FUN_10152380;
    (**(code **)(*piVar1 + 0x248))(param_1,FUN_10152380,puVar5);
    FUN_10152320(param_1,pcVar4,puVar5);
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
    return;
  }
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0xbc))
                            ("$spriteRenderMode",&DAT_1051b69c);
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x68))();
    if (iVar2 != unaff_EBX) {
      (**(code **)(*piVar3 + 0x10))(unaff_EBX);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x40))();
    }
  }
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return;
}



undefined * FUN_10152450(void)

{
  return &DAT_104b4d70;
}



undefined ** FUN_10152460(void)

{
  return &PTR_LAB_104b4da4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10152470(void)

{
  if ((_DAT_1051b8f8 & 1) == 0) {
    _DAT_1051b8f8 = _DAT_1051b8f8 | 1;
    FUN_100c78d0(&DAT_1051b6a0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1051b6dc,"baseclass",0,0,PTR_DAT_104b49f0,&LAB_100c7870);
    FUN_100c7640(&DAT_1051b718,"m_flLifeTime",0xb5c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b754,"m_flStartWidth",0xb60,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b790,"m_flEndWidth",0xb64,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b7cc,"m_flStartWidthVariance",0xb68,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b808,"m_flTextureRes",0xb6c,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051b844,"m_flMinFadeLength",0xb70,4,0,FUN_100c77d0);
    FUN_100c7690(&DAT_1051b880,"m_vecSkyboxOrigin",0xb74,0xc,0,FUN_100c77e0);
    FUN_100c7640(&DAT_1051b8bc,"m_flSkyboxScale",0xb80,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1051b6dc,9,"DT_SpriteTrail");
  return 1;
}



undefined * FUN_101525d0(void)

{
  return &DAT_104b4d8c;
}



void __fastcall thunk_FUN_10151d20(int *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  FUN_100b92d0(0);
  FUN_10041f60(0,0);
  uStack_18 = 0;
  FUN_10013060(&uStack_18);
  (**(code **)(*param_1 + 0x7c))();
  iVar4 = *param_1;
  uVar3 = FUN_1030e8d0();
  (**(code **)(iVar4 + 0x274))(uVar3);
  FUN_100b94e0(4,0,0);
  iVar4 = *DAT_104f31b8;
  uVar3 = (**(code **)(param_1[1] + 0x28))();
  iVar4 = (**(code **)(iVar4 + 0x20))(uVar3);
  param_1[0x143] = (int)((float)iVar4 - 1.0);
  FUN_100150a0(0x50);
  (**(code **)(*param_1 + 0x1ac))(0xc4a1a000);
  FUN_10151bc0();
  iVar4 = FUN_10040d80();
  if ((*(float *)(iVar4 + 4) != 0.0) && (iVar4 = FUN_10040d80(), *(float *)(iVar4 + 8) == 0.0)) {
    puVar5 = (undefined4 *)FUN_10040d80();
    uStack_18 = *puVar5;
    uStack_10 = puVar5[1];
    uStack_14 = 0;
    FUN_10040da0(&uStack_18);
  }
  fVar2 = (float)param_1[0x13d];
  pfVar1 = (float *)(param_1 + 0x13d);
  fVar6 = 64.0;
  if ((fVar2 < 0.0) || (64.0 < fVar2)) {
    if (*pfVar1 <= 64.0) {
      if (0.0 <= *pfVar1) {
        iVar4 = FUN_10323720();
        fVar6 = (float)iVar4;
      }
      else {
        fVar6 = 0.0;
      }
    }
  }
  else {
    fVar6 = fVar2;
  }
  FUN_10016070((int)register0x00000010 + -0x20);
  FUN_10013060((int)register0x00000010 + -0x1c);
  FUN_10013060((int)register0x00000010 + -0x1c);
  if (*pfVar1 != fVar6) {
    FUN_10013060((int)register0x00000010 + -0x1c);
    FUN_100b8fa0();
  }
  param_1[0x145] = (int)*pfVar1;
  param_1[0x144] = (int)*pfVar1;
  param_1[0x148] = param_1[0x13b];
  param_1[0x147] = param_1[0x13b];
  return;
}



void __fastcall FUN_101525f0(int param_1)

{
  FUN_10151080();
  if (*(int *)(param_1 + 0xb84) != 0) {
    FUN_10040fd0(*(int *)(param_1 + 0xb84));
  }
  return;
}



undefined4 * FUN_10152610(void)

{
  return &DAT_1056cffc;
}



void __thiscall FUN_10152620(int param_1,undefined4 param_2)

{
  FUN_10040af0(param_2);
  *(undefined4 *)(param_1 + 0xb2c) = *(undefined4 *)(param_1 + 0xb6c);
  *(undefined4 *)(param_1 + 0xb30) = *(undefined4 *)(param_1 + 0xb70);
  *(undefined4 *)(param_1 + 0xb34) = *(undefined4 *)(param_1 + 0xb74);
  *(undefined4 *)(param_1 + 0xb38) = *(undefined4 *)(param_1 + 0xb78);
  return;
}



void __thiscall FUN_10152670(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xb40);
  param_2[1] = *(undefined4 *)(param_1 + 0xb44);
  param_2[2] = *(undefined4 *)(param_1 + 0xb48);
  *param_3 = *(undefined4 *)(param_1 + 0xb4c);
  param_3[1] = *(undefined4 *)(param_1 + 0xb50);
  param_3[2] = *(undefined4 *)(param_1 + 0xb54);
  return;
}



void __fastcall FUN_101526b0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0xb2c)) {
    do {
      iVar6 = (*(int *)(param_1 + 0xb28) + iVar7 & 0x3fU) + 0x37;
      pfVar1 = (float *)(param_1 + iVar6 * 0x18);
      iVar7 = iVar7 + 1;
      *pfVar1 = *(float *)(param_1 + iVar6 * 0x18) - *(float *)(param_1 + 0xb34);
      pfVar1[1] = pfVar1[1] - *(float *)(param_1 + 0xb38);
      pfVar1[2] = pfVar1[2] - *(float *)(param_1 + 0xb3c);
      fVar5 = *(float *)(param_1 + 0xb40) / *(float *)(param_1 + 0xb80);
      fVar2 = *pfVar1;
      *pfVar1 = fVar2 * fVar5;
      fVar3 = pfVar1[1];
      pfVar1[1] = fVar3 * fVar5;
      fVar4 = pfVar1[2];
      pfVar1[2] = fVar4 * fVar5;
      *pfVar1 = fVar2 * fVar5 - *(float *)(param_1 + 0xb74);
      pfVar1[1] = fVar3 * fVar5 - *(float *)(param_1 + 0xb78);
      pfVar1[2] = fVar4 * fVar5 - *(float *)(param_1 + 0xb7c);
      pfVar1[5] = (pfVar1[5] / *(float *)(param_1 + 0xb80)) * *(float *)(param_1 + 0xb40);
    } while (iVar7 < *(int *)(param_1 + 0xb2c));
  }
  return;
}



void __thiscall FUN_10152760(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}



void __fastcall FUN_10152790(int param_1)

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
  float *pfVar11;
  int iVar12;
  int iVar13;
  
  pfVar11 = (float *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  fVar8 = *pfVar11;
  fVar9 = pfVar11[1];
  fVar10 = pfVar11[2];
  *(float *)(param_1 + 0xb44) = fVar8;
  *(float *)(param_1 + 0xb48) = fVar9;
  *(float *)(param_1 + 0xb4c) = fVar10;
  *(float *)(param_1 + 0xb58) = fVar10;
  *(float *)(param_1 + 0xb50) = fVar8;
  *(float *)(param_1 + 0xb54) = fVar9;
  fVar1 = *(float *)(param_1 + 0xb60);
  fVar2 = *(float *)(param_1 + 0xb64);
  if ((!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) &&
     (*(float *)(param_1 + 0xb60) < *(float *)(param_1 + 0xb64))) {
    fVar1 = *(float *)(param_1 + 0xb64);
  }
  iVar13 = 0;
  if (0 < *(int *)(param_1 + 0xb2c)) {
    do {
      iVar12 = (*(int *)(param_1 + 0xb28) + iVar13 & 0x3fU) + 0x37;
      pfVar11 = (float *)(param_1 + iVar12 * 0x18);
      fVar7 = (*(float *)(param_1 + 0x14 + iVar12 * 0x18) + fVar1) * 0.5;
      fVar2 = *pfVar11 - fVar7;
      fVar3 = pfVar11[1] - fVar7;
      fVar4 = pfVar11[2] - fVar7;
      fVar5 = *pfVar11 + fVar7;
      fVar6 = fVar7 + pfVar11[1];
      fVar7 = fVar7 + pfVar11[2];
      if (*(float *)(param_1 + 0xb44) < fVar2) {
        fVar2 = *(float *)(param_1 + 0xb44);
      }
      *(float *)(param_1 + 0xb44) = fVar2;
      if (*(float *)(param_1 + 0xb48) < fVar3) {
        fVar3 = *(float *)(param_1 + 0xb48);
      }
      *(float *)(param_1 + 0xb48) = fVar3;
      if (*(float *)(param_1 + 0xb4c) < fVar4) {
        fVar4 = *(float *)(param_1 + 0xb4c);
      }
      *(float *)(param_1 + 0xb4c) = fVar4;
      if (fVar5 < *(float *)(param_1 + 0xb50)) {
        fVar5 = *(float *)(param_1 + 0xb50);
      }
      *(float *)(param_1 + 0xb50) = fVar5;
      if (fVar6 < *(float *)(param_1 + 0xb54)) {
        fVar6 = *(float *)(param_1 + 0xb54);
      }
      *(float *)(param_1 + 0xb54) = fVar6;
      if (fVar7 < *(float *)(param_1 + 0xb58)) {
        fVar7 = *(float *)(param_1 + 0xb58);
      }
      iVar13 = iVar13 + 1;
      *(float *)(param_1 + 0xb58) = fVar7;
    } while (iVar13 < *(int *)(param_1 + 0xb2c));
  }
  *(float *)(param_1 + 0xb44) = *(float *)(param_1 + 0xb44) - fVar8;
  *(float *)(param_1 + 0xb48) = *(float *)(param_1 + 0xb48) - fVar9;
  *(float *)(param_1 + 0xb4c) = *(float *)(param_1 + 0xb4c) - fVar10;
  *(float *)(param_1 + 0xb50) = *(float *)(param_1 + 0xb50) - fVar8;
  *(float *)(param_1 + 0xb54) = *(float *)(param_1 + 0xb54) - fVar9;
  *(float *)(param_1 + 0xb58) = *(float *)(param_1 + 0xb58) - fVar10;
  return;
}



void __thiscall FUN_10152990(int param_1,int param_2)

{
  FUN_10151380(param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + -8) + 0x1ac))(0xc4a1a000);
    return;
  }
  if ((((*(float *)(param_1 + 0xb78) != *(float *)(param_1 + 0xb38)) ||
       (*(float *)(param_1 + 0xb2c) != *(float *)(param_1 + 0xb6c))) ||
      (*(float *)(param_1 + 0xb30) != *(float *)(param_1 + 0xb70))) ||
     (*(float *)(param_1 + 0xb34) != *(float *)(param_1 + 0xb74))) {
    FUN_101526b0();
  }
  return;
}



void __fastcall FUN_10152a20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar8;
  
  if (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(param_1 + 0xb30)) {
    return;
  }
  pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  fVar1 = *pfVar6;
  iVar7 = *(int *)(param_1 + 0xb2c);
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  if (iVar7 == 0) {
    pfVar6 = (float *)0x0;
  }
  else {
    pfVar6 = (float *)(param_1 + ((*(int *)(param_1 + 0xb28) + -1 + iVar7 & 0x3fU) + 0x37) * 0x18);
    if ((pfVar6 != (float *)0x0) &&
       (fVar4 = pfVar6[1] - fVar2, fVar5 = pfVar6[2] - fVar3,
       fVar5 * fVar5 + fVar4 * fVar4 + (*pfVar6 - fVar1) * (*pfVar6 - fVar1) <= 4.0))
    goto LAB_10152b8a;
  }
  if (0x3f < iVar7) {
    *(int *)(param_1 + 0xb28) = *(int *)(param_1 + 0xb28) + 1;
    *(int *)(param_1 + 0xb2c) = iVar7 + -1;
  }
  iVar7 = (*(int *)(param_1 + 0xb28) + *(int *)(param_1 + 0xb2c) & 0x3fU) + 0x37;
  *(float *)(param_1 + iVar7 * 0x18) = fVar1;
  iVar7 = param_1 + iVar7 * 0x18;
  *(float *)(iVar7 + 4) = fVar2;
  *(float *)(iVar7 + 8) = fVar3;
  *(float *)(iVar7 + 0xc) = *(float *)(param_1 + 0xb5c) + *(float *)(PTR_DAT_104aa844 + 0xc);
  fVar8 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                             (-*(float *)(param_1 + 0xb68),*(undefined4 *)(param_1 + 0xb68));
  *(float *)(iVar7 + 0x14) = (float)fVar8;
  if (pfVar6 == (float *)0x0) {
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(int *)(param_1 + 0xb2c) = *(int *)(param_1 + 0xb2c) + 1;
  }
  else {
    fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((pfVar6[1] - unaff_ESI) * (pfVar6[1] - unaff_ESI) +
                                (pfVar6[2] - fVar1) * (pfVar6[2] - fVar1) +
                                (*pfVar6 - unaff_EBX) * (*pfVar6 - unaff_EBX));
    *(float *)(iVar7 + 0x10) =
         (float)(fVar8 * (float10)*(float *)(param_1 + 0xb6c) + (float10)pfVar6[4]);
    *(int *)(param_1 + 0xb2c) = *(int *)(param_1 + 0xb2c) + 1;
  }
LAB_10152b8a:
  *(float *)(param_1 + 0xb30) =
       *(float *)(param_1 + 0xb5c) * 0.015625 + *(float *)(PTR_DAT_104aa844 + 0xc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_10152bb0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_c [12];
  
  if ((_DAT_1051b93c & 1) == 0) {
    _DAT_1051b93c = _DAT_1051b93c | 1;
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x28))();
  _DAT_1051b930 = *puVar2;
  _DAT_1051b934 = puVar2[1];
  _DAT_1051b938 = puVar2[2];
  uVar1 = *(uint *)(param_1 + 0x4d4);
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = *(uint *)(param_1 + 0x4d4);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      iVar3 = (**(code **)(*piVar4 + 0x1c))();
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 4) + 0x98))
                  (*(undefined4 *)(param_1 + 0x4d8),&DAT_1051b930,auStack_c);
      }
    }
  }
  return &DAT_1051b930;
}



void FUN_10152c80(void)

{
  FUN_10152a20();
  FUN_10152790();
  return;
}



undefined4 __fastcall FUN_10152ca0(int *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  int *piStack_274;
  int iStack_26c;
  int iStack_268;
  int iStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  int iStack_254;
  float fStack_250;
  float fStack_24c;
  int aiStack_248 [3];
  float fStack_23c;
  float fStack_238;
  undefined4 uStack_234;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CSpriteTrail::DrawModel",0,
             "Particle/Effect_Rendering",false,4);
  if (param_1[0x2ca] < 1) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 1;
  }
  piVar1 = param_1 + -1;
  if (((*(short *)((int)param_1 + 0x72) == -1) ||
      (iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))(),
      (param_1[(iVar4 >> 5) + 0x1d] & 1 << ((byte)iVar4 & 0x1f)) == 0)) ||
     ((char)param_1[0x1e] == '\0')) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  uVar5 = FUN_10323720((char)param_1[0x1c]);
  uVar5 = (**(code **)(*param_1 + 0x28))(uVar5);
  iVar4 = FUN_1001e8e0(uVar5);
  if (iVar4 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  FUN_1001e8b0(DAT_10562ccc);
  FUN_1001e890();
  FUN_10284560(piStack_274,param_1[0x2ca] + 1,*(undefined4 *)(iVar4 + 0x10),0,0);
  iVar4 = param_1[0x2ca];
  iVar3 = param_1[0x2c9];
  fStack_23c = *(float *)(PTR_DAT_104aa844 + 0xc) + (float)param_1[0x2d6];
  FUN_10152760(aiStack_248);
  fVar9 = (float10)FUN_10040a60(piVar1 + ((iVar3 + -1 + iVar4 & 0x3fU) + 0x37) * 6);
  iVar7 = 0;
  fStack_238 = (float)(fVar9 * (float10)(float)param_1[0x2da] +
                      (float10)(float)(piVar1 + ((iVar3 + -1 + iVar4 & 0x3fU) + 0x37) * 6)[4]);
  uStack_234 = 0;
  fStack_278 = (float)param_1[0x2db];
  piVar6 = (int *)0x0;
  if (-1 < param_1[0x2ca]) {
    do {
      fVar9 = (float10)fStack_278;
      fVar11 = (float10)0;
      if (iVar7 == param_1[0x2ca]) {
        piVar8 = aiStack_248;
      }
      else {
        piVar8 = piVar1 + ((param_1[0x2c9] + iVar7 & 0x3fU) + 0x37) * 6;
      }
      fVar10 = ((float10)(float)piVar8[3] - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) /
               (float10)(float)param_1[0x2d6];
      if (fVar10 <= (float10)1) {
        if (fVar10 < fVar11) {
          fVar10 = fVar11;
        }
      }
      else {
        fVar10 = (float10)1;
      }
      fStack_27c = (float)fVar10;
      fStack_260 = (float)*(byte *)(param_1 + 0x15) * 0.003921569;
      fStack_25c = (float)*(byte *)((int)param_1 + 0x55) * 0.003921569;
      fStack_258 = (float)*(byte *)((int)param_1 + 0x56) * 0.003921569;
      if (fVar11 < fVar9) {
        fVar11 = fVar10;
        if (piVar6 != (int *)0x0) {
          fVar9 = (float10)FUN_10040a60(piVar6);
          fVar9 = (float10)fStack_278 - fVar9;
          fStack_278 = (float)fVar9;
          fVar11 = (float10)fStack_27c;
        }
        if (((float10)0 < fVar9) &&
           (fVar9 = ((float10)(float)param_1[0x2db] - fVar9) / (float10)(float)param_1[0x2db],
           fVar9 < fVar11)) {
          fVar10 = fVar9;
        }
      }
      fStack_280 = (float)fVar10;
      iVar4 = (**(code **)(*piVar1 + 0x27c))();
      fStack_24c = (float)iVar4 * 0.003921569 * fStack_280;
      iStack_26c = *piVar8;
      iStack_268 = piVar8[1];
      iStack_264 = piVar8[2];
      fVar2 = (float)param_1[0x2d8];
      fStack_250 = (float)param_1[0x2d7];
      if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
        fStack_250 = (fStack_250 - (float)param_1[0x2d8]) * fStack_27c + (float)param_1[0x2d8];
      }
      fStack_250 = fStack_250 + (float)piVar8[5];
      if (fStack_250 < 0.0) {
        fStack_250 = 0.0;
      }
      iStack_254 = piVar8[4];
      FUN_10284660(&iStack_26c);
      if ((float)piVar8[3] <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
        param_1[0x2c9] = param_1[0x2c9] + 1;
        iVar7 = iVar7 + -1;
        param_1[0x2ca] = param_1[0x2ca] + -1;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar8;
    } while (iVar7 <= param_1[0x2ca]);
  }
  FUN_102844c0();
  FUN_1001e280();
  if (piStack_274 != (int *)0x0) {
    (**(code **)(*piStack_274 + 0xc))();
    (**(code **)(*piStack_274 + 4))();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10153070(void)

{
  char *pcVar1;
  
  if ((_DAT_1051b95c & 1) == 0) {
    _DAT_1051b95c = _DAT_1051b95c | 1;
    _DAT_1051b940 = "TrailPoint_t";
    _DAT_1051b948 = 0;
    _DAT_1051b94c = 0;
    _DAT_1051b950 = 0;
    _DAT_1051b954 = 0;
    _DAT_1051b958 = 0;
    pcVar1 = "TrailPoint_t";
    do {
      _DAT_1051b944 = pcVar1;
      pcVar1 = _DAT_1051b944 + 1;
    } while (*_DAT_1051b944 != '\0');
    _DAT_1051b944 = _DAT_1051b944 + -0x103beb04;
    _atexit((_func_4879 *)&LAB_10367520);
  }
  _DAT_104b4d64 = 0;
  _DAT_104b4d5c = 4;
  _DAT_104b4d58 = &DAT_104b4df4;
  return &DAT_104b4d58;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_101530f0(void)

{
  char *pcVar1;
  
  if ((_DAT_1051b97c & 1) == 0) {
    _DAT_1051b97c = _DAT_1051b97c | 1;
    _DAT_1051b960 = "C_SpriteTrail";
    _DAT_1051b968 = 0;
    _DAT_1051b96c = 0;
    _DAT_1051b970 = 0;
    _DAT_1051b974 = 0;
    _DAT_1051b978 = 0;
    pcVar1 = "C_SpriteTrail";
    do {
      _DAT_1051b964 = pcVar1;
      pcVar1 = _DAT_1051b964 + 1;
    } while (*_DAT_1051b964 != '\0');
    _DAT_1051b964 = _DAT_1051b964 + -0x103bec00;
    _atexit((_func_4879 *)&LAB_10367530);
  }
  _DAT_104b4d7c = &DAT_104a5e1c;
  _DAT_104b4d74 = 0x12;
  _DAT_104b4d70 = &DAT_104b4efc;
  return &DAT_104b4d70;
}



undefined4 * __fastcall FUN_10153180(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_101517b0();
  local_4 = (undefined4 *)0x0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 0;
  *param_1 = C_SpriteTrail::vftable;
  param_1[1] = C_SpriteTrail::vftable;
  param_1[2] = C_SpriteTrail::vftable;
  param_1[3] = C_SpriteTrail::vftable;
  param_1[0x132] = C_SpriteTrail::vftable;
  FUN_10013060(&local_4);
  if ((float)param_1[0x2dd] != 0.0) {
    param_1[0x2dd] = 0;
  }
  if ((float)param_1[0x2de] != 0.0) {
    param_1[0x2de] = 0;
  }
  if ((float)param_1[0x2df] != 0.0) {
    param_1[0x2df] = 0;
  }
  local_4 = (undefined4 *)0x3f800000;
  FUN_10013060(&local_4);
  local_4 = (undefined4 *)0xbf800000;
  FUN_10013060(&local_4);
  return param_1;
}



void __fastcall FUN_101532b0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)Plat_FloatTime();
  if ((((*(float *)(param_1 + 0x968) == -1.0) ||
       ((float10)1 <= fVar1 - (float10)*(float *)(param_1 + 0x968))) &&
      (0.0 < *(float *)(param_1 + 0x964))) && ((float10)*(float *)(param_1 + 0x964) < fVar1)) {
    *(float *)(param_1 + *(int *)(param_1 + 0x96c) * 4) =
         (float)((float10)1 / (fVar1 - (float10)*(float *)(param_1 + 0x964)));
    *(int *)(param_1 + 0x96c) = *(int *)(param_1 + 0x96c) + 1;
    if (*(int *)(param_1 + 0x96c) == 600) {
      *(undefined4 *)(param_1 + 0x96c) = 0;
      *(undefined1 *)(param_1 + 0x960) = 1;
    }
    *(float *)(param_1 + 0x968) = (float)fVar1;
    *(float *)(param_1 + 0x964) = (float)fVar1;
    return;
  }
  *(float *)(param_1 + 0x964) = (float)fVar1;
  return;
}



void FUN_10153350(void)

{
  FUN_101532b0();
  return;
}



float10 __thiscall FUN_10153360(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)0;
  iVar2 = 0x3c;
  pfVar1 = (float *)(param_2 + 8 + param_1);
  do {
    iVar2 = iVar2 + -1;
    fVar3 = fVar3 + (float10)pfVar1[-2] + (float10)pfVar1[-1] + (float10)*pfVar1 +
            (float10)pfVar1[1] + (float10)pfVar1[2] + (float10)pfVar1[3] + (float10)pfVar1[4] +
            (float10)pfVar1[5] + (float10)pfVar1[6] + (float10)pfVar1[7];
    pfVar1 = pfVar1 + 10;
  } while (iVar2 != 0);
  return fVar3 * (float10)0.0016666667;
}



void __thiscall FUN_101533a0(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  fVar1 = 1.6e+07;
  pfVar2 = (float *)(param_2 + 8 + param_1);
  iVar3 = 100;
  do {
    if (pfVar2[-2] <= fVar1) {
      fVar1 = pfVar2[-2];
    }
    if (pfVar2[-1] <= fVar1) {
      fVar1 = pfVar2[-1];
    }
    if (*pfVar2 <= fVar1) {
      fVar1 = *pfVar2;
    }
    if (pfVar2[1] <= fVar1) {
      fVar1 = pfVar2[1];
    }
    if (pfVar2[2] <= fVar1) {
      fVar1 = pfVar2[2];
    }
    if (pfVar2[3] <= fVar1) {
      fVar1 = pfVar2[3];
    }
    pfVar2 = pfVar2 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



void __thiscall FUN_10153420(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  fVar1 = -1.6e+07;
  pfVar2 = (float *)(param_2 + 8 + param_1);
  iVar3 = 100;
  do {
    if (fVar1 <= pfVar2[-2]) {
      fVar1 = pfVar2[-2];
    }
    if (fVar1 <= pfVar2[-1]) {
      fVar1 = pfVar2[-1];
    }
    if (fVar1 <= *pfVar2) {
      fVar1 = *pfVar2;
    }
    if (fVar1 <= pfVar2[1]) {
      fVar1 = pfVar2[1];
    }
    if (fVar1 <= pfVar2[2]) {
      fVar1 = pfVar2[2];
    }
    if (fVar1 <= pfVar2[3]) {
      fVar1 = pfVar2[3];
    }
    pfVar2 = pfVar2 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



undefined1 * __fastcall FUN_101534a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  float unaff_EBP;
  undefined4 unaff_ESI;
  float unaff_EDI;
  float10 fVar7;
  undefined1 *puVar8;
  float local_234;
  float local_230;
  undefined1 auStack_22c [4];
  float local_228;
  undefined1 auStack_220 [496];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x960) == '\0') {
    return (undefined1 *)0x0;
  }
  fVar7 = (float10)FUN_10153360(0);
  local_228 = (float)fVar7;
  fVar7 = (float10)FUN_101533a0(0);
  local_230 = (float)fVar7;
  fVar7 = (float10)FUN_10153420(0);
  local_234 = (float)fVar7;
  iVar3 = GetCPUInformation();
  iVar2 = *DAT_10562cc8;
  puVar8 = auStack_220;
  uVar4 = (**(code **)(iVar2 + 0x4c))(puVar8);
  (**(code **)(iVar2 + 0x50))(uVar4);
  piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  (**(code **)(*piVar5 + 0x20))(&local_234,auStack_22c);
  uVar4 = (**(code **)(*DAT_10562cd8 + 0x44))(unaff_ESI,local_234);
  FUN_102c5470(&DAT_1051b9a8,0x800,
               "PERFDATA:AvgFps=%4.2f;MinFps=%4.2f;MaxFps=%4.2f;CPUID=\"%s\";CPUGhz=%2.2f;NumCores=%d;GPUDrv=\"%s\";GPUVendor=%d;GPUDeviceID=%d;GPUDriverVersion=\"%d.%d\";DxLvl=%d;Width=%d;Height=%d"
               ,(double)unaff_EBP,(double)unaff_EDI,(double)(float)puVar8,
               *(undefined4 *)(iVar3 + 0x10),(double)*(longlong *)(iVar3 + 8) * 1e-09,
               *(undefined1 *)(iVar3 + 6),&local_230,uStack_30,uStack_2c,uStack_18,uStack_14,uVar4);
  pcVar6 = &DAT_1051b9a8;
  cVar1 = DAT_1051b9a8;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    if (((cVar1 == '\n') || (cVar1 == '\r')) || (cVar1 == ';')) {
      *pcVar6 = ' ';
    }
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  }
  *(undefined4 *)(param_1 + 0x96c) = 0;
  *(undefined1 *)(param_1 + 0x960) = 0;
  (**(code **)(*piVar5 + 0xc))();
  (**(code **)(*piVar5 + 4))();
  return &DAT_1051b9a8;
}



void FUN_10153660(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (DAT_104f3208 != (undefined4 *)0x0) {
    pcVar2 = (char *)FUN_101534a0();
    if (pcVar2 != (char *)0x0) {
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      (**(code **)*DAT_104f3208)(&DAT_10372001,1,pcVar3 + (1 - (int)(pcVar2 + 1)),pcVar2);
    }
  }
  return;
}



undefined2 * __thiscall FUN_101536b0(int param_1,ushort param_2)

{
  if ((DAT_1051c1d4 & 1) == 0) {
    DAT_1051c1d4 = DAT_1051c1d4 | 1;
    DAT_1051c1cc = 0xffff;
    DAT_1051c1ce = 0xffff;
    DAT_1051c1d0 = 0xffff;
    DAT_1051c1d2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1051c1cc;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_10153710(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051c1cc;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051c1cc;
        uVar1 = DAT_1051c1cc;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_10153820(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101536b0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101536b0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101536b0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101536b0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101536b0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101536b0(param_2);
    psVar4 = (short *)FUN_101536b0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101536b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101536b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10153910(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101536b0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101536b0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101536b0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101536b0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101536b0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101536b0(param_2);
    iVar3 = FUN_101536b0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101536b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101536b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_10153a10(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1051c1cc;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1051c1cc;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10153b10(int param_1)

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
         (puVar4 = (ushort *)FUN_101536b0(local_4), *puVar4 != uVar7)) {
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



void __fastcall FUN_10153bd0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1051c1d4;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1051c1cc = 0xffff;
      DAT_1051c1ce = 0xffff;
      DAT_1051c1d0 = 0xffff;
      DAT_1051c1d2 = 1;
      DAT_1051c1d4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1051c1cc;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1051c1cc = 0xffff;
      DAT_1051c1ce = 0xffff;
      DAT_1051c1d0 = 0xffff;
      DAT_1051c1d2 = 1;
      DAT_1051c1d4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1051c1cc;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10153c80(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101536b0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101536b0(param_2);
    uVar5 = DAT_1051c1d4;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
        DAT_1051c1d4 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1051c1cc;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
        DAT_1051c1d4 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1051c1cc;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
        DAT_1051c1d4 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101536b0(param_2);
    uVar5 = DAT_1051c1d4;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
        DAT_1051c1d4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1051c1cc;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
        DAT_1051c1d4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1051c1cc;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10153e30(int param_1,uint param_2)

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
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1051c1cc;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1051c1cc;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1051c1cc;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051c1cc;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051c1cc;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1051c1d4 & 1) == 0) {
        DAT_1051c1d4 = DAT_1051c1d4 | 1;
        DAT_1051c1cc = 0xffff;
        DAT_1051c1ce = 0xffff;
        DAT_1051c1d0 = 0xffff;
        DAT_1051c1d2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1051c1cc;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1051c1d4 & 1) == 0) {
          DAT_1051c1d4 = DAT_1051c1d4 | 1;
          DAT_1051c1cc = 0xffff;
          DAT_1051c1ce = 0xffff;
          DAT_1051c1d0 = 0xffff;
          DAT_1051c1d2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051c1cc;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1051c1d4 & 1) == 0) {
          DAT_1051c1d4 = DAT_1051c1d4 | 1;
          DAT_1051c1cc = 0xffff;
          DAT_1051c1ce = 0xffff;
          DAT_1051c1d0 = 0xffff;
          DAT_1051c1d2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051c1cc;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10154250:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1051c1d4 & 1) == 0) {
            DAT_1051c1d4 = DAT_1051c1d4 | 1;
            DAT_1051c1cc = 0xffff;
            DAT_1051c1ce = 0xffff;
            DAT_1051c1d0 = 0xffff;
            DAT_1051c1d2 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1051c1cc;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1051c1d4 & 1) == 0) {
            DAT_1051c1d4 = DAT_1051c1d4 | 1;
            DAT_1051c1cc = 0xffff;
            DAT_1051c1ce = 0xffff;
            DAT_1051c1d0 = 0xffff;
            DAT_1051c1d2 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1051c1cc;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10153820(uVar8);
            if ((DAT_1051c1d4 & 1) == 0) {
              DAT_1051c1d4 = DAT_1051c1d4 | 1;
              DAT_1051c1cc = 0xffff;
              DAT_1051c1ce = 0xffff;
              DAT_1051c1d0 = 0xffff;
              DAT_1051c1d2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1051c1cc;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1051c1d4 & 1) == 0) {
              DAT_1051c1d4 = DAT_1051c1d4 | 1;
              DAT_1051c1cc = 0xffff;
              DAT_1051c1ce = 0xffff;
              DAT_1051c1d0 = 0xffff;
              DAT_1051c1d2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1051c1cc;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10153910(uVar6);
        }
      }
      else {
        if ((DAT_1051c1d4 & 1) == 0) {
          DAT_1051c1d4 = DAT_1051c1d4 | 1;
          DAT_1051c1cc = 0xffff;
          DAT_1051c1ce = 0xffff;
          DAT_1051c1d0 = 0xffff;
          DAT_1051c1d2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1051c1cc;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1051c1d4 & 1) == 0) {
          DAT_1051c1d4 = DAT_1051c1d4 | 1;
          DAT_1051c1cc = 0xffff;
          DAT_1051c1ce = 0xffff;
          DAT_1051c1d0 = 0xffff;
          DAT_1051c1d2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051c1cc;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10154250;
        if ((DAT_1051c1d4 & 1) == 0) {
          DAT_1051c1d4 = DAT_1051c1d4 | 1;
          DAT_1051c1cc = 0xffff;
          DAT_1051c1ce = 0xffff;
          DAT_1051c1d0 = 0xffff;
          DAT_1051c1d2 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1051c1cc;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1051c1d4 & 1) == 0) {
          DAT_1051c1d4 = DAT_1051c1d4 | 1;
          DAT_1051c1cc = 0xffff;
          DAT_1051c1ce = 0xffff;
          DAT_1051c1d0 = 0xffff;
          DAT_1051c1d2 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1051c1cc;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10153910(uVar8);
          if ((DAT_1051c1d4 & 1) == 0) {
            DAT_1051c1d4 = DAT_1051c1d4 | 1;
            DAT_1051c1cc = 0xffff;
            DAT_1051c1ce = 0xffff;
            DAT_1051c1d0 = 0xffff;
            DAT_1051c1d2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1051c1cc;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1051c1d4 & 1) == 0) {
            DAT_1051c1d4 = DAT_1051c1d4 | 1;
            DAT_1051c1cc = 0xffff;
            DAT_1051c1ce = 0xffff;
            DAT_1051c1d0 = 0xffff;
            DAT_1051c1d2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1051c1cc;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10153820(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_10154410(int param_1)

{
  FUN_10153b10();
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



void __thiscall FUN_10154470(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10153e30(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10153e30(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10153e30(param_2);
  return;
}



void __fastcall FUN_101544e0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10153bd0(); uVar1 != 0xffff; uVar1 = FUN_10153c80((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10153b10();
  return;
}



undefined4 __thiscall FUN_10154530(int *param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  int local_8 [2];
  
  if (param_2 == 0) {
    uVar1 = 0xffff;
  }
  else {
    local_8[0] = param_2;
    uVar1 = FUN_10153a10(local_8);
    uVar1 = uVar1 & 0xffff;
  }
  if (((int)uVar1 < *(int *)(*param_1 + 8)) && ((ushort)uVar1 <= *(ushort *)(*param_1 + 0x16))) {
    puVar2 = (ushort *)FUN_101536b0(uVar1);
    if (*puVar2 != (ushort)uVar1) {
      return *(undefined4 *)(uVar1 * 0x10 + 0xc + *(int *)(*param_1 + 4));
    }
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_101545a0(int *param_1,uint param_2)

{
  ushort *puVar1;
  
  if (((int)(param_2 & 0xffff) < *(int *)(*param_1 + 8)) &&
     ((ushort)param_2 <= *(ushort *)(*param_1 + 0x16))) {
    puVar1 = (ushort *)FUN_101536b0(param_2);
    if (*puVar1 != (ushort)param_2) {
      return *(undefined4 *)((param_2 & 0xffff) * 0x10 + 8 + *(int *)(*param_1 + 4));
    }
  }
  return 0;
}



void FUN_101545f0(void)

{
  FUN_101544e0();
  return;
}



undefined4 __thiscall FUN_10154600(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10153710(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_10154470((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 * __fastcall FUN_10154670(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10001310(0x1c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    *(undefined2 *)(piVar1 + 4) = 0xffff;
    *(undefined2 *)(piVar1 + 5) = 0xffff;
    *(undefined2 *)((int)piVar1 + 0x12) = 0;
    *(undefined2 *)((int)piVar1 + 0x16) = 0xffff;
    piVar1[6] = piVar1[1];
    if (*piVar1 == 0) {
      *piVar1 = (int)&LAB_100035f0;
      *param_1 = piVar1;
      return param_1;
    }
  }
  *param_1 = piVar1;
  return param_1;
}



void FUN_101546d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = FUN_10003590(param_1);
  local_4 = param_2;
  FUN_10154600(&local_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_10154730(int *param_1,int *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int local_4;
  
  iVar2 = param_1[0x15];
  local_4 = param_1[0xe];
  iVar4 = 0;
  iVar5 = param_1[0xd];
  if (iVar2 != 0) {
    if ((iVar2 < param_1[4]) && (*param_2 == param_1[4] + -1)) {
      *param_2 = 0;
      iVar4 = param_1[4] / param_1[0x15] + 1;
    }
    else {
      iVar4 = *param_2 / iVar2;
      *param_2 = *param_2 - iVar2 * iVar4;
    }
    iVar2 = param_1[0x14] + iVar4 * 8;
    iVar5 = *(int *)(iVar2 + (int)param_1);
    local_4 = *(int *)(iVar2 + 4 + (int)param_1);
  }
  if (iVar5 == -1) {
    return 0;
  }
  if (iVar5 == 0) {
    local_4 = local_4 + (int)param_1;
  }
  else {
    iVar2 = FUN_10156400(iVar5);
    if (iVar2 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = iVar2 + local_4;
    }
  }
  if (param_1[0x15] != 0) {
    iVar2 = iVar4 + 1;
    iVar1 = param_1[4] / param_1[0x15] + 2;
    if (iVar2 < iVar1) {
      piVar3 = (int *)(param_1[0x14] + iVar2 * 8 + (int)param_1);
      do {
        if (*piVar3 != iVar5) {
          iVar2 = *(int *)(param_1[0x14] + iVar2 * 8 + (int)param_1);
          if ((iVar2 != -1) && (iVar2 != 0)) {
            FUN_10156400(iVar2);
          }
          break;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 2;
      } while (iVar2 < iVar1);
    }
  }
  if (local_4 == 0) {
    if (0 < iVar4) {
      iVar2 = 0;
      if ((_DAT_1051c214 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_1051c21c)) {
        Plat_FloatTime((int)param_1 + *param_1 + 0xc,param_1[1] + (int)param_1,iVar4,iVar5);
        Msg();
      }
    }
    iVar4 = iVar4 + -1;
    if (-1 < iVar4) {
      do {
        iVar5 = *(int *)((int)param_1 + param_1[0x14] + iVar4 * 8);
        local_4 = *(int *)((int)param_1 + param_1[0x14] + 4 + iVar4 * 8);
        if (iVar5 == -1) {
LAB_10154894:
          local_4 = 0;
        }
        else {
          piVar3 = param_1;
          if (iVar5 != 0) {
            piVar3 = (int *)FUN_10156400(iVar5);
            if (piVar3 == (int *)0x0) goto LAB_10154894;
          }
          local_4 = local_4 + (int)piVar3;
          if (local_4 != 0) {
            *param_2 = param_1[0x15] + -1;
            break;
          }
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
  }
  *param_3 = 0.0;
  if (local_4 == 0) {
    if (iVar4 < 1) {
      fVar6 = (float10)Plat_FloatTime();
      param_1[0x18] = (int)(float)fVar6;
      *param_3 = 1.0;
    }
    iVar2 = 0;
    if ((_DAT_1051c214 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (1 < *(int *)((iVar2 + 3) * 0x10 + DAT_1051c21c)) {
      Plat_FloatTime((int)param_1 + *param_1 + 0xc,param_1[1] + (int)param_1,iVar4,iVar5);
      Msg();
    }
  }
  else if ((float)param_1[0x18] != 0.0) {
    fVar7 = (float10)Plat_FloatTime();
    fVar7 = fVar7 - (float10)(float)param_1[0x18];
    fVar6 = (float10)0;
    if ((!NAN(fVar6) && !NAN(fVar7)) && fVar6 < fVar7 != (fVar6 == fVar7)) {
      fVar7 = ((float10)0.2 - fVar7) * (float10)5.0;
      if (fVar7 <= (float10)1) {
        if (fVar7 < fVar6) {
          fVar7 = (float10)0;
        }
      }
      else {
        fVar7 = (float10)1;
      }
      fVar8 = fVar7 * fVar7 * fVar7;
      *param_3 = (float)((float10)3.0 * fVar7 * fVar7 - (fVar8 + fVar8));
    }
    if (fVar6 == (float10)*param_3) {
      param_1[0x18] = (int)(float)fVar6;
      return local_4;
    }
    iVar2 = 0;
    if ((_DAT_1051c214 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (1 < *(int *)((iVar2 + 3) * 0x10 + DAT_1051c21c)) {
      fVar6 = (float10)Plat_FloatTime((double)*param_3,(int)param_1 + *param_1 + 0xc,
                                      param_1[1] + (int)param_1,iVar4,iVar5);
      Msg("[%8.3f] stall blend %.2f on %s:%s:%d:%d\n",(double)fVar6);
      return local_4;
    }
  }
  return local_4;
}



int __thiscall FUN_10154a60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
LAB_10154a6a:
    return param_2 * 0x98 + iVar1 + param_1;
  }
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_10154a6a;
    iVar1 = FUN_10156400(*(int *)(param_1 + 0x34));
    if (iVar1 != 0) {
      return param_2 * 0x98 + *(int *)(param_1 + 0x44) + iVar1;
    }
  }
  return 0;
}



int __thiscall FUN_10154ac0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      return param_2 * 0x30 + *(int *)(param_1 + 0x4c) + param_1;
    }
    iVar1 = FUN_10156400(*(int *)(param_1 + 0x34));
    if (iVar1 != 0) {
      return param_2 * 0x30 + iVar1 + *(int *)(param_1 + 0x4c);
    }
  }
  return 0;
}



uint __thiscall FUN_10154b10(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    iVar1 = *param_1;
    return (uint)*(byte *)((param_2 + -1) * *(int *)(iVar1 + 0xf8) + *(int *)(iVar1 + 0xfc) + iVar1
                           + -1 + param_3);
  }
  return param_3;
}



undefined4 __thiscall FUN_10154b50(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 8) == '\0') {
    return 1;
  }
  if ((*(int *)(param_1 + 0x28) == *param_2) && (*(int *)(param_1 + 0x2c) == param_2[1])) {
    return 1;
  }
  return 0;
}



void FUN_10154b80(undefined4 param_1)

{
  FUN_10154730(param_1,&param_1);
  return;
}



undefined4 __fastcall FUN_10154ba0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    return *(undefined4 *)(param_1 + 0xf0);
  }
  iVar1 = FUN_101563c0();
  return *(undefined4 *)(iVar1 + 0x3c);
}



undefined4 __fastcall FUN_10154bc0(int *param_1)

{
  if (param_1[1] == 0) {
    return *(undefined4 *)(*param_1 + 0xbc);
  }
  return *(undefined4 *)(param_1[1] + 0x14);
}



undefined4 __fastcall FUN_10154be0(int *param_1)

{
  if (param_1[1] == 0) {
    return *(undefined4 *)(*param_1 + 300);
  }
  return *(undefined4 *)(param_1[1] + 0x50);
}



undefined4 __fastcall FUN_10154c00(int *param_1)

{
  if (param_1[1] == 0) {
    return *(undefined4 *)(*param_1 + 0xf0);
  }
  return *(undefined4 *)(param_1[1] + 0x3c);
}



undefined4 __fastcall FUN_10154c20(int *param_1)

{
  if (param_1[1] == 0) {
    return *(undefined4 *)(*param_1 + 0x140);
  }
  return *(undefined4 *)(param_1[1] + 0x8c);
}



void __thiscall FUN_10155260(int *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST1;
  float fVar14;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  
  _memset(param_3,0,*(int *)(*param_1 + 0x104) * 4);
  iVar5 = *param_1;
  iStack_8c = 0;
  if (0 < *(int *)(iVar5 + 0x114)) {
    fVar12 = (float10)1;
    iStack_90 = 0;
    fVar13 = (float10)0;
    do {
      iVar6 = *(int *)(iVar5 + 0x118) + iStack_90;
      iStack_88 = *(int *)(iVar6 + 4 + iVar5);
      puVar8 = (undefined4 *)(*(int *)(iVar6 + 8 + iVar5) + iVar6 + iVar5);
      pfVar9 = (float *)register0x00000010;
      fVar11 = fVar13;
      if (iStack_88 != 0) {
        do {
          switch(*puVar8) {
          case 1:
            pfVar9 = pfVar9 + -1;
            *pfVar9 = (float)fVar13;
            fVar13 = (float10)(float)puVar8[1];
            break;
          case 2:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar13 = (float10)*(float *)(param_2 +
                                        *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5)
                                        * 4);
            pfVar9 = pfVar9 + -1;
            break;
          case 3:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar13 = (float10)*(float *)((int)param_3 + iVar7 * 4);
            pfVar9 = pfVar9 + -1;
            break;
          case 4:
            fVar13 = fVar13 + (float10)*pfVar9;
            pfVar9 = pfVar9 + 1;
            break;
          case 5:
            fVar13 = (float10)*pfVar9 - fVar13;
            pfVar9 = pfVar9 + 1;
            break;
          case 6:
            fVar13 = fVar13 * (float10)*pfVar9;
            pfVar9 = pfVar9 + 1;
            break;
          case 7:
            if (fVar13 <= (float10)0.0001) {
              pfVar9 = pfVar9 + 1;
              fVar13 = fVar11;
            }
            else {
              fVar14 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              fVar13 = (float10)fVar14 / fVar13;
            }
            break;
          case 8:
            fVar13 = -fVar13;
            break;
          case 0xd:
            fVar14 = *pfVar9;
            if ((float10)fVar14 < fVar13) {
LAB_101551fc:
              pfVar9 = pfVar9 + 1;
            }
            else {
              pfVar9 = pfVar9 + 1;
              fVar13 = (float10)fVar14;
            }
            break;
          case 0xe:
            fVar14 = *pfVar9;
            if (fVar13 < (float10)fVar14) goto LAB_101551fc;
            pfVar9 = pfVar9 + 1;
            fVar13 = (float10)fVar14;
            break;
          case 0xf:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar14 = -1.0;
            uVar1 = *(undefined4 *)
                     (param_2 + *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar13 = fVar11;
            goto LAB_10154e3f;
          case 0x10:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar14 = (float)fVar11;
            uVar1 = *(undefined4 *)
                     (param_2 + *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar13 = fVar12;
            fVar12 = fVar11;
LAB_10154e3f:
            fVar13 = (float10)FUN_10030af0(uVar1,fVar14,(float)fVar13,(float)fVar12,(float)fVar13);
            fVar11 = (float10)0;
            fVar12 = (float10)1;
            pfVar9 = pfVar9 + -1;
            break;
          case 0x11:
            iVar7 = FUN_10323720();
            fVar14 = *(float *)(param_2 +
                               *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar4 = pfVar9[3];
            fVar2 = pfVar9[1];
            fVar3 = *pfVar9;
            iVar7 = *(int *)(*(int *)(iVar5 + 0x110) + puVar8[1] * 0x14 + 8 + iVar5);
            if (((!NAN(fVar14) && !NAN(fVar4)) && fVar14 < fVar4 != (fVar14 == fVar4)) ||
               (fVar3 <= fVar14)) {
              fVar13 = extraout_ST1;
LAB_10154f4d:
              fVar12 = extraout_ST0;
              fVar11 = extraout_ST1;
            }
            else {
              if (pfVar9[2] <= fVar14) {
                if (fVar14 <= fVar2) {
                  fVar13 = extraout_ST0;
                  goto LAB_10154f4d;
                }
                fVar12 = extraout_ST0;
                fVar13 = extraout_ST1;
              }
              else {
                fVar2 = fVar4;
                fVar3 = pfVar9[2];
                fVar12 = extraout_ST1;
                fVar13 = extraout_ST0;
              }
              fVar13 = (float10)FUN_10030af0(fVar14,fVar2,fVar3,(float)fVar12,(float)fVar13);
              fVar11 = (float10)0;
              fVar12 = (float10)1;
            }
            pfVar9 = pfVar9 + 4;
            fVar13 = (float10)*(float *)(param_2 + iVar7 * 4) * fVar13;
            goto LAB_10155086;
          case 0x12:
            iVar7 = puVar8[1] + -1;
            if (iVar7 != 0) {
              do {
                fVar13 = fVar13 * (float10)*pfVar9;
                pfVar9 = pfVar9 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            break;
          case 0x13:
            fVar10 = (float10)*pfVar9;
            iVar7 = puVar8[1];
            while( true ) {
              iVar7 = iVar7 + -1;
              pfVar9 = pfVar9 + 1;
              if (iVar7 == 0) break;
              fVar10 = fVar10 * (float10)*pfVar9;
            }
            fVar13 = (fVar12 - fVar10) * fVar13;
            break;
          case 0x14:
            iVar7 = *(int *)(iVar5 + 0x110) + puVar8[1] * 0x14;
            fVar12 = (float10)FUN_10030af0(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),(float)fVar11,
                                           (float)fVar12);
            iVar7 = FUN_10323720();
            iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
            fVar13 = (float10)FUN_10030af0(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),0,0x3f800000);
            iVar7 = FUN_10323720();
            if (-1 < iVar7) {
              iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
              fVar11 = (float10)FUN_10030af0(*(undefined4 *)
                                              (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                             *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                             *(undefined4 *)(iVar7 + 0x10 + iVar5),0xbf800000,
                                             0x3f800000);
              if ((float10)0 < fVar11) {
                fVar13 = ((float10)1 - (float10)(float)fVar12) * ((float10)1 - fVar11) *
                         (float10)(float)fVar13;
                goto LAB_10155083;
              }
            }
            fVar13 = ((float10)1 - (float10)(float)fVar12) * (float10)(float)fVar13;
            goto LAB_10155083;
          case 0x15:
            iVar7 = *(int *)(iVar5 + 0x110) + puVar8[1] * 0x14;
            fVar12 = (float10)FUN_10030af0(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),(float)fVar11,
                                           (float)fVar12);
            fVar14 = (float)fVar12;
            iVar7 = FUN_10323720();
            iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
            fVar12 = (float10)FUN_10030af0(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),0,0x3f800000);
            fVar4 = (float)fVar12;
            iVar7 = FUN_10323720();
            if (iVar7 < 0) {
              fVar13 = (float10)fVar4 * (float10)fVar14;
            }
            else {
              iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
              fVar12 = (float10)FUN_10030af0(*(undefined4 *)
                                              (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                             *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                             *(undefined4 *)(iVar7 + 0x10 + iVar5),0xbf800000,
                                             0x3f800000);
              if (fVar12 < (float10)0) {
                fVar13 = (fVar12 + (float10)1) * (float10)fVar4 * (float10)fVar14;
              }
              else {
                fVar13 = (float10)fVar4 * (float10)fVar14;
              }
            }
LAB_10155083:
            fVar12 = (float10)1;
            fVar11 = (float10)0;
            pfVar9 = pfVar9 + 2;
LAB_10155086:
          }
          puVar8 = puVar8 + 2;
          iStack_88 = iStack_88 + -1;
        } while (iStack_88 != 0);
      }
      iStack_90 = iStack_90 + 0xc;
      *(float *)((int)param_3 + *(int *)(iVar6 + iVar5) * 4) = (float)fVar13;
      iStack_8c = iStack_8c + 1;
      fVar13 = fVar11;
    } while (iStack_8c < *(int *)(iVar5 + 0x114));
  }
  return;
}



int __thiscall FUN_10155270(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    return *(int *)(param_1 + 0xf4) + param_2 * 0x5c + param_1;
  }
  iVar1 = FUN_101563c0();
  iVar2 = FUN_101563e0();
  return *(int *)(*(int *)(iVar1 + 0x30) + 4 + param_2 * 8) * 0x5c + *(int *)(iVar2 + 0xf4) + iVar2;
}



uint FUN_101552d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10155270(param_1);
  iVar3 = FUN_101563c0();
  if (iVar3 == 0) {
    return *(uint *)(iVar2 + 8);
  }
  uVar1 = *(uint *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x30) + param_1 * 8) * 0x90 + 0x18 +
                            *(int *)(iVar3 + 0x58)) + *(int *)(iVar2 + 8) * 4);
  return -(uint)(uVar1 != 0xffffffff) & uVar1;
}



void __thiscall FUN_10155320(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  if (*(int *)(param_1 + 0x150) != 0) {
    iVar1 = FUN_101563c0();
    iVar2 = 1;
    if (1 < *(int *)(iVar1 + 100)) {
      do {
        FUN_101563e0();
        FUN_10155320(param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(iVar1 + 100));
    }
  }
  return;
}



int __thiscall FUN_10155380(int *param_1,int param_2)

{
  CThreadFastMutex *this;
  int *piVar1;
  code *pcVar2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  char *pcVar6;
  
  if ((param_1 == (int *)0x0) && (DAT_1051c1e4 < 5)) {
    Warning("Call to NULL CStudioHdr::GroupStudioHdr()\n");
    DAT_1051c1e4 = DAT_1051c1e4 + 1;
  }
  if (param_1[7] == *(int *)param_1[8]) goto LAB_1015541d;
  this = (CThreadFastMutex *)(param_1 + 9);
  DVar4 = GetCurrentThreadId();
  if (DVar4 == *(DWORD *)this) {
LAB_101553d5:
    param_1[10] = param_1[10] + 1;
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
    if (iVar5 == 0) goto LAB_101553d5;
    CThreadFastMutex::Lock(this,DVar4,1);
  }
  if (*(int *)param_1[8] != param_1[7]) {
    _memset((void *)param_1[2],0,param_1[5] * 4);
    param_1[7] = *(int *)param_1[8];
  }
  piVar1 = param_1 + 10;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
LAB_1015541d:
  if ((-1 < param_2) && (param_2 < param_1[5])) {
    iVar5 = *(int *)(param_1[2] + param_2 * 4);
    if (iVar5 == 0) {
      iVar5 = FUN_101563e0();
      *(int *)(param_1[2] + param_2 * 4) = iVar5;
    }
    return iVar5;
  }
  if (*param_1 == 0) {
    pcVar6 = "<<null>>";
  }
  else {
    pcVar6 = (char *)(*param_1 + 0xc);
  }
  if (DAT_1051c1e0 < 5) {
    Warning("Invalid index passed to CStudioHdr(%s)::GroupStudioHdr(): %d, but max is %d [%d]\n",
            pcVar6,param_2,param_1[5]);
    DAT_1051c1e0 = DAT_1051c1e0 + 1;
  }
  cVar3 = Plat_IsInDebugSession();
  if (cVar3 == '\0') {
    return *param_1;
  }
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}



undefined4 __fastcall FUN_101554a0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[1] == 0) {
    return *param_1;
  }
  uVar1 = FUN_10155380();
  return uVar1;
}



undefined4 __fastcall FUN_101554d0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[1] == 0) {
    return *param_1;
  }
  uVar1 = FUN_10155380();
  return uVar1;
}



int __thiscall FUN_10155500(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] == 0) {
    iVar2 = *param_1;
    if ((param_2 < 0) || (*(int *)(iVar2 + 0xb4) <= param_2)) {
      param_2 = 0;
    }
    return *(int *)(iVar2 + 0xb8) + param_2 * 100 + iVar2;
  }
  iVar1 = FUN_10155380(*(undefined4 *)(*(int *)(param_1[1] + 0x1c) + param_2 * 8));
  iVar2 = *(int *)(*(int *)(param_1[1] + 0x1c) + 4 + param_2 * 8);
  if ((iVar2 < 0) || (*(int *)(iVar1 + 0xb4) <= iVar2)) {
    iVar2 = 0;
  }
  return *(int *)(iVar1 + 0xb8) + iVar2 * 100 + iVar1;
}



int __thiscall FUN_10155580(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_2) {
    if (param_1[1] == 0) {
      iVar2 = *(int *)(*param_1 + 0xbc);
    }
    else {
      iVar2 = *(int *)(param_1[1] + 0x14);
    }
    if (param_2 < iVar2) goto LAB_101555a5;
  }
  param_2 = 0;
LAB_101555a5:
  if (param_1[1] == 0) {
    iVar2 = *param_1;
    if ((param_2 < 0) || (*(int *)(iVar2 + 0xbc) <= param_2)) {
      param_2 = 0;
    }
    return param_2 * 0xd4 + *(int *)(iVar2 + 0xc0) + iVar2;
  }
  iVar1 = FUN_10155380(*(undefined4 *)(*(int *)(param_1[1] + 8) + 8 + param_2 * 0x10));
  iVar2 = *(int *)(*(int *)(param_1[1] + 8) + 0xc + param_2 * 0x10);
  if ((iVar2 < 0) || (*(int *)(iVar1 + 0xbc) <= iVar2)) {
    iVar2 = 0;
  }
  return iVar2 * 0xd4 + *(int *)(iVar1 + 0xc0) + iVar1;
}



int __thiscall FUN_10155620(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return param_3;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x40 + *(int *)(*(int *)(param_1 + 4) + 0x58)) + param_3 * 4);
}



int __thiscall FUN_10155660(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return param_3;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x2c + *(int *)(*(int *)(param_1 + 4) + 0x58)) + param_3 * 4);
}



int __thiscall FUN_101556a0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0x130) + param_2 * 0x14 + *param_1;
  }
  iVar2 = *(int *)(param_1[1] + 0x44);
  puVar1 = (undefined4 *)(iVar2 + param_2 * 8);
  if (*(int *)(iVar2 + param_2 * 8) == 0) {
    return *(int *)(*param_1 + 0x130) + puVar1[1] * 0x14 + *param_1;
  }
  iVar2 = FUN_10155380(*puVar1);
  return *(int *)(iVar2 + 0x130) + *(int *)(*(int *)(param_1[1] + 0x44) + 4 + param_2 * 8) * 0x14 +
         iVar2;
}



int __thiscall FUN_10155720(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return param_3;
  }
  if (param_3 == -1) {
    return -1;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x68 + *(int *)(*(int *)(param_1 + 4) + 0x58)) + param_3 * 4);
}



int __thiscall FUN_10155770(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10155580(param_2);
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(iVar1 + 0x70) == 0)) {
    return *(int *)(iVar1 + 0x70);
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x7c + *(int *)(*(int *)(param_1 + 4) + 0x58)) + -4 +
                 *(int *)(iVar1 + 0x70) * 4) + 1;
}



int __thiscall FUN_101557c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10155580(param_2);
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(iVar1 + 0x74) == 0)) {
    return *(int *)(iVar1 + 0x74);
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x7c + *(int *)(*(int *)(param_1 + 4) + 0x58)) + -4 +
                 *(int *)(iVar1 + 0x74) * 4) + 1;
}



int __thiscall FUN_10155810(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0xf4) + param_2 * 0x5c + *param_1;
  }
  iVar1 = FUN_10155380(*(undefined4 *)(*(int *)(param_1[1] + 0x30) + param_2 * 8));
  return *(int *)(*(int *)(param_1[1] + 0x30) + 4 + param_2 * 8) * 0x5c + *(int *)(iVar1 + 0xf4) +
         iVar1;
}



uint __thiscall FUN_10155870(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1[1] == 0) {
    return *(uint *)(param_2 * 0x5c + *(int *)(*param_1 + 0xf4) + 8 + *param_1);
  }
  iVar1 = *(int *)(*(int *)(param_1[1] + 0x30) + param_2 * 8);
  iVar2 = *(int *)(param_1[1] + 0x58);
  iVar4 = FUN_10155810(param_2);
  uVar3 = *(uint *)(*(int *)(iVar1 * 0x90 + iVar2 + 0x18) + *(int *)(iVar4 + 8) * 4);
  return -(uint)(uVar3 != 0xffffffff) & uVar3;
}



char * __thiscall FUN_101558d0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar1 = *param_1;
    return (char *)(*(int *)(*(int *)(iVar1 + 0x100) + param_2 * 4 + iVar1) + iVar1);
  }
  if (param_2 + -1 < *(int *)(iVar1 + 0x78)) {
    iVar1 = FUN_10155380(*(undefined4 *)(*(int *)(iVar1 + 0x6c) + -8 + param_2 * 8));
    return (char *)(*(int *)(*(int *)(iVar1 + 0x100) +
                             *(int *)(*(int *)(param_1[1] + 0x6c) + -4 + param_2 * 8) * 4 + iVar1) +
                   iVar1);
  }
  return "Invalid node";
}



int __fastcall FUN_10155940(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0xc4);
  }
  iVar2 = *(int *)(*param_1 + 0xc4);
  iVar3 = 1;
  if (1 < *(int *)(param_1[1] + 100)) {
    do {
      iVar1 = FUN_10155380(iVar3);
      if (*(int *)(iVar1 + 0xc4) <= iVar2) {
        iVar2 = *(int *)(iVar1 + 0xc4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1[1] + 100));
  }
  return iVar2;
}



void __thiscall FUN_10155990(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(*param_1 + 0xc4) = param_2;
  if ((param_1[1] != 0) && (iVar1 = 1, 1 < *(int *)(param_1[1] + 100))) {
    do {
      FUN_10155380(iVar1);
      FUN_10155320(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1[1] + 100));
  }
  return;
}



int __thiscall FUN_101559e0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0x144) + param_2 * 0x20 + *param_1;
  }
  iVar1 = FUN_10155380(*(undefined4 *)(*(int *)(param_1[1] + 0x80) + param_2 * 8));
  return *(int *)(*(int *)(param_1[1] + 0x80) + 4 + param_2 * 8) * 0x20 + *(int *)(iVar1 + 0x144) +
         iVar1;
}



int __thiscall FUN_10155a40(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return param_3;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + 8 + param_2 * 0x10) * 0x90 + 0x18 +
                          *(int *)(iVar1 + 0x58)) + param_3 * 4);
}



uint __thiscall FUN_10155a80(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = param_2 + 1U >> 0x10;
  uVar3 = param_2 + 1U & 0xffff;
  if ((int)uVar1 < param_1[3]) {
    piVar2 = (int *)(*param_1 + 0xc + uVar1 * 0x14);
    do {
      if ((int)uVar3 < *piVar2) {
        return uVar1 << 0x10 | uVar3;
      }
      uVar1 = uVar1 + 1;
      uVar3 = 0;
      piVar2 = piVar2 + 5;
    } while ((int)uVar1 < param_1[3]);
  }
  return 0xffffffff;
}



int __thiscall FUN_10155ad0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_102f4740((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_10155b5f;
    _memmove((void *)((param_2 + param_3) * 0x10 + iVar4),(void *)(param_2 * 0x10 + iVar4),
             iVar1 * 0x10);
  }
  if (0 < param_3) {
    iVar1 = param_2 << 4;
    iVar4 = param_3;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xffffffff;
        puVar2[1] = 0xffffffff;
        puVar2[2] = 0xffffffff;
        puVar2[3] = 0xffffffff;
      }
      iVar1 = iVar1 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
LAB_10155b5f:
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar4 = param_2 << 4;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar4);
      *puVar3 = *param_4;
      puVar3[1] = param_4[1];
      puVar3[2] = param_4[2];
      puVar2 = param_4 + 3;
      param_4 = param_4 + 4;
      iVar4 = iVar4 + 0x10;
      param_3 = param_3 + -1;
      puVar3[3] = *puVar2;
    } while (param_3 != 0);
  }
  return param_2;
}



int __thiscall FUN_10155ba0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return 0;
  }
  *(int *)(param_1 + 4) = param_2;
  uVar1 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_1015baf0(0,uVar1,0);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return param_2;
}



uint __thiscall FUN_10155c00(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *local_4;
  
  iVar1 = param_2;
  local_4 = param_1;
  cVar3 = FUN_1000c820(param_2,&param_2,&local_4);
  iVar2 = param_2;
  if (cVar3 == '\0') {
    uVar4 = FUN_10223570(*(undefined4 *)(*param_1 + param_2 * 0x14 + 0xc),iVar1);
    return uVar4 | iVar2 << 0x10;
  }
  return param_2 << 0x10 | (uint)local_4;
}



int * __thiscall FUN_10155c60(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2[3];
  param_1[3] = 0;
  FUN_10155ad0(0,iVar4,0);
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar1 = *param_2 + iVar3;
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      *puVar2 = *(undefined4 *)(*param_2 + iVar3);
      puVar2[1] = *(undefined4 *)(iVar1 + 4);
      puVar2[2] = *(undefined4 *)(iVar1 + 8);
      iVar3 = iVar3 + 0x10;
      iVar4 = iVar4 + -1;
      puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
    } while (iVar4 != 0);
  }
  return param_1;
}



void __thiscall FUN_10155cc0(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[5] = 0;
  if (*param_1 != 0) {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*param_3 + 0x9c))(0);
      param_1[8] = (int)piVar1;
      param_1[7] = *piVar1 + -1;
    }
    if (*(int *)(*param_1 + 0x150) != 0) {
      uVar2 = FUN_101563c0();
      FUN_10155ba0(uVar2);
    }
    if (param_1[0xe] < *(int *)(*param_1 + 0x9c)) {
      FUN_1015baf0(param_1[0xe],*(int *)(*param_1 + 0x9c) - param_1[0xe],0);
    }
    if (param_1[0x13] < *(int *)(*param_1 + 0x9c)) {
      FUN_1015baf0(param_1[0x13],*(int *)(*param_1 + 0x9c) - param_1[0x13],0);
    }
    iVar3 = 0;
    if (0 < *(int *)(*param_1 + 0x9c)) {
      iVar4 = 0;
      do {
        *(undefined4 *)(param_1[0xb] + iVar3 * 4) =
             *(undefined4 *)(*(int *)(*param_1 + 0xa0) + iVar4 + 0xa0 + *param_1);
        *(undefined4 *)(param_1[0x10] + iVar3 * 4) =
             *(undefined4 *)(*(int *)(*param_1 + 0xa0) + iVar4 + 4 + *param_1);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xd8;
      } while (iVar3 < *(int *)(*param_1 + 0x9c));
    }
  }
  return;
}



bool __fastcall FUN_10155db0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(*param_1 + 0x150) == 0) || (param_1[1] != 0)) {
    return true;
  }
  uVar1 = FUN_101563c0();
  iVar2 = FUN_10155ba0(uVar1);
  return iVar2 != 0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_10155de0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int local_30 [4];
  int local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  undefined1 *local_10;
  int local_c;
  char local_5;
  
  if (*param_1 == 0) {
    iVar4 = *param_2;
    iVar6 = param_2[1];
    param_1[10] = iVar4;
    param_1[0xb] = iVar6;
    local_14 = param_1;
    if ((*(int *)(iVar4 + 0x150) != 0) && (iVar6 == 0)) {
      uStack_40 = (uint *)0x10155e17;
      uStack_40 = (uint *)FUN_101563c0();
      iStack_44 = 0x10155e1f;
      iVar4 = FUN_10155ba0();
      if (iVar4 == 0) {
        return;
      }
    }
    iVar4 = param_2[1];
    *(undefined1 *)(param_1 + 2) = 1;
    local_5 = '\0';
    if (iVar4 == 0) {
      local_c = *(int *)(*param_2 + 0xbc);
    }
    else {
      local_c = *(int *)(iVar4 + 0x14);
    }
    local_10 = (undefined1 *)0x0;
    if (0 < local_c) {
      do {
        puVar11 = local_10;
        iStack_44 = 0x10155e68;
        uStack_40 = (uint *)local_10;
        iVar4 = FUN_10155580();
        if ((*(uint *)(iVar4 + 0xc) & 0x1000) == 0) {
          piStack_48 = (int *)0x10155e7a;
          iStack_44 = (int)param_2;
          uStack_40 = (uint *)puVar11;
          FUN_1000c670();
        }
        piVar1 = local_14;
        if (-1 < *(int *)(iVar4 + 0x10)) {
          local_30[3] = *(int *)(iVar4 + 0x14);
          local_5 = '\x01';
          if (local_30[3] < 0) {
            local_30[3] = -local_30[3];
          }
          uStack_40 = &local_18;
          iStack_44 = (int)&local_1c;
          piStack_48 = local_30;
          piVar12 = local_14 + 3;
          local_30[1] = 0;
          local_30[2] = 1;
          uStack_4c = 0x10155ec2;
          local_30[0] = *(int *)(iVar4 + 0x10);
          cVar3 = FUN_1000c820();
          if (cVar3 == '\0') {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = local_1c << 0x10 | local_18;
          }
          uVar7 = uVar5 >> 0x10;
          if ((int)uVar7 < piVar1[6]) {
            puVar11 = local_10;
            if ((int)(uVar5 & 0xffff) < *(int *)(*piVar12 + 0xc + uVar7 * 0x14)) {
              iVar6 = (uVar5 & 0xffff) * 0x10 + *(int *)(*piVar12 + uVar7 * 0x14);
              iVar4 = *(int *)(iVar4 + 0x14);
              piVar1 = (int *)(iVar6 + 8);
              *piVar1 = *piVar1 + 1;
              if (iVar4 < 0) {
                iVar4 = -iVar4;
              }
              piVar1 = (int *)(iVar6 + 0xc);
              *piVar1 = *piVar1 + iVar4;
              goto LAB_10155f1f;
            }
          }
          uStack_40 = (uint *)local_30;
          iStack_44 = 0x10155f1c;
          FUN_10155c00();
        }
LAB_10155f1f:
        piVar1 = local_14;
        local_10 = (undefined1 *)((int)puVar11 + 1);
      } while ((int)local_10 < local_c);
      if (local_5 != '\0') {
        piVar12 = local_14 + 3;
        uVar5 = 0;
        uStack_40 = (uint *)0xffffffff;
        local_18 = 0;
        iStack_44 = 0x10155f4c;
        local_10 = (undefined1 *)FUN_10155a80();
LAB_10155f4c:
        uVar7 = (uint)local_10 >> 0x10;
        if ((int)uVar7 < piVar1[6]) {
          if (*(int *)(*piVar12 + 0xc + uVar7 * 0x14) <= (int)((uint)local_10 & 0xffff))
          goto LAB_10155fd5;
          puVar8 = (uint *)(((uint)local_10 & 0xffff) * 0x10 + *(int *)(*piVar12 + uVar7 * 0x14));
          puVar8[1] = uVar5;
          uVar5 = uVar5 + puVar8[2];
          if ((int)local_18 <= (int)*puVar8) {
            local_18 = *puVar8;
          }
          uVar7 = (int)local_10 + 1U >> 0x10;
          uVar9 = (int)local_10 + 1U & 0xffff;
          local_1c = uVar5;
          if ((int)uVar7 < piVar1[6]) {
            piVar13 = (int *)(*piVar12 + 0xc + uVar7 * 0x14);
            do {
              if ((int)uVar9 < *piVar13) {
                local_10 = (undefined1 *)(uVar7 << 0x10 | uVar9);
                goto LAB_10155f4c;
              }
              uVar7 = uVar7 + 1;
              uVar9 = 0;
              piVar13 = piVar13 + 5;
            } while ((int)uVar7 < piVar1[6]);
          }
          local_10 = (undefined1 *)0xffffffff;
          goto LAB_10155f4c;
        }
LAB_10155fd5:
        uStack_40 = (uint *)(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar5 * 4));
        iStack_44 = 0x10155fed;
        local_20 = FUN_10001310();
        local_14[1] = uVar5;
        *local_14 = local_20;
        uVar5 = local_18 * 4 + 0x13 & 0xfffffff0;
        uStack_40 = (uint *)0x10156013;
        iVar4 = -uVar5;
        *(uint *)((int)local_30 + iVar4 + -0x10) = uVar5;
        *(undefined4 *)((int)local_30 + iVar4 + -0x14) = 0;
        *(int *)((int)local_30 + iVar4 + -0x18) = (int)local_30 + iVar4 + -0xc;
        local_10 = (undefined1 *)((int)local_30 + iVar4 + -0xc);
        *(undefined4 *)((int)local_30 + iVar4 + -0x1c) = 0x10156021;
        _memset(*(void **)((int)local_30 + iVar4 + -0x18),*(int *)((int)local_30 + iVar4 + -0x14),
                *(size_t *)((int)local_30 + iVar4 + -0x10));
        local_18 = 0;
        do {
          uVar5 = local_18;
          *(uint *)((int)local_30 + iVar4 + -0x10) = local_18;
          *(undefined4 *)((int)local_30 + iVar4 + -0x14) = 0x10156039;
          uVar7 = FUN_10155580();
          local_14 = *(int **)(uVar7 + 0x10);
          local_1c = uVar7;
          if (-1 < (int)local_14) {
            *(undefined4 *)((int)local_30 + iVar4 + -0x10) = 0x10156051;
            uVar5 = FUN_102ca4c0();
            if (*(char *)((int)piVar1 + 0x22) == '\0') {
              uVar5 = uVar5 % (uint)piVar1[6];
            }
            else {
              uVar5 = piVar1[9] & uVar5;
            }
            puVar14 = (undefined4 *)(*piVar12 + uVar5 * 0x14);
            uVar9 = puVar14[3];
            uVar10 = 0;
            if (0 < (int)uVar9) {
              puVar14 = (undefined4 *)*puVar14;
              do {
                if ((int *)*puVar14 == local_14) break;
                uVar10 = uVar10 + 1;
                puVar14 = puVar14 + 4;
              } while ((int)uVar10 < (int)uVar9);
              uVar7 = local_1c;
            }
            if (uVar10 == uVar9) {
              uVar10 = 0xffffffff;
            }
            else {
              uVar10 = uVar5 << 0x10 | uVar10;
            }
            puVar2 = (undefined2 *)
                     (local_20 +
                     (*(int *)((uVar10 & 0xffff) * 0x10 +
                               *(int *)(*piVar12 + (uVar10 >> 0x10) * 0x14) + 4) +
                     *(int *)(local_10 + *(int *)(uVar7 + 0x10) * 4)) * 4);
            *puVar2 = (undefined2)local_18;
            iVar6 = *(int *)(uVar7 + 0x14);
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            puVar2[1] = (short)iVar6;
            *(int *)(local_10 + *(int *)(uVar7 + 0x10) * 4) =
                 *(int *)(local_10 + *(int *)(uVar7 + 0x10) * 4) + 1;
            uVar5 = local_18;
          }
          local_18 = uVar5 + 1;
        } while ((int)local_18 < local_c);
      }
    }
  }
  return;
}



void __thiscall FUN_10156100(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 2) = 0;
  if (*param_1 != 0) {
    FUN_100012f0(*param_1);
    *param_1 = 0;
  }
  iVar3 = param_1[6];
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = param_1[3] + iVar2;
      iVar2 = iVar2 + 0x14;
      iVar3 = iVar3 + -1;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    } while (iVar3 != 0);
  }
  FUN_10155de0(param_2);
  return;
}



int __thiscall FUN_10156150(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10315520((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_101561ec;
    _memmove((void *)(iVar3 + (param_2 + param_3) * 0x14),(void *)(iVar3 + param_2 * 0x14),
             iVar1 * 0x14);
  }
  if (0 < param_3) {
    iVar3 = param_2 * 0x14;
    iVar1 = param_3;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
      }
      iVar3 = iVar3 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_101561ec:
  if ((param_4 != 0) && (0 < param_3)) {
    do {
      FUN_10155c60(param_4);
      param_4 = param_4 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_2;
}



int * __thiscall FUN_10156230(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_1014a530();
  FUN_10156150(param_1[3],param_2,0);
  uVar1 = param_2;
  if (0 < (int)param_2) {
    do {
      *(undefined4 *)(*param_1 + iVar2 + 0xc) = 0;
      FUN_10155ad0(0,param_4,0);
      *(undefined4 *)(iVar2 + 8 + *param_1) = param_3;
      iVar2 = iVar2 + 0x14;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  bVar3 = (param_2 & param_2 - 1) == 0;
  *(bool *)((int)param_1 + 0x16) = bVar3;
  param_1[6] = -(uint)bVar3 & param_2 - 1;
  return param_1;
}



int __fastcall FUN_101562b0(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  FUN_10156230(8,0,0);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 **)(param_1 + 0x20) = (undefined4 *)(param_1 + 0x1c);
  FUN_10155cc0();
  return param_1;
}



int __fastcall FUN_10156330(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  FUN_10156230(8,0,0);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 **)(param_1 + 0x20) = (undefined4 *)(param_1 + 0x1c);
  FUN_10155cc0();
  return param_1;
}



undefined4 __fastcall FUN_101563c0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_104f31b8 + 0x5c))(param_1);
  return uVar1;
}



void __fastcall FUN_101563e0(undefined4 *param_1)

{
  (**(code **)(*DAT_104f31b8 + 0x54))(*param_1);
  return;
}



void __thiscall FUN_10156400(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_104f31b8 + 0x60))(param_1,param_2);
  return;
}



void __thiscall FUN_10156420(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_104f31b8 + 0x90))(param_1,param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10156440(float *param_1,undefined4 param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  
  param_1[3] = *param_4;
  param_1[4] = param_4[1];
  param_1[5] = param_4[2];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  (*(code *)PTR_FUN_104d4da8)();
  FUN_101f3320(param_2);
  fVar6 = (float10)FUN_1000ba50(param_2);
  iVar5 = 0;
  if ((_DAT_1051c2d4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1051c2dc);
  *param_1 = (float)((float10)fVar2 * fVar6) * fVar1 * param_5;
  param_1[1] = (float)((float10)fVar3 * fVar6) * fVar1 * param_5;
  param_1[2] = param_5 * (float)(fVar6 * (float10)fVar4) * fVar1;
  return;
}



void __thiscall
FUN_10156510(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    param_1[9] = 0xffffffff;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_1[9] = *puVar1;
  }
  if (param_3 == (int *)0x0) {
    if (param_2 == (int *)0x0) {
      param_1[10] = 0xffffffff;
    }
    else {
      puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
      param_1[10] = *puVar1;
    }
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_3 + 8))();
    param_1[10] = *puVar1;
  }
  param_1[0xb] = param_7;
  param_1[0xf] = param_9;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = param_8;
  param_1[0xc] = param_7;
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  param_1[2] = param_4[2];
  param_1[3] = *param_5;
  param_1[4] = param_5[1];
  param_1[5] = param_5[2];
  param_1[6] = *param_6;
  param_1[7] = param_6[1];
  param_1[8] = param_6[2];
  param_1[0x11] = 0xffffffff;
  return;
}



void __fastcall FUN_101565d0(undefined4 *param_1)

{
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  *param_1 = DAT_1056cff0;
  param_1[1] = DAT_1056cff4;
  param_1[2] = DAT_1056cff8;
  param_1[3] = DAT_1056cff0;
  param_1[4] = DAT_1056cff4;
  param_1[5] = DAT_1056cff8;
  param_1[6] = DAT_1056cff0;
  param_1[7] = DAT_1056cff4;
  param_1[8] = DAT_1056cff8;
  param_1[0x11] = 0xffffffff;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10156650(void)

{
  _DAT_1051c36c = 0;
  DAT_1051c388 = 0xffffffff;
  _DAT_1051c374 = 0x7f7fffff;
  _DAT_1051c364 = 0xffffffff;
  _DAT_1051c368 = 0xffffffff;
  DAT_1051c378 = 0;
  _DAT_1051c370 = 0;
  _DAT_1051c37c = 0;
  _DAT_1051c384 = 0xffffffff;
  DAT_1051c340 = DAT_1056cff0;
  DAT_1051c344 = DAT_1056cff4;
  DAT_1051c348 = DAT_1056cff8;
  DAT_1051c354 = DAT_1056cff8;
  _DAT_1051c360 = DAT_1056cff8;
  DAT_1051c34c = DAT_1056cff0;
  _DAT_1051c358 = DAT_1056cff0;
  DAT_1051c350 = DAT_1056cff4;
  _DAT_1051c35c = DAT_1056cff4;
  return;
}



void FUN_101566e0(void)

{
  if (((DAT_1051c388 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4) + 4) !=
       DAT_1051c388 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4) == 0)) {
    return;
  }
  FUN_10156650();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10156720(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_2 != (int *)0x0) {
    if ((DAT_1051c388 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4) + 4) !=
        DAT_1051c388 >> 0xc)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4);
    }
    if (param_2 != piVar6) {
      if (((DAT_1051c388 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4) + 4) ==
           DAT_1051c388 >> 0xc)) &&
         (*(int *)(PTR_DAT_104aad70 + (DAT_1051c388 & 0xfff) * 0x10 + 4) != 0)) {
        FUN_10156650();
      }
      fVar1 = param_1[0xe];
      fVar2 = param_1[10];
      fVar3 = param_1[0xf];
      if ((fVar2 == -NAN) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + ((uint)fVar2 & 0xfff) * 0x10 + 4) + 4) !=
          (uint)fVar2 >> 0xc)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(PTR_DAT_104aad70 + ((uint)fVar2 & 0xfff) * 0x10 + 4);
      }
      fVar2 = param_1[9];
      if ((fVar2 == -NAN) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + ((uint)fVar2 & 0xfff) * 0x10 + 4) + 4) !=
          (uint)fVar2 >> 0xc)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(PTR_DAT_104aad70 + ((uint)fVar2 & 0xfff) * 0x10 + 4);
      }
      puVar5 = (uint *)(**(code **)(*param_2 + 8))();
      DAT_1051c388 = *puVar5;
      FUN_10156510(uVar8,uVar7,&DAT_1056cff0,&DAT_1056cff0,&DAT_1056cff0,0,fVar1,fVar3);
    }
    DAT_1051c378 = DAT_1051c378 | (uint)param_1[0xe];
    _DAT_1051c36c = param_1[0xb] + _DAT_1051c36c;
    DAT_1051c340 = *param_1 + DAT_1051c340;
    DAT_1051c344 = param_1[1] + DAT_1051c344;
    DAT_1051c348 = param_1[2] + DAT_1051c348;
    DAT_1051c34c = param_1[3];
    DAT_1051c350 = param_1[4];
    DAT_1051c354 = param_1[5];
    _DAT_1051c358 = param_1[6];
    _DAT_1051c35c = param_1[7];
    _DAT_1051c360 = param_1[8];
    if (_DAT_1051c370 <= param_1[0xc]) {
      _DAT_1051c370 = param_1[0xc];
    }
    _DAT_1051c384 = param_1[0x11];
    cVar4 = (**(code **)(*DAT_104f2cf0 + 0x4c))(param_1[0xe]);
    if ((((cVar4 == '\0') && (DAT_1051c378 != 0)) &&
        ((cVar4 = FUN_10022970(&DAT_1056cff0), cVar4 != '\0' ||
         (cVar4 = FUN_10022970(&DAT_1056cff0), cVar4 != '\0')))) &&
       (DAT_1051c278 = DAT_1051c278 + 1, DAT_1051c278 < 10)) {
      cVar4 = FUN_10022970(&DAT_1056cff0);
      if (cVar4 != '\0') {
        Warning("AddMultiDamage:  g_MultiDamage.GetDamageForce() == vec3_origin\n");
      }
      cVar4 = FUN_10022970(&DAT_1056cff0);
      if (cVar4 != '\0') {
        Warning("AddMultiDamage:  g_MultiDamage.GetDamagePosition() == vec3_origin\n");
      }
    }
  }
  return;
}



int __thiscall
FUN_10156a20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  FUN_10156510(param_2,param_3,&DAT_1056cff0,&DAT_1056cff0,&DAT_1056cff0,param_4,param_5,param_6);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10156a70(void)

{
  char *pcVar1;
  
  if ((_DAT_1051c298 & 1) == 0) {
    _DAT_1051c298 = _DAT_1051c298 | 1;
    _DAT_1051c27c = "CTakeDamageInfo";
    _DAT_1051c284 = 0;
    _DAT_1051c288 = 0;
    _DAT_1051c28c = 0;
    _DAT_1051c290 = 0;
    _DAT_1051c294 = 0;
    pcVar1 = "CTakeDamageInfo";
    do {
      _DAT_1051c280 = pcVar1;
      pcVar1 = _DAT_1051c280 + 1;
    } while (*_DAT_1051c280 != '\0');
    _DAT_1051c280 = _DAT_1051c280 + -0x103bf468;
    _atexit((_func_4879 *)&LAB_10367570);
  }
  _DAT_104b5c60 = 0;
  _DAT_104b5c58 = 0xc;
  _DAT_104b5c54 = &DAT_104b5cbc;
  return &DAT_104b5c54;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10156af0(void)

{
  char *pcVar1;
  
  if ((_DAT_1051c2b8 & 1) == 0) {
    _DAT_1051c2b8 = _DAT_1051c2b8 | 1;
    _DAT_1051c29c = "CMultiDamage";
    _DAT_1051c2a4 = 0;
    _DAT_1051c2a8 = 0;
    _DAT_1051c2ac = 0;
    _DAT_1051c2b0 = 0;
    _DAT_1051c2b4 = 0;
    pcVar1 = "CMultiDamage";
    do {
      _DAT_1051c2a0 = pcVar1;
      pcVar1 = _DAT_1051c2a0 + 1;
    } while (*_DAT_1051c2a0 != '\0');
    _DAT_1051c2a0 = _DAT_1051c2a0 + -0x103bf458;
    _atexit((_func_4879 *)&LAB_10367580);
  }
  _DAT_104b5c78 = &DAT_104b5c54;
  _DAT_104b5c70 = 1;
  _DAT_104b5c6c = &DAT_104b5f64;
  return &DAT_104b5c6c;
}



undefined ** FUN_10156b80(void)

{
  return &PTR_LAB_104b5f9c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10156c20(void)

{
  if ((_DAT_1051c444 & 1) == 0) {
    _DAT_1051c444 = _DAT_1051c444 | 1;
    FUN_100c78d0(&DAT_1051c390,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1051c3cc,"baseclass",0,0,PTR_DAT_104af160,&LAB_100c7870);
    FUN_100c7730(&DAT_1051c408,"teamplayroundbased_gamerules_data",0,0,&DAT_1051c720,&LAB_10156bf0);
  }
  FUN_100c7610(&DAT_1051c3cc,2,"DT_TeamplayRoundBasedRulesProxy");
  return 1;
}



void FUN_10156cb0(undefined4 param_1)

{
  int *piVar1;
  
  FUN_10040af0(param_1);
  piVar1 = (int *)___RTDynamicCast(DAT_104f2cf0,0,&C_GameRules::RTTI_Type_Descriptor,
                                   &C_TeamplayRoundBasedRules::RTTI_Type_Descriptor,0);
  (**(code **)(*piVar1 + 0xbc))(param_1);
  return;
}



void FUN_10156cf0(undefined4 param_1)

{
  int *piVar1;
  
  FUN_100497e0(param_1);
  piVar1 = (int *)___RTDynamicCast(DAT_104f2cf0,0,&C_GameRules::RTTI_Type_Descriptor,
                                   &C_TeamplayRoundBasedRules::RTTI_Type_Descriptor,0);
  (**(code **)(*piVar1 + 0xc0))(param_1);
  return;
}



byte * __thiscall FUN_10156d30(byte *param_1,byte *param_2)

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
    if (*(int *)pbVar3 != *(int *)pbVar1) goto LAB_10156d59;
    uVar4 = uVar4 - 4;
    pbVar1 = pbVar1 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_10156db6:
    iVar2 = 0;
  }
  else {
LAB_10156d59:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar1;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_10156db6;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar1[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_10156db6;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar1[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar1[3], iVar5 == 0))
          goto LAB_10156db6;
        }
      }
    }
    iVar2 = 1;
    if (iVar5 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 != 0) {
    FUN_10245e20();
    *(int *)param_1 = *(int *)param_2;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10156e00(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [11];
  char *pcStack_58;
  undefined1 *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_1051c718 & 1) == 0) {
    _DAT_1051c718 = _DAT_1051c718 | 1;
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined1 *)0x0;
    pcStack_58 = "should_never_see_this";
    apcStack_84[10] = &DAT_1051c448;
    apcStack_84[9] = (char *)0x10156e30;
    FUN_100c78d0();
    apcStack_84[9] = &LAB_10156dd0;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x4;
    apcStack_84[6] = (char *)0x28;
    apcStack_84[5] = "m_iRoundState";
    apcStack_84[4] = &DAT_1051c484;
    apcStack_84[3] = (char *)0x10156e4a;
    FUN_100c78d0();
    apcStack_84[3] = (char *)0x1;
    apcStack_84[2] = (char *)0x38;
    apcStack_84[1] = "m_bInWaitingForPlayers";
    apcStack_84[0] = &DAT_1051c4c0;
    FUN_10144f50();
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined1 *)0x30;
    pcStack_58 = "m_iWinningTeam";
    apcStack_84[10] = &DAT_1051c4fc;
    apcStack_84[9] = "j";
    FUN_100c78d0();
    apcStack_84[9] = (char *)0x0;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x1;
    apcStack_84[6] = (char *)0x2c;
    apcStack_84[5] = "m_bInOvertime";
    apcStack_84[4] = &DAT_1051c538;
    apcStack_84[3] = "j";
    FUN_100c78d0();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x2d;
    FUN_100c78d0(&DAT_1051c574,"m_bInSetup");
    pcStack_48 = (char *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x1;
    puStack_54 = (undefined1 *)0x2e;
    pcStack_58 = "m_bSwitchedTeamsThisRound";
    apcStack_84[10] = &DAT_1051c5b0;
    apcStack_84[9] = (char *)0x10156ebf;
    FUN_100c78d0();
    apcStack_84[9] = (char *)0x1;
    apcStack_84[8] = (char *)0x39;
    apcStack_84[7] = "m_bAwaitingReadyRestart";
    apcStack_84[6] = &DAT_1051c5ec;
    apcStack_84[5] = (char *)0x10156ed2;
    FUN_10144f50();
    apcStack_84[5] = (char *)0x4;
    apcStack_84[4] = (char *)0x3c;
    apcStack_84[3] = "m_flRestartRoundTime";
    apcStack_84[2] = &DAT_1051c628;
    apcStack_84[1] = (char *)0x10156ee5;
    FUN_10144f80();
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x40;
    FUN_10144f80(&DAT_1051c664,"m_flMapResetTime");
    pcStack_48 = (char *)0x4;
    uStack_4c = 0x44;
    puStack_54 = local_3c;
    pcStack_50 = "m_flNextRespawnWave[0]";
    pcStack_58 = (char *)0x10156f0e;
    puVar1 = (undefined4 *)FUN_10144f80();
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1051c6a0,"m_flNextRespawnWave",0x44,4,0x20);
    puVar1 = (undefined4 *)FUN_100c7640(local_3c,"m_TeamRespawnWaveTimes[0]",0xc4,4,0,FUN_100c77d0);
    pcStack_48 = &LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_1051c6dc,"m_TeamRespawnWaveTimes",0xc4,4,0x20);
  }
  pcStack_48 = "DT_TeamplayRoundBasedRules";
  uStack_4c = 0xb;
  pcStack_50 = &DAT_1051c484;
  puStack_54 = (undefined1 *)0x10156f9d;
  FUN_100c7610();
  return 1;
}



undefined4 FUN_10156fb0(void)

{
  return 1;
}



undefined1 FUN_10156fc0(void)

{
  return 0;
}



undefined ** FUN_10156fd0(void)

{
  return &PTR_LAB_104b6030;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10156fe0(void)

{
  if ((_DAT_1051ca98 & 1) == 0) {
    _DAT_1051ca98 = _DAT_1051ca98 | 1;
    FUN_100c78d0(&DAT_1051c9a8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1051c9e4,"baseclass",0,0,PTR_DAT_104a5d8c,&LAB_100c7870);
    FUN_10144f20(&DAT_1051ca20,"m_Handle",0x4c8,4,FUN_10145000);
    FUN_100c78d0(&DAT_1051ca5c,"m_bSendHandle",0x4cc,1,0,0);
  }
  FUN_100c7610(&DAT_1051c9e4,3,"DT_HandleTest");
  return 1;
}



void __fastcall FUN_10157080(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x4c0);
  if (uVar1 != 0xffffffff) {
    if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
      uVar2 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      goto LAB_101570b0;
    }
  }
  uVar2 = 0;
LAB_101570b0:
  Msg("m_bSendHandle: %d, m_Handle.Get: 0x%p\n",*(undefined1 *)(param_1 + 0x4c4),uVar2);
  return;
}



char * FUN_10157140(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = param_2;
  if (*param_1 == '\0') {
    param_2[param_3 + -1] = '\0';
    return param_2;
  }
  do {
    if (param_3 < 1) break;
    if (*param_1 == '#') {
      pcVar6 = param_1 + 1;
      pcVar4 = &DAT_1051cab8;
      cVar1 = *pcVar6;
      pcVar5 = pcVar6;
      while (('@' < cVar1 && (cVar1 < '{'))) {
        pcVar5 = pcVar5 + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar5;
      }
      *pcVar4 = '\0';
      iVar2 = FUN_1009e550(&DAT_1051cab8);
      if ((iVar2 == 0) || (pcVar4 = *(char **)(iVar2 + 0x2c), pcVar4 == (char *)0x0)) {
        *pcVar7 = *param_1;
        pcVar7 = pcVar7 + 1;
      }
      else {
        pcVar6 = pcVar5;
        if ((*pcVar4 != '#') || (iVar3 = (**(code **)(*DAT_105831b4 + 8))(pcVar4), iVar3 == 0)) {
          pcVar5 = *(char **)(iVar2 + 0x2c);
          cVar1 = *pcVar5;
          while (cVar1 != '\0') {
            pcVar5 = pcVar5 + 1;
            *pcVar7 = cVar1;
            pcVar7 = pcVar7 + 1;
            cVar1 = *pcVar5;
          }
          goto LAB_1015722f;
        }
        (**(code **)(*DAT_105831b4 + 0x10))(iVar3,pcVar7,param_3);
      }
    }
    else {
      *pcVar7 = *param_1;
      pcVar7 = pcVar7 + 1;
      pcVar6 = param_1 + 1;
LAB_1015722f:
      *pcVar7 = '\0';
    }
    param_3 = param_3 + -1;
    param_1 = pcVar6;
  } while (*pcVar6 != '\0');
  param_2[param_3 + -1] = '\0';
  return param_2;
}



void __thiscall FUN_10157270(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_2,&DAT_1051cbb8,0x400);
  return;
}



char * FUN_10157290(char *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_1 == (char *)0x0) {
    return "";
  }
  if (*param_1 == '#') {
    piVar1 = (int *)FUN_1009e550(param_1 + 1);
    if ((piVar1 != (int *)0x0) && (piVar1[0xb] != 0)) {
      if ((param_2 != (int *)0x0) && (*piVar1 < 0)) {
        *param_2 = -*piVar1;
      }
      return (char *)piVar1[0xb];
    }
  }
  return param_1;
}



undefined4 __thiscall FUN_101572e0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char unaff_BL;
  
  uVar1 = param_3;
  iVar2 = FUN_102c87e0("textureScrollVar",&DAT_10372001);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,&param_3,0);
  *(undefined4 *)(param_1 + 4) = uVar3;
  if (unaff_BL == '\0') {
    return 0;
  }
  FUN_100cd5f0(param_2,uVar1,"textureScrollRate",0x3f800000);
  FUN_100cd5f0(param_2,uVar1,"textureScrollAngle",0);
  FUN_100cd5f0(param_2,uVar1,"textureScale",0x3f800000);
  return 1;
}



void __fastcall FUN_10157380(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))(1);
  }
  return;
}



void __fastcall FUN_101573b0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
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
  
  if (param_1[1] != 0) {
    fVar5 = (float10)FUN_100cd2f0();
    fVar6 = (float10)FUN_100cd2f0();
    FUN_100cd2f0();
    fVar7 = (float10)fcos((float10)(float)fVar6 * (float10)0.017453292519943295);
    fVar7 = (float10)(float)fVar5 * fVar7 * (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
    fVar6 = (float10)fsin((float10)(float)fVar6 * (float10)0.017453292519943295);
    fVar6 = fVar6 * (float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)(float)fVar5;
    fVar5 = (float10)0;
    if (fVar7 < fVar5) {
      fVar6 = fVar7;
      iVar3 = FUN_10323720();
      fVar7 = (fVar5 - (float10)iVar3) + extraout_ST0;
      fVar5 = extraout_ST1;
    }
    if (fVar6 < fVar5) {
      fVar7 = fVar5;
      FUN_10323720();
      fVar5 = extraout_ST1_00;
    }
    iVar3 = FUN_10323720();
    fVar5 = fVar5 - (float10)iVar3;
    fVar6 = extraout_ST1_01;
    iVar3 = FUN_10323720();
    piVar1 = (int *)param_1[1];
    if ((*(byte *)(piVar1 + 7) & 0xf) == 7) {
      local_40 = (float)fVar7;
      local_2c = (float)fVar7;
      local_3c = (float)extraout_ST1_02;
      local_38 = (float)extraout_ST1_02;
      local_30 = (float)extraout_ST1_02;
      local_28 = (float)extraout_ST1_02;
      local_20 = (float)extraout_ST1_02;
      local_1c = (float)extraout_ST1_02;
      local_14 = (float)extraout_ST1_02;
      local_10 = (float)extraout_ST1_02;
      local_c = (float)extraout_ST1_02;
      local_8 = (float)extraout_ST1_02;
      local_34 = (float)fVar6;
      local_24 = (float)(extraout_ST0_00 - (float10)iVar3);
      local_18 = (float)fVar5;
      local_4 = (float)fVar5;
      (**(code **)(*piVar1 + 0x4c))(&local_40);
    }
    else {
      (**(code **)(*piVar1 + 0x28))
                ((float)fVar6,(float)(extraout_ST0_00 - (float10)iVar3),(float)extraout_ST1_02);
    }
    cVar2 = FUN_10248c10();
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar4);
    }
  }
  return;
}



void FUN_10157510(void)

{
  FUN_100cd410(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  return;
}



undefined4 __thiscall FUN_10157560(int param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_BL;
  undefined1 auStackY_ac [128];
  char cVar3;
  
  iVar1 = FUN_102c87e0("toggleTextureVar",&DAT_10372001);
  if (iVar1 == 0) {
    return 0;
  }
  cVar3 = '\0';
  uVar2 = (**(code **)(*param_2 + 0x2c))(iVar1,&param_3);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_BL != '\0') {
    iVar1 = FUN_102c87e0("toggleTextureFrameNumVar",&DAT_10372001);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_2 + 0x2c))(iVar1,auStackY_ac + 0xa8,0);
      *(undefined4 *)(param_1 + 8) = uVar2;
      if (cVar3 != '\0') {
        iVar1 = FUN_102c7ae0("toggleShouldWrap",1);
        *(bool *)(param_1 + 0xc) = iVar1 != 0;
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10157600(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (((param_2 != (undefined4 *)0x0) && ((*(byte *)((undefined4 *)param_1[1] + 7) & 0xf) == 3)) &&
     (piVar2 = (int *)(*(code *)**(undefined4 **)param_1[1])(), piVar2 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)*param_2)();
    iVar4 = (**(code **)(*piVar3 + 0x1c))();
    if (iVar4 != 0) {
      iVar5 = (**(code **)(*piVar2 + 0x14))();
      iVar6 = FUN_10040680();
      iVar4 = iVar6 % iVar5;
      if (((char)param_1[3] == '\0') && (iVar5 < iVar6)) {
        iVar4 = iVar5;
      }
      (**(code **)(*(int *)param_1[2] + 0x10))(iVar4);
      cVar1 = FUN_10248c10();
      if (cVar1 != '\0') {
        uVar7 = (**(code **)(*param_1 + 0xc))();
        FUN_10248df0(uVar7);
      }
    }
  }
  return;
}



void __fastcall FUN_10157690(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10157698. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 8) + 0x60))();
  return;
}



undefined4 * __thiscall FUN_101576c0(undefined4 *param_1,byte param_2)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = IMaterialProxy::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_10157700(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_100e45c0();
  if ((cVar1 == '\0') || (*(int *)(param_1 + 0x104) == 0)) {
    return 0;
  }
  return 1;
}



undefined4 * __thiscall FUN_10157720(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudTrain");
  *param_1 = CHudTrain::vftable;
  param_1[0xd] = CHudTrain::vftable;
  if (DAT_1051cfdc == '\0') {
    DAT_1051cfdc = '\x01';
    iVar1 = FUN_102dc8c0("CHudTrain");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101576f0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051cfdd == '\0') {
    DAT_1051cfdd = '\x01';
    iVar1 = FUN_102e28e0("CHudTrain");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101576f0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051cfde == '\0') {
    DAT_1051cfde = '\x01';
    iVar1 = FUN_102dc900("CHudTrain");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101576f0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10157810(void)

{
  if ((_DAT_1051cfe4 & 1) == 0) {
    _DAT_1051cfe4 = _DAT_1051cfe4 | 1;
    DAT_1051cfe0 = FUN_102dc8c0("CHudTrain");
    return DAT_1051cfe0;
  }
  return DAT_1051cfe0;
}



void FUN_10157840(void)

{
  FUN_102e28e0("CHudTrain");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10157850(void)

{
  if ((_DAT_1051cfec & 1) == 0) {
    _DAT_1051cfec = _DAT_1051cfec | 1;
    DAT_1051cfe8 = FUN_102dc900("CHudTrain");
    return DAT_1051cfe8;
  }
  return DAT_1051cfe8;
}



void __thiscall FUN_10157880(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_2 + 0x14);
  if (7 < iVar5) {
    uVar6 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar5 + -8;
    if (iVar5 + -8 != 0) {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
      *(uint *)(param_1 + 0x104) = uVar6;
      return;
    }
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = 0x20;
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      *(uint *)(param_1 + 0x104) = uVar6;
      return;
    }
    if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
      *(uint *)(param_1 + 0x104) = uVar6;
      return;
    }
    uVar2 = *puVar1;
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    *(uint *)(param_1 + 0x104) = uVar6;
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
      goto LAB_1015795a;
    }
    *(undefined4 *)(param_2 + 0x10) = *puVar1;
  }
  *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
LAB_1015795a:
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar4 = *(uint *)(&DAT_10464380 + iVar5 * 4);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar5;
    *(uint *)(param_2 + 0x10) = uVar3 >> ((byte)iVar5 & 0x1f);
    *(uint *)(param_1 + 0x104) = uVar6 | (uVar4 & uVar3) << ((byte)uVar2 & 0x1f);
    return;
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}



void __fastcall FUN_10157a10(int param_1)

{
  FUN_1015a7b0("Train",&LAB_101579e0);
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}



void __thiscall FUN_10157a40(int *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = param_1[3];
  if (param_1[2] < (int)(uVar2 + param_3)) {
    param_1[3] = param_1[2];
    *(undefined1 *)(param_1 + 4) = 1;
    return;
  }
  uVar4 = uVar2 & 0x1f;
  iVar5 = (int)uVar2 >> 5;
  *(uint *)(*param_1 + iVar5 * 4) =
       (&DAT_10582018)[uVar4 * 0x21 + param_3] & *(uint *)(*param_1 + iVar5 * 4) |
       param_2 << (sbyte)uVar4;
  iVar3 = 0x20 - uVar4;
  if (iVar3 < param_3) {
    puVar1 = (uint *)(*param_1 + 4 + iVar5 * 4);
    *puVar1 = (&DAT_10582018)[param_3 - iVar3] & *puVar1 | param_2 >> ((byte)iVar3 & 0x1f);
  }
  param_1[3] = param_1[3] + param_3;
  return;
}



void FUN_10157ad0(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  ushort uVar12;
  float10 fVar13;
  
  iVar7 = param_1;
  FUN_100dfdc0(param_3);
  uVar10 = *(uint *)(param_1 + 0x10);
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
