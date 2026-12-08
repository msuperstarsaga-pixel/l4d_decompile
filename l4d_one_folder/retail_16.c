          param_3 = 0;
          puVar5 = (undefined4 *)((int)register0x00000010 + iVar6 * 0x20 + 4 + iVar7 + iVar4);
          do {
            puVar12 = *(undefined4 **)(piVar14[3] + 0x48 + param_3);
            if (puVar5 != (undefined4 *)0x4) {
              puVar5[1] = 1;
              *puVar5 = 1;
              puVar5[2] = 1;
              *(undefined1 *)(puVar5 + -1) = 0;
              puVar5[3] = 8;
              puVar5[4] = 0;
              puVar5[6] = 0xffffffff;
              puVar5[5] = 0xffffffff;
            }
            pcVar1 = *(code **)*puVar12;
            *(undefined4 *)(puVar8 + -4) = 1;
            *(undefined4 **)(puVar8 + -8) = puVar5 + -1;
            puVar9 = (undefined4 *)(puVar8 + -0xc);
            puVar8 = puVar8 + -0xc;
            *puVar9 = 0x1011f845;
            cVar2 = (*pcVar1)();
            *(char *)((int)register0x00000010 + iVar6 + iVar3 + -0x34) = cVar2;
            if (cVar2 != '\0') {
              _param_5 = _param_5 + 1;
            }
            param_3 = param_3 + 0x5c;
            local_c = local_c + 1;
            iVar6 = iVar6 + 1;
            puVar5 = puVar5 + 8;
          } while (local_c < *piVar14);
          iVar11 = _param_5;
        }
        piVar14 = piVar14 + 0xc;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      if (iVar11 != 0) {
        piVar14 = *(int **)(param_1 + 0x38);
        pcVar1 = *(code **)(*piVar14 + 0x17c);
        *(int *)(puVar8 + -4) = iVar11 << 5;
        puVar10 = puVar8 + -8;
        *(undefined4 *)(puVar8 + -8) = 0x1011f89b;
        iVar3 = (*pcVar1)();
        _param_5 = 0;
        param_3 = param_2;
        do {
          iVar7 = 0;
          param_2 = 0;
          if (0 < *piVar13) {
            puVar5 = (undefined4 *)(_param_5 * 0x20 + iVar3);
            do {
              if (*local_8 != '\0') {
                _param_5 = _param_5 + 1;
                puVar12 = param_4;
                puVar15 = puVar5;
                for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar15 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar15 = puVar15 + 1;
                }
                *(undefined4 **)(piVar13[3] + 0x2c + iVar7) = puVar5;
                puVar5 = puVar5 + 8;
              }
              param_4 = param_4 + 8;
              local_8 = local_8 + 1;
              param_2 = param_2 + 1;
              iVar7 = iVar7 + 0x5c;
            } while (param_2 < *piVar13);
          }
          piVar13 = piVar13 + 0xc;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        if (iVar3 != 0) {
          pcVar1 = *(code **)(*piVar14 + 0x180);
          *(int *)(puVar10 + -4) = iVar3;
          *(undefined4 *)(puVar10 + -8) = 0x1011f91b;
          (*pcVar1)();
        }
      }
    }
  }
  return;
}



void __thiscall FUN_1011f930(int param_1,int param_2,int *param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  int iVar7;
  int *unaff_EDI;
  int iVar8;
  int unaff_retaddr;
  int iVar9;
  int *piStack_18;
  int iStack_4;
  
  if (param_5 == '\0') {
    if (*(int *)(DAT_105900bc + 0x30) != 0) {
      (**(code **)(*DAT_105c5e2c + 0x74))(*(undefined4 *)(param_1 + 0x34),0);
    }
    if (0 < param_2) {
      puVar6 = (undefined4 *)((int)param_3 + 0x1c);
      do {
        (**(code **)(*DAT_105c5e2c + 0xac))(puVar6 + -7,*puVar6,puVar6[3],0x5c,1);
        puVar6 = puVar6 + 0xc;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    (**(code **)(*DAT_105c5e2c + 0x74))(0,0);
    return;
  }
  piVar3 = *(int **)(param_1 + 0x38);
  (**(code **)(*piVar3 + 0x17c))(param_4 * 0x18);
  piVar5 = *(int **)(param_1 + 0x38);
  iVar1 = (**(code **)(*piVar5 + 0x17c))(unaff_retaddr << 4);
  iVar4 = 0;
  if (0 < unaff_retaddr) {
    piVar3 = (int *)(unaff_retaddr + 0x1c);
    param_3 = (int *)(iVar1 + 8);
    iVar9 = unaff_retaddr;
    do {
      param_3[-2] = piVar3[-7];
      param_3[-1] = piVar3[-6];
      *param_3 = iVar4;
      iVar8 = 0;
      param_3[1] = *piVar3;
      if (0 < *piVar3) {
        iVar7 = 0;
        puVar6 = (undefined4 *)(unaff_ESI + iVar4 * 0x18);
        do {
          iVar2 = piVar3[3] + iVar7;
          *puVar6 = *(undefined4 *)(piVar3[3] + iVar7);
          puVar6[1] = *(undefined4 *)(iVar2 + 4);
          puVar6[2] = *(undefined4 *)(iVar2 + 8);
          puVar6[3] = *(undefined4 *)(iVar2 + 0xc);
          puVar6[4] = *(undefined4 *)(iVar2 + 0x10);
          puVar6[5] = *(undefined4 *)(iVar2 + 0x14);
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 0x5c;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 6;
        } while (iVar8 < *piVar3);
        piVar5 = piStack_18;
        unaff_retaddr = iStack_4;
      }
      param_3 = param_3 + 4;
      piVar3 = piVar3 + 0xc;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    piVar3 = unaff_EDI;
  }
  (**(code **)(*DAT_105c5e2c + 0xb0))(unaff_retaddr,iVar1,unaff_ESI,0x201);
  if (unaff_ESI != 0) {
    (**(code **)(*piVar5 + 0x180))(unaff_ESI);
    (**(code **)(*piVar3 + 0x180))(unaff_ESI);
  }
  return;
}



void FUN_1011faf0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = (param_2 - param_1) / 0x5c;
  iVar3 = iVar1 / 2;
  if (0 < iVar3) {
    puVar2 = (undefined4 *)(iVar3 * 0x5c + 0x3c + param_1);
    do {
      iVar3 = iVar3 + -1;
      FUN_1011e980(param_1,iVar3,iVar1,puVar2[-0x26],puVar2[-0x25],puVar2[-0x24],puVar2[-0x23],
                   puVar2[-0x22],puVar2[-0x21],puVar2[-0x20],puVar2[-0x1f],puVar2[-0x1e],
                   puVar2[-0x1d],puVar2[-0x1c],puVar2[-0x1b],puVar2[-0x1a],puVar2[-0x19],
                   puVar2[-0x18],puVar2[-0x17],puVar2[-0x16],puVar2[-0x15],puVar2[-0x14],
                   puVar2[-0x13],*(undefined2 *)(puVar2 + -0x12),puVar2[-0x11],
                   *(undefined1 *)(puVar2 + -0x10),param_3);
      puVar2 = puVar2 + -0x17;
    } while (0 < iVar3);
  }
  return;
}



undefined4 * __fastcall FUN_1011fbf0(undefined4 *param_1)

{
  FUN_1010d7d0(0);
  param_1[3] = &PTR_LAB_103fd004;
  *param_1 = &PTR_LAB_103fd044;
  param_1[3] = &PTR_FUN_103fd038;
  FUN_102e6210();
  FUN_10121400();
  FUN_102d7c00(0,0,1);
  param_1[0x12] = 0;
  param_1[0xf] = param_1 + 0x13;
  param_1[0x11] = 0xffffffff;
  param_1[0x10] = 0x400;
  param_1[0x414] = 0x80;
  param_1[0x415] = 0xffffffff;
  param_1[0x416] = 0;
  param_1[0x413] = param_1 + 0x417;
  param_1[0xa18] = 0x400;
  param_1[0xa19] = 0xffffffff;
  param_1[0xa1a] = 0;
  param_1[0xa17] = param_1 + 0xa1b;
  param_1[0x1e1c] = 0x400;
  param_1[0x1e1b] = param_1 + 0x1e1f;
  param_1[0x1e1d] = 0xffffffff;
  param_1[0x1e1e] = 0;
  *(undefined1 *)((int)param_1 + 0x1e889) = 0;
  FUN_102e6270(0x100000,0x8000,0,0x20);
  return param_1;
}



undefined4 __thiscall FUN_1011fcd0(undefined4 param_1,byte param_2)

{
  FUN_1011ece0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1011fcf0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (1 < iVar1 / 0x30) {
    do {
      FUN_1011ebb0(param_1,param_2,param_3,0);
      iVar1 = iVar1 + -0x30;
      param_2 = param_2 + -0x30;
    } while (1 < iVar1 / 0x30);
  }
  return;
}



void FUN_1011fd50(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) / 0x5c;
  if (1 < iVar1) {
    param_2 = param_2 + -0xc;
    if (iVar1 < 2) goto LAB_1011fdd9;
    do {
      iVar1 = param_2 + -0x50;
      FUN_1011d8e0(iVar1);
      FUN_1011ec20(param_1,iVar1,iVar1);
LAB_1011fdd9:
      param_2 = param_2 + -0x5c;
    } while (1 < ((0xc - param_1) + param_2) / 0x5c);
  }
  return;
}



void FUN_1011fe00(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1 * 0x30 + param_2;
  if (1 < (iVar1 - param_2) / 0x30) {
    FUN_1011e910(param_2,iVar1,&LAB_1011d6f0,0,0);
  }
  FUN_1011fcf0(param_2,iVar1,&LAB_1011d6f0);
  param_1 = param_1 + -1;
  if (-1 < param_1) {
    piVar3 = (int *)(param_1 * 0x30 + 0x10 + param_2);
    do {
      iVar1 = *piVar3;
      if (iVar1 != -1) {
        piVar2 = (int *)(param_3 + iVar1 * 0xc);
        piVar3[7] = *(int *)(param_3 + iVar1 * 0xc);
        piVar2[1] = piVar2[1] + 1;
        *piVar2 = (int)(piVar3 + -4);
        piVar2[2] = piVar2[2] + piVar3[3];
      }
      param_1 = param_1 + -1;
      piVar3 = piVar3 + -0xc;
    } while (-1 < param_1);
  }
  return;
}



void FUN_1011fea0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *_Dst;
  
  _Dst = param_1;
  if (0 < param_2) {
    piVar5 = (int *)(param_3 + 0x20);
    param_1 = (int *)param_2;
    do {
      piVar1 = (int *)piVar5[-2];
      piVar5[2] = (int)_Dst;
      *piVar5 = 0;
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
        _memset(_Dst,0,0x5c);
        _Dst[0x11] = *piVar1;
        _Dst[0x12] = piVar1[1];
        _Dst[0x13] = piVar1[2];
        *_Dst = (int)(char)piVar1[3];
        iVar3 = (**(code **)(*(int *)*piVar1 + 0x90))();
        _Dst[2] = iVar3;
        iVar3 = (**(code **)(*(int *)*piVar1 + 0x28))();
        _Dst[1] = iVar3;
        uVar2 = (**(code **)(*(int *)*piVar1 + 0x78))();
        *(undefined2 *)(_Dst + 0x14) = uVar2;
        _Dst[9] = 0;
        iVar3 = piVar1[1];
        *(bool *)(_Dst + 0x16) = iVar3 == 0;
        *piVar5 = *piVar5 + (uint)(iVar3 == 0);
        _Dst = _Dst + 0x17;
      }
      iVar3 = piVar5[2];
      iVar4 = piVar5[-1] * 0x5c + iVar3;
      if (1 < (iVar4 - iVar3) / 0x5c) {
        FUN_1011faf0(iVar3,iVar4,&LAB_1011d790,0,0);
      }
      FUN_1011fd50(piVar5[2],piVar5[-1] * 0x5c + piVar5[2],&LAB_1011d790);
      piVar5[-1] = piVar5[-1] - *piVar5;
      *piVar5 = piVar5[-1] + *piVar5;
      piVar5 = piVar5 + 0xc;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1011ffb0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 uStackY_60;
  undefined1 uStack_4d;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  undefined1 *local_c;
  int local_8;
  
  if ((param_3 != 0) && (*(int *)(DAT_10590104 + 0x30) == 0)) {
    uStackY_60 = 0x1011fff4;
    local_10 = param_1;
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CModelRenderSystem::DrawModels",0,
               "Fast Path Model Rendering",false,4);
    local_18 = DAT_105c5e58;
    (**(code **)(*DAT_105c5e58 + 100))();
    piVar6 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    local_14 = piVar6;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
    *(int **)(param_1 + 0x2c) = piVar6;
    (**(code **)(*piVar6 + 0x184))();
    local_8 = 0;
    if ((char)param_4 == '\0') {
      local_8 = (int)register0x00000010 + -0x48;
    }
    iVar2 = param_3 * -0x30;
    *(undefined4 *)((int)register0x00000010 + iVar2 + -0x4c) = 0x10120079;
    iVar3 = -(param_3 * 0x14 + 0xfU & 0xfffffff0);
    *(undefined4 *)((int)register0x00000010 + iVar3 + iVar2 + -0x4c) = param_4;
    *(int *)((int)register0x00000010 + iVar3 + iVar2 + -0x50) = param_3;
    *(undefined4 *)((int)register0x00000010 + iVar3 + iVar2 + -0x54) = param_2;
    *(int *)((int)register0x00000010 + iVar3 + iVar2 + -0x58) =
         (int)register0x00000010 + iVar3 + iVar2 + -0x48;
    *(int *)((int)register0x00000010 + iVar3 + iVar2 + -0x5c) =
         (int)register0x00000010 + iVar2 + -0x48;
    local_c = (undefined1 *)((int)register0x00000010 + iVar3 + iVar2 + -0x48);
    *(undefined4 *)((int)&uStackY_60 + iVar3 + iVar2) = 0x10120093;
    uVar7 = FUN_1011e560();
    local_3c = (int *)0x0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    *(int ***)((int)register0x00000010 + iVar3 + iVar2 + -0x4c) = &local_3c;
    *(int *)((int)register0x00000010 + iVar3 + iVar2 + -0x50) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar3 + iVar2 + -0x54) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar3 + iVar2 + -0x58) = 0x101200bf;
    FUN_1011fe00();
    *(undefined1 **)((int)register0x00000010 + iVar3 + iVar2 + -0x4c) = local_c;
    *(int *)((int)register0x00000010 + iVar3 + iVar2 + -0x50) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar3 + iVar2 + -0x54) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar3 + iVar2 + -0x58) = 0x101200cc;
    FUN_1011da40();
    *(undefined4 *)((int)register0x00000010 + iVar3 + iVar2 + -0x4c) = 0x101200dd;
    iVar4 = -(param_3 * 0x5c + 0xfU & 0xfffffff0);
    *(undefined1 **)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) = local_c;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) = uVar7;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x58) =
         (int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x5c) = 0x101200ed;
    FUN_1011fea0();
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) = 0x101200f6;
    FUN_1011edd0();
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) = 0x101200ff;
    FUN_1011e5d0();
    iVar5 = local_8;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) = param_4;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) = iVar5;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x58) = uVar7;
    *(int ***)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x5c) = &local_3c;
    *(undefined4 *)((int)&uStackY_60 + iVar4 + iVar3 + iVar2) = 0x10120114;
    uVar8 = FUN_1011f5c0();
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) = param_4;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x58) = 0x10120124;
    FUN_1011f680();
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) = 0x1012012d;
    FUN_1011e0c0();
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) = param_4;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) = param_3;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x58) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x5c) = 0x1012013e;
    FUN_1011f790();
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) = param_4;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x50) = param_3;
    *(int *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x54) =
         (int)register0x00000010 + iVar2 + -0x48;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x58) = uVar7;
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x5c) = 0x1012014f;
    FUN_1011f930();
    pcVar1 = *(code **)(*local_14 + 0x188);
    puVar9 = (undefined1 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c);
    *(undefined4 *)((int)register0x00000010 + iVar4 + iVar3 + iVar2 + -0x4c) = 0x1012015c;
    (*pcVar1)();
    if ((char)param_4 == '\0') {
      pcVar1 = *(code **)(*DAT_1054ca10 + 0x74);
      *(int *)(puVar9 + -4) = local_8;
      *(undefined4 *)(puVar9 + -8) = uVar8;
      puVar10 = (undefined4 *)(puVar9 + -0xc);
      puVar9 = puVar9 + -0xc;
      *puVar10 = 0x10120177;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar9 + -4) = 0;
    *(undefined4 *)(puVar9 + -8) = 0x10120184;
    FUN_102e6230();
    if ((char)param_4 == '\0') {
      *(int *)(puVar9 + -4) = (int)register0x00000010 + iVar2 + -0x48;
      *(undefined4 *)(puVar9 + -8) = uVar7;
      *(undefined4 *)(puVar9 + -0xc) = 0x10120193;
      FUN_1011e730();
      *(int *)(puVar9 + -4) = (int)register0x00000010 + iVar2 + -0x48;
      *(undefined4 *)(puVar9 + -8) = uVar7;
      *(undefined4 *)(puVar9 + -0xc) = 0x1012019c;
      FUN_1011d880();
    }
    piVar6 = local_14;
    *(undefined4 *)(local_10 + 0x2c) = 0;
    pcVar1 = *(code **)(*local_14 + 0xc);
    puVar11 = puVar9 + -4;
    *(undefined4 *)(puVar9 + -4) = 0x101201b2;
    (*pcVar1)();
    pcVar1 = *(code **)(*piVar6 + 4);
    puVar12 = puVar11 + -4;
    *(undefined4 *)(puVar11 + -4) = 0x101201bb;
    (*pcVar1)();
    pcVar1 = *(code **)(*local_18 + 0x68);
    puVar13 = puVar12 + -4;
    *(undefined4 *)(puVar12 + -4) = 0x101201c5;
    (*pcVar1)();
    *(undefined4 *)(puVar13 + -4) = 0x101201d1;
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10120200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x1012020a;
  FUN_102db130(local_2000,0x2000,param_3,&param_4);
  (**(code **)(*DAT_1054ca0c + 0x78))(DAT_1054ca0c,param_2,&DAT_103c53c8,local_2000);
  return;
}



void FUN_10120290(undefined4 param_1,int param_2)

{
  undefined1 local_20 [32];
  
  if (param_2 != 0) {
    FUN_101a2600();
    FUN_101a2380();
    FUN_1015ea50(local_20,0xffffffff,param_2,param_1,0,0);
    FUN_101a22e0();
  }
  return;
}



void __thiscall FUN_101202e0(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1012033b;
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
LAB_1012033b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x60);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_10120370(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_1005dfb0(0xffffffff);
  iVar5 = 0;
  if ((iVar2 != 0) && (FUN_1001aed0(0), (*(byte *)(iVar2 + 0x214) >> 2 & 1) == 0)) {
    FUN_1004a5f0();
    local_c = *(undefined4 *)(iVar2 + 0x60);
    local_8 = *(undefined4 *)(iVar2 + 100);
    local_4 = *(undefined4 *)(iVar2 + 0x68);
    local_10 = 0;
    if (0 < param_1[4]) {
      do {
        uVar3 = (**(code **)(*(int *)(*(int *)(param_1[1] + 0x58 + iVar5) + 8) + 0x24))();
        iVar4 = FUN_100ac910(uVar3);
        if ((iVar4 != 0) && (iVar4 != iVar2)) {
          *(int *)(param_1[1] + 0x58 + iVar5) = iVar4;
          FUN_1004cb80(param_1[1] + iVar5);
          FUN_10137d20(iVar2,param_1[1] + 0xc + iVar5);
        }
        local_10 = local_10 + 1;
        iVar5 = iVar5 + 0x60;
      } while (local_10 < param_1[4]);
    }
    FUN_1004cb80(&local_c);
    cVar1 = FUN_10044a00(0x3c23d70a);
    if (cVar1 == '\0') {
      FUN_1034a2e0(param_1 + 6);
      *(int *)(iVar2 + 0x1560) = param_1[6];
      *(int *)(iVar2 + 0x1564) = param_1[7];
      *(int *)(iVar2 + 0x1568) = param_1[8];
    }
    cVar1 = FUN_10044a00(0x3c23d70a);
    if (cVar1 == '\0') {
      *(int *)(iVar2 + 0x156c) = param_1[9];
      *(int *)(iVar2 + 0x1570) = param_1[10];
      *(int *)(iVar2 + 0x1574) = param_1[0xb];
    }
    (**(code **)(*param_1 + 4))();
  }
  return;
}



void FUN_10120520(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_64 [32];
  undefined4 local_44;
  int local_40;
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
  
  if (param_3 != 0) {
    FUN_1015dbc0(param_3);
    FUN_101a2600();
    FUN_101a2380();
    local_28 = 0;
    local_44 = param_2;
    local_3c = param_4;
    local_38 = param_5;
    local_30 = param_7;
    local_2c = param_1;
    local_34 = 0;
    local_24 = 0;
    local_20 = 1;
    local_1f = 0;
    local_1e = 0;
    local_1c = 0xffffffff;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0xffff;
    local_40 = param_3;
    FUN_1015e8b0(local_64,0xffffffff,&local_44);
    FUN_100918b0();
    FUN_101a22e0();
  }
  return;
}



undefined4 * __thiscall FUN_101205f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103fd198;
  DAT_10590130 = 0;
  FUN_100918b0();
  *param_1 = &PTR_LAB_103fd15c;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10120630(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x18) + *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x1c) + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = *(float *)(param_2 + 0x20) + *(float *)(param_1 + 0x20);
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x58);
    do {
      if (*piVar1 == *(int *)(param_2 + 0x4c)) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 0x18;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  iVar4 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 8) < iVar4 + 1) {
    FUN_101202e0((iVar4 - *(int *)(param_1 + 8)) + 1);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  iVar2 = (*(int *)(param_1 + 0x10) - iVar4) + -1;
  *(int *)(param_1 + 0x14) = *piVar1;
  if (0 < iVar2) {
    iVar3 = *piVar1 + iVar4 * 0x60;
    FUN_102dafa0(iVar3 + 0x60,iVar3,iVar2 * 0x60);
  }
  iVar4 = iVar4 * 0x60;
  iVar2 = *piVar1 + 0xc + iVar4;
  FUN_1001abb0(param_2);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined2 *)(iVar2 + 0x48) = *(undefined2 *)(param_2 + 0x48);
  *(undefined2 *)(iVar2 + 0x4a) = *(undefined2 *)(param_2 + 0x4a);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  iVar2 = *piVar1;
  *(undefined4 *)(iVar2 + iVar4) = *param_3;
  iVar2 = iVar2 + iVar4;
  *(undefined4 *)(iVar2 + 4) = param_3[1];
  *(undefined4 *)(iVar2 + 8) = param_3[2];
  return 1;
}



void __thiscall FUN_10120830(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1012088b;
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
LAB_1012088b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 << 9);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



undefined1 * __thiscall FUN_101208c0(int param_1,int param_2,int param_3)

{
  if ((((param_2 < 0) || (*(int *)(param_1 + 0x18) <= param_2)) || (param_3 < 0)) ||
     (*(int *)(*(int *)(param_1 + 0xc) + 0xc + param_2 * 0x14) <= param_3)) {
    return &DAT_103b65cf;
  }
  return (undefined1 *)(param_3 * 0x200 + *(int *)(*(int *)(param_1 + 0xc) + param_2 * 0x14));
}



int __thiscall FUN_10120900(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101d1480((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x14;
    FUN_102dafa0(iVar1 + 0x14,iVar1,iVar3 * 0x14);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  return param_2;
}



void __fastcall FUN_10120980(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 local_200 [64];
  undefined1 local_100 [256];
  
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 != 0) {
    FUN_102de100("VoiceCommands");
  }
  if (DAT_1054ca38 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_1054ca38 + 4;
  }
  cVar2 = FUN_102dff80(iVar3,"scripts/voicecommands.txt",&DAT_103cd9f0);
  if ((cVar2 != '\0') && (iVar3 = FUN_102dde40(), iVar3 != 0)) {
    do {
      iVar3 = FUN_10120900(*(undefined4 *)(param_1 + 0x18));
      iVar9 = 0;
      iVar4 = FUN_102dde40();
      if (iVar4 != 0) {
        do {
          iVar9 = iVar9 + 1;
          if (iVar9 < 10) {
            uVar11 = 0x100;
            uVar5 = FUN_102df740("subtitle",&DAT_103b65cf);
            FUN_102db010(local_200,uVar5,uVar11);
            uVar11 = 0x100;
            uVar5 = FUN_102df740("menu_label",&DAT_103b65cf);
            FUN_102db010(local_100,uVar5,uVar11);
            iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0xc + iVar3 * 0x14);
            piVar1 = (int *)(*(int *)(param_1 + 0xc) + iVar3 * 0x14);
            if (piVar1[1] < iVar4 + 1) {
              FUN_10120830((iVar4 - piVar1[1]) + 1);
            }
            piVar1[3] = piVar1[3] + 1;
            iVar6 = (piVar1[3] - iVar4) + -1;
            piVar1[4] = *piVar1;
            if (0 < iVar6) {
              iVar7 = *piVar1 + iVar4 * 0x200;
              FUN_102dafa0(iVar7 + 0x200,iVar7,iVar6 * 0x200);
            }
            puVar10 = (undefined4 *)(iVar4 * 0x200 + *piVar1);
            if (puVar10 != (undefined4 *)0x0) {
              puVar8 = local_200;
              for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              }
            }
          }
          else {
            Warning("Trying to load more than 9 menu items in voicecommands.txt, extras ignored");
          }
          iVar4 = FUN_102dde50();
        } while (iVar4 != 0);
      }
      iVar3 = FUN_102dde50();
    } while (iVar3 != 0);
  }
  FUN_102df1f0();
  return;
}



undefined4 * __fastcall FUN_10120b40(undefined4 *param_1)

{
  FUN_100ea830();
  *param_1 = &PTR_LAB_103fdb3c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_10120980();
  return param_1;
}



undefined4 * __thiscall FUN_10120b70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103fdb3c;
  FUN_10033830();
  FUN_100ea880();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



bool FUN_10120c00(int param_1)

{
  if (param_1 == 0) {
    return false;
  }
  return *(int *)(param_1 + 0x324) == 0x11;
}



undefined4 __thiscall FUN_10120c20(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  iVar2 = FUN_100ac9d0(*puVar1);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x324) == 0x11)) &&
     (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc))) {
    *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = iVar2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return 0;
}



undefined4 FUN_10120c70(int param_1)

{
  char cVar1;
  
  if (((param_1 == 0) || (*(int *)(DAT_10590c5c + 0x30) == 0)) || (*(int *)(param_1 + 0x324) != 0))
  {
    return 0;
  }
  cVar1 = FUN_10012b40(param_1,"class CPhysicsPropMultiplayer");
  if ((cVar1 == '\0') && (cVar1 = FUN_10012b40(param_1,"class CPhysicsProp"), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}



undefined4
FUN_10120cc0(int *param_1,undefined4 param_2,undefined4 param_3,float param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [92];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))();
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))();
  pfVar3 = (float *)(**(code **)(*piVar1 + 8))();
  fStack_78 = *pfVar3 + param_4;
  fStack_74 = pfVar3[1] + param_4;
  fStack_70 = param_4 + pfVar3[2];
  pfVar4 = (float *)(**(code **)(*piVar2 + 4))();
  pfVar3 = &fStack_6c;
  fStack_6c = *pfVar4 - param_4;
  fStack_68 = pfVar4[1] - param_4;
  fStack_64 = pfVar4[2] - param_4;
  pfVar4 = &fStack_78;
  uVar5 = (**(code **)(*param_1 + 0x2c))(pfVar3,pfVar4);
  uVar6 = (**(code **)(*param_1 + 0x2c))(uVar5);
  FUN_10012940(uVar6,uVar5,pfVar3,pfVar4);
  puVar7 = (undefined4 *)0x0;
  if (param_6 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)FUN_10001090(0x10);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7[2] = 0;
      *puVar7 = &PTR_FUN_103fdc68;
      puVar7[1] = param_2;
      puVar7[3] = param_3;
    }
    param_6 = puVar7;
  }
  (**(code **)(*DAT_1054ca34 + 0x38))(param_5,auStack_60,0,param_6);
  uVar5 = param_6[2];
  if (puVar7 != (undefined4 *)0x0) {
    FUN_10046ec0(puVar7);
  }
  return uVar5;
}



void FUN_10120dc0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_848;
  float fStack_844;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_834;
  float fStack_830;
  int local_82c;
  float fStack_828;
  float fStack_824;
  float fStack_820;
  float fStack_81c;
  float local_818;
  float fStack_814;
  float fStack_810;
  float local_80c;
  float fStack_808;
  float fStack_804;
  undefined4 local_800 [512];
  
  FUN_1034ac50(param_2 + 0xc,&local_80c,&local_818,0);
  iVar2 = FUN_10120cc0(param_1,local_800,0x200,0,4,0);
  local_82c = iVar2;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x110))();
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      piVar4 = (int *)___RTDynamicCast(local_800[iVar6],0,&PTR_PTR_104fb16c,&PTR_PTR_105023f4,0);
      if ((piVar4 == (int *)0x0) || (iVar2 = (**(code **)*piVar4)(), iVar2 == 1)) {
        fVar7 = (float10)30.0;
        if (piVar4 != (int *)0x0) {
          fVar7 = (float10)(**(code **)(*piVar4 + 4))();
          if (fVar7 <= (float10)30.0) {
            if ((float10)10.0 <= fVar7) {
              if (fVar7 <= (float10)0) {
                fVar7 = (float10)0;
              }
            }
            else {
              fVar7 = (float10)10.0;
            }
          }
          else {
            fVar7 = (float10)30.0;
          }
        }
        fStack_830 = (float)(fVar7 * (float10)0.033333335);
        FUN_100c4a10(pfVar3,&fStack_83c);
        FUN_100c4a10(&fStack_83c,&fStack_824);
        fStack_848 = fStack_824 - fStack_83c;
        fStack_844 = fStack_820 - fStack_838;
        fStack_840 = fStack_81c - fStack_834;
        fVar7 = (float10)FUN_1034a2e0(&fStack_848);
        fStack_828 = (float)fVar7;
        if ((float10)5.0 < fVar7) {
          cVar1 = FUN_100c4980(&fStack_83c);
          if (cVar1 == '\0') goto LAB_10121129;
          fVar7 = (float10)fStack_828;
        }
        fVar8 = (float10)-0.01;
        fVar9 = (float10)fStack_848;
        if (fVar8 < fVar9) {
          fVar10 = (float10)0.01;
          if ((((fVar9 < fVar10) && (fVar8 < (float10)fStack_844)) && ((float10)fStack_844 < fVar10)
              ) && ((fVar8 < (float10)fStack_840 && ((float10)fStack_840 < fVar10)))) {
            fStack_848 = *pfVar3 - fStack_83c;
            fStack_844 = pfVar3[1] - fStack_838;
            fStack_840 = pfVar3[2] - fStack_834;
            fVar7 = (float10)FUN_1034a2e0(&fStack_848);
            fVar9 = (float10)fStack_848;
          }
          fVar10 = (float10)-0.01;
          fVar8 = (float10)0.01;
          if (((fVar10 < fVar9) && (fVar9 < fVar8)) &&
             ((fVar10 < (float10)fStack_844 &&
              ((((float10)fStack_844 < fVar8 && (fVar10 < (float10)fStack_840)) &&
               ((float10)fStack_840 < fVar8)))))) {
            pfVar5 = (float *)(**(code **)(*(int *)local_800[iVar6] + 0x110))();
            fStack_848 = *pfVar3 - *pfVar5;
            fStack_844 = pfVar3[1] - pfVar5[1];
            fStack_840 = pfVar3[2] - pfVar5[2];
            fVar7 = (float10)FUN_1034a2e0(&fStack_848);
            fVar9 = (float10)fStack_848;
          }
        }
        if (fVar7 <= (float10)1) {
          fVar7 = (float10)1;
        }
        fVar7 = ((float10)*(float *)(DAT_10590bcc + 0x2c) / fVar7) * (float10)fStack_830;
        if ((float10)*(float *)(DAT_10590c14 + 0x2c) <= fVar7) {
          fVar7 = (float10)*(float *)(DAT_10590c14 + 0x2c);
        }
        fVar7 = fVar7 * (float10)0.25;
        fVar9 = fVar9 * fVar7;
        fStack_848 = (float)fVar9;
        fVar8 = (float10)fStack_844 * fVar7;
        fStack_844 = (float)fVar8;
        fVar7 = (float10)fStack_840 * fVar7;
        fStack_840 = (float)fVar7;
        *(float *)(param_2 + 0x18) =
             (float)((float10)local_80c * fVar9 +
                     (float10)fStack_808 * fVar8 + (float10)fStack_804 * fVar7 +
                    (float10)*(float *)(param_2 + 0x18));
        *(float *)(param_2 + 0x1c) =
             (float)(fVar9 * (float10)local_818 +
                     fVar7 * (float10)fStack_810 + (float10)fStack_814 * fVar8 +
                    (float10)*(float *)(param_2 + 0x1c));
      }
LAB_10121129:
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_82c);
  }
  return;
}



void FUN_10121150(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  float10 fVar8;
  int iStack_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  int iStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  int aiStack_410 [259];
  
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    return;
  }
  if (*(int *)(DAT_10590b84 + 0x30) == 0) {
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x220))();
  if (cVar2 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fc640,&PTR_PTR_104ff45c,0);
  }
  if (*(int *)(DAT_10590b84 + 0x30) == 1) {
    if (iVar3 == 0) {
      return;
    }
    cVar2 = FUN_1005e020(iVar3);
    if (cVar2 == '\0') {
      return;
    }
  }
  iStack_434 = FUN_10120cc0(param_1,aiStack_410,0x100,0x40400000,8,0);
  iStack_444 = 0;
  if (0 < iStack_434) {
    do {
      puVar4 = (undefined4 *)
               ___RTDynamicCast(aiStack_410[iStack_444],0,&PTR_PTR_104fb16c,&PTR_PTR_105023f4,0);
      if ((puVar4 == (undefined4 *)0x0) || (iVar3 = (**(code **)*puVar4)(), iVar3 != 1)) {
LAB_1012126d:
        piVar1 = *(int **)(aiStack_410[iStack_444] + 0x164);
        if (piVar1 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*param_1 + 0x110))();
          pfVar6 = (float *)(**(code **)(*(int *)aiStack_410[iStack_444] + 0x110))();
          fStack_440 = *pfVar6 - *pfVar5;
          fStack_43c = pfVar6[1] - pfVar5[1];
          fStack_438 = 0.0;
          fVar8 = (float10)FUN_1034a2e0(&fStack_440);
          if (fVar8 <= (float10)1) {
            fVar8 = (float10)1;
          }
          fVar8 = (float10)*(float *)(DAT_10590a64 + 0x2c) / fVar8;
          if ((float10)*(float *)(DAT_10590af4 + 0x2c) <= fVar8) {
            fVar8 = (float10)*(float *)(DAT_10590af4 + 0x2c);
          }
          iVar3 = *piVar1;
          fStack_42c = (float)((float10)fStack_440 * fVar8);
          fStack_428 = (float)((float10)fStack_43c * fVar8);
          fStack_424 = (float)(fVar8 * (float10)fStack_438);
          uVar7 = (**(code **)(*param_1 + 0x110))();
          (**(code **)(iVar3 + 0xf4))(&fStack_42c,uVar7);
        }
      }
      else {
        FUN_1004a5f0();
        fStack_430 = (float)param_1[0x18] * (float)param_1[0x18] +
                     (float)param_1[0x19] * (float)param_1[0x19];
        fStack_420 = SQRT(fStack_430);
        uStack_41c = 0;
        uStack_418 = 0;
        uStack_414 = 0;
        if (*(float *)(DAT_10590aac + 0x2c) <= fStack_420) goto LAB_1012126d;
      }
      iStack_444 = iStack_444 + 1;
    } while (iStack_444 < iStack_434);
  }
  return;
}



undefined4
FUN_10121370(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  char *_Src;
  int iVar1;
  
  *param_6 = 0xff;
  *param_5 = 0xff;
  *param_4 = 0xff;
  *param_3 = 0xff;
  _Src = (char *)FUN_102df740(param_2,"255 255 255 255");
  if ((_Src != (char *)0x0) && (*_Src != '\0')) {
    iVar1 = FID_conflict__sscanf(_Src,"%i %i %i %i",param_3,param_4,param_5,param_6);
    if (iVar1 == 4) {
      return 1;
    }
    Warning("Couldn\'t scan four color values from %s\n",_Src);
  }
  return 0;
}



void __fastcall FUN_10121400(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



undefined4 __fastcall FUN_10121410(undefined4 *param_1)

{
  return *param_1;
}



void FUN_10121420(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_102de890(param_2,0);
  if (iVar1 != 0) {
    FUN_100ac890(iVar1);
  }
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    iVar2 = FUN_102dde40();
    if (iVar2 != 0) {
      FUN_10121420(iVar1,param_2);
    }
    iVar1 = FUN_102dde50();
  }
  return;
}



undefined1 FUN_101214a0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  cVar1 = FUN_10121370(param_1,param_2,local_10,local_c,local_8,local_4);
  if (cVar1 == '\0') {
    return 0;
  }
  *param_3 = local_10[0];
  param_3[1] = local_c[0];
  param_3[2] = local_8[0];
  param_3[3] = local_4[0];
  return 1;
}



undefined2 * __thiscall FUN_10121500(int param_1,ushort param_2)

{
  if ((DAT_10590c90 & 1) == 0) {
    DAT_10590c90 = DAT_10590c90 | 1;
    DAT_10590c88 = 0xffff;
    DAT_10590c8a = 0xffff;
    DAT_10590c8c = 0xffff;
    DAT_10590c8e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10590c88;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10121560(int param_1,ushort param_2)

{
  if ((DAT_10590c9c & 1) == 0) {
    DAT_10590c9c = DAT_10590c9c | 1;
    DAT_10590c94 = 0xffff;
    DAT_10590c96 = 0xffff;
    DAT_10590c98 = 0xffff;
    DAT_10590c9a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10590c94;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
}



undefined2 * __thiscall FUN_101215c0(int param_1,ushort param_2)

{
  if ((DAT_10590ca8 & 1) == 0) {
    DAT_10590ca8 = DAT_10590ca8 | 1;
    DAT_10590ca0 = 0xffff;
    DAT_10590ca2 = 0xffff;
    DAT_10590ca4 = 0xffff;
    DAT_10590ca6 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10590ca0;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __thiscall FUN_10121620(int *param_1,int param_2)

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
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        uVar1 = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(uVar1 + uVar3) / 2;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
      }
    }
    param_1[1] = uVar1;
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x14);
    *param_1 = iVar2;
  }
  return;
}



ushort * __thiscall
FUN_101216d0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590c88;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590c88;
        uVar1 = DAT_10590c88;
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
FUN_101217e0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10590c94;
        uVar1 = DAT_10590c94;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



ushort * __thiscall
FUN_101218f0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590ca0;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590ca0;
        uVar1 = DAT_10590ca0;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __fastcall FUN_10121a00(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10590c90;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10590c88 = 0xffff;
      DAT_10590c8a = 0xffff;
      DAT_10590c8c = 0xffff;
      DAT_10590c8e = 1;
      DAT_10590c90 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10590c88;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10590c88 = 0xffff;
      DAT_10590c8a = 0xffff;
      DAT_10590c8c = 0xffff;
      DAT_10590c8e = 1;
      DAT_10590c90 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10590c88;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __fastcall FUN_10121ab0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10590ca8;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10590ca0 = 0xffff;
      DAT_10590ca2 = 0xffff;
      DAT_10590ca4 = 0xffff;
      DAT_10590ca6 = 1;
      DAT_10590ca8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10590ca0;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10590ca0 = 0xffff;
      DAT_10590ca2 = 0xffff;
      DAT_10590ca4 = 0xffff;
      DAT_10590ca6 = 1;
      DAT_10590ca8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10590ca0;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10121b60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10121560(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10121560(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10121560(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10121560(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x14) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10121560(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10121560(param_2);
    psVar4 = (short *)FUN_10121560(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10121560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
    else {
      iVar6 = FUN_10121560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10121c60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_10121560(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_10121560(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_10121560(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_10121560(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x14) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_10121560(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_10121560(param_2);
    iVar4 = FUN_10121560(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_10121560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
    else {
      iVar4 = FUN_10121560(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x14) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10121d60(int param_1,ushort param_2)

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
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10590c94;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10590c9c & 1) == 0) {
          DAT_10590c9c = DAT_10590c9c | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10590c94;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = puVar4[1];
        if ((DAT_10590c9c & 1) == 0) {
          DAT_10590c9c = DAT_10590c9c | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10590c94;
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
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10590c94;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10590c94;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (puVar4[1] == param_2) {
            FUN_10121b60(uVar8);
            iVar5 = FUN_10121560(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10121560(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10121c60(uVar7);
        }
      }
      else {
        if ((DAT_10590c9c & 1) == 0) {
          DAT_10590c9c = DAT_10590c9c | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10590c94;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = *puVar6;
        if ((DAT_10590c9c & 1) == 0) {
          DAT_10590c9c = DAT_10590c9c | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10590c94;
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
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10590c94;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10590c94;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (*puVar6 == param_2) {
            FUN_10121c60(uVar8);
            iVar5 = FUN_10121560(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_10121560(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10121b60(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __thiscall FUN_101222d0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101215c0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101215c0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101215c0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101215c0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101215c0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101215c0(param_2);
    psVar4 = (short *)FUN_101215c0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101215c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101215c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101223c0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101215c0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101215c0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101215c0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101215c0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101215c0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101215c0(param_2);
    iVar3 = FUN_101215c0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101215c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101215c0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_101224c0(int param_1,uint param_2)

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
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10590ca0;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10590ca0;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10590ca0;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590ca0;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590ca0;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10590ca0;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10590ca8 & 1) == 0) {
          DAT_10590ca8 = DAT_10590ca8 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10590ca0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10590ca8 & 1) == 0) {
          DAT_10590ca8 = DAT_10590ca8 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10590ca0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101228e0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10590ca0;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10590ca0;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_101222d0(uVar8);
            if ((DAT_10590ca8 & 1) == 0) {
              DAT_10590ca8 = DAT_10590ca8 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10590ca0;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10590ca8 & 1) == 0) {
              DAT_10590ca8 = DAT_10590ca8 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10590ca0;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101223c0(uVar6);
        }
      }
      else {
        if ((DAT_10590ca8 & 1) == 0) {
          DAT_10590ca8 = DAT_10590ca8 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10590ca8 & 1) == 0) {
          DAT_10590ca8 = DAT_10590ca8 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10590ca0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101228e0;
        if ((DAT_10590ca8 & 1) == 0) {
          DAT_10590ca8 = DAT_10590ca8 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10590ca0;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10590ca8 & 1) == 0) {
          DAT_10590ca8 = DAT_10590ca8 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10590ca0;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_101223c0(uVar8);
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10590ca0;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10590ca0;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_101222d0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_10122aa0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10121500(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10121500(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10121500(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10121500(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10121500(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10121500(param_2);
    psVar4 = (short *)FUN_10121500(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10121500(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10121500(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10122b90(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10121500(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10121500(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10121500(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10121500(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10121500(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10121500(param_2);
    iVar3 = FUN_10121500(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10121500(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10121500(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_10122c90(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10590c88;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10590c88;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



ushort __thiscall FUN_10122d90(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_10590c94;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_10590c94;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10122ea0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10590c9c;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10590c94 = 0xffff;
      DAT_10590c96 = 0xffff;
      DAT_10590c98 = 0xffff;
      DAT_10590c9a = 1;
      DAT_10590c9c = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10590c94;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10590c94 = 0xffff;
      DAT_10590c96 = 0xffff;
      DAT_10590c98 = 0xffff;
      DAT_10590c9a = 1;
      DAT_10590c9c = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10590c94;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
  }
  return;
}



void __thiscall FUN_10122f60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10121560(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10121560(param_2);
    uVar5 = DAT_10590c9c;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10590c94;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x14;
    }
  }
  else {
    iVar2 = FUN_10121560(param_2);
    uVar5 = DAT_10590c9c;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10590c94;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10590c94;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
    }
  }
  return;
}



ushort __thiscall FUN_10123120(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10590ca0;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10590ca8 & 1) == 0) {
        DAT_10590ca8 = DAT_10590ca8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10590ca0;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10123220(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_10121500(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_101232f0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10121500(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10121500(param_2);
    uVar5 = DAT_10590c90;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
        DAT_10590c90 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10590c88;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
        DAT_10590c90 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10590c88;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
        DAT_10590c90 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10121500(param_2);
    uVar5 = DAT_10590c90;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
        DAT_10590c90 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10590c88;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
        DAT_10590c90 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10590c88;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __fastcall FUN_101234a0(int param_1)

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
         (puVar4 = (ushort *)FUN_10121560(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0x14;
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



void __thiscall FUN_10123570(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10121d60(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x14) = uVar2;
    FUN_10121d60(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x14) = uVar2;
  FUN_10121d60(param_2);
  return;
}



void __thiscall FUN_101235e0(int param_1,uint param_2)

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
    uVar3 = DAT_10590c9c;
    do {
      sVar9 = (short)param_2;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_10590c94;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      if (puVar8[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_10590c94;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      uVar1 = puVar8[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
        DAT_10590c9c = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar6 = &DAT_10590c94;
      }
      else {
        psVar6 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if (sVar9 == *psVar6) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
        }
        uVar2 = puVar8[1];
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 0;
          FUN_10121b60(uVar10);
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
          }
          uVar7 = (uint)(ushort)puVar8[1];
          uVar3 = DAT_10590c9c;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar4 = &DAT_10590c94;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x14);
        }
        if (puVar8[3] != 1) {
LAB_1012396b:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
            DAT_10590c9c = uVar3;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
            DAT_10590c9c = uVar3;
          }
          if (puVar8[1] == 0xffff) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x14);
          }
          if (puVar8[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10590c9c = uVar3 | 1;
              DAT_10590c94 = 0xffff;
              DAT_10590c96 = 0xffff;
              DAT_10590c98 = 0xffff;
              DAT_10590c9a = 1;
            }
            if (sVar5 == -1) {
              puVar4 = &DAT_10590c94;
            }
            else {
              puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
            }
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x14) = 1;
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
            FUN_10121c60(uVar7);
            if ((DAT_10590c9c & 1) == 0) {
              DAT_10590c9c = DAT_10590c9c | 1;
              DAT_10590c94 = 0xffff;
              DAT_10590c96 = 0xffff;
              DAT_10590c98 = 0xffff;
              DAT_10590c9a = 1;
            }
            if (sVar9 == -1) {
              puVar8 = &DAT_10590c94;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
            }
            uVar1 = puVar8[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10590c9c & 1) == 0) {
              DAT_10590c9c = DAT_10590c9c | 1;
              DAT_10590c94 = 0xffff;
              DAT_10590c96 = 0xffff;
              DAT_10590c98 = 0xffff;
              DAT_10590c9a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar8 = &DAT_10590c94;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
            }
            uVar7 = (uint)(ushort)puVar8[1];
            uVar3 = DAT_10590c9c;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10590c9c = uVar3 | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if ((short)uVar10 == -1) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x14);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = puVar8[3];
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x14) = 1;
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if ((short)uVar7 == -1) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x14) = 1;
          FUN_10121b60(uVar10);
          goto LAB_1012406a;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (sVar5 == -1) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x14);
        }
        if (puVar8[3] != 1) goto LAB_1012396b;
LAB_10123949:
        param_2 = uVar10;
        if ((short)uVar7 != -1) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          uVar3 = DAT_10590c9c;
        }
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_10590c94;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
        }
        uVar2 = *puVar4;
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 0;
          FUN_10121c60(uVar10);
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10590c94;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_10590c9c;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x14);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
            DAT_10590c9c = uVar3;
          }
          if (sVar5 == -1) {
            puVar4 = &DAT_10590c94;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
            DAT_10590c9c = uVar3;
          }
          if (*puVar4 == 0xffff) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x14);
          }
          if (puVar8[3] == 1) goto LAB_10123949;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (sVar5 == -1) {
          puVar4 = &DAT_10590c94;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
          DAT_10590c9c = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x14);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            DAT_10590c9c = uVar3 | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10121b60(uVar7);
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_10590c94;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10590c9c & 1) == 0) {
            DAT_10590c9c = DAT_10590c9c | 1;
            DAT_10590c94 = 0xffff;
            DAT_10590c96 = 0xffff;
            DAT_10590c98 = 0xffff;
            DAT_10590c9a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10590c94;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_10590c9c;
        }
        if ((uVar3 & 1) == 0) {
          DAT_10590c9c = uVar3 | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
        }
        if ((short)uVar10 == -1) {
          puVar8 = &DAT_10590c94;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x14);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = puVar8[3];
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x14) = 1;
        if ((DAT_10590c9c & 1) == 0) {
          DAT_10590c9c = DAT_10590c9c | 1;
          DAT_10590c94 = 0xffff;
          DAT_10590c96 = 0xffff;
          DAT_10590c98 = 0xffff;
          DAT_10590c9a = 1;
        }
        if ((short)uVar7 == -1) {
          puVar4 = &DAT_10590c94;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x14) = 1;
        FUN_10121c60(uVar10);
LAB_1012406a:
        param_2 = (uint)*(ushort *)(param_1 + 0x10);
        uVar3 = DAT_10590c9c;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (param_2 & 0xffff) * 0x14) = 1;
  return;
}



void __fastcall FUN_101240a0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_101215c0(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_10124170(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101215c0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101215c0(param_2);
    uVar5 = DAT_10590ca8;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10590ca0;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10590ca0;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101215c0(param_2);
    uVar5 = DAT_10590ca8;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10590ca0;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10590ca0;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10124320(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_101224c0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101224c0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_101224c0(param_2);
  return;
}



void __thiscall FUN_10124390(int param_1,uint param_2)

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
    uVar3 = DAT_10590ca8;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_10590ca0;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_10590ca0;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_10590ca0;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101222d0(uVar10);
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_10590ca8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_10590ca0;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
            DAT_10590ca8 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
            DAT_10590ca8 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_101246dd;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_10590ca8;
          }
        }
        else {
LAB_101246dd:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
            DAT_10590ca8 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
            DAT_10590ca8 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10590ca8 = uVar3 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_10590ca0;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_101223c0(uVar9);
            if ((DAT_10590ca8 & 1) == 0) {
              DAT_10590ca8 = DAT_10590ca8 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10590ca0;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10590ca8 & 1) == 0) {
              DAT_10590ca8 = DAT_10590ca8 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_10590ca0;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_10590ca8;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10590ca8 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_101222d0(uVar10);
LAB_10124d8d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_10590ca8;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_10590ca0;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101223c0(uVar10);
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_10590ca0;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_10590ca8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_10124b69:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
            DAT_10590ca8 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_10590ca0;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
            DAT_10590ca8 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10590ca8 = uVar3 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_10590ca0;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_101222d0(uVar9);
            if ((DAT_10590ca8 & 1) == 0) {
              DAT_10590ca8 = DAT_10590ca8 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10590ca0;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10590ca8 & 1) == 0) {
              DAT_10590ca8 = DAT_10590ca8 | 1;
              DAT_10590ca0 = 0xffff;
              DAT_10590ca2 = 0xffff;
              DAT_10590ca4 = 0xffff;
              DAT_10590ca6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_10590ca0;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_10590ca8;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10590ca8 = uVar3 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10590ca0;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10590ca8 & 1) == 0) {
            DAT_10590ca8 = DAT_10590ca8 | 1;
            DAT_10590ca0 = 0xffff;
            DAT_10590ca2 = 0xffff;
            DAT_10590ca4 = 0xffff;
            DAT_10590ca6 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_10590ca0;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_101223c0(uVar10);
          goto LAB_10124d8d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_10590ca0;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10590ca0 = 0xffff;
          DAT_10590ca2 = 0xffff;
          DAT_10590ca4 = 0xffff;
          DAT_10590ca6 = 1;
          DAT_10590ca8 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10590ca0;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_10124b69;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_10590ca8;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_10124dd0(int param_1,uint param_2)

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
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10590c88;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10590c88;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10590c88;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590c88;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10590c88;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10590c90 & 1) == 0) {
        DAT_10590c90 = DAT_10590c90 | 1;
        DAT_10590c88 = 0xffff;
        DAT_10590c8a = 0xffff;
        DAT_10590c8c = 0xffff;
        DAT_10590c8e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10590c88;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10590c90 & 1) == 0) {
          DAT_10590c90 = DAT_10590c90 | 1;
          DAT_10590c88 = 0xffff;
          DAT_10590c8a = 0xffff;
          DAT_10590c8c = 0xffff;
          DAT_10590c8e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10590c88;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10590c90 & 1) == 0) {
          DAT_10590c90 = DAT_10590c90 | 1;
          DAT_10590c88 = 0xffff;
          DAT_10590c8a = 0xffff;
          DAT_10590c8c = 0xffff;
          DAT_10590c8e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10590c88;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101251f0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10590c90 & 1) == 0) {
            DAT_10590c90 = DAT_10590c90 | 1;
            DAT_10590c88 = 0xffff;
            DAT_10590c8a = 0xffff;
            DAT_10590c8c = 0xffff;
            DAT_10590c8e = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10590c88;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10590c90 & 1) == 0) {
            DAT_10590c90 = DAT_10590c90 | 1;
            DAT_10590c88 = 0xffff;
            DAT_10590c8a = 0xffff;
            DAT_10590c8c = 0xffff;
            DAT_10590c8e = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10590c88;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10122aa0(uVar8);
            if ((DAT_10590c90 & 1) == 0) {
              DAT_10590c90 = DAT_10590c90 | 1;
              DAT_10590c88 = 0xffff;
              DAT_10590c8a = 0xffff;
              DAT_10590c8c = 0xffff;
              DAT_10590c8e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10590c88;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10590c90 & 1) == 0) {
              DAT_10590c90 = DAT_10590c90 | 1;
              DAT_10590c88 = 0xffff;
              DAT_10590c8a = 0xffff;
              DAT_10590c8c = 0xffff;
              DAT_10590c8e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10590c88;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10122b90(uVar6);
        }
      }
      else {
        if ((DAT_10590c90 & 1) == 0) {
          DAT_10590c90 = DAT_10590c90 | 1;
          DAT_10590c88 = 0xffff;
          DAT_10590c8a = 0xffff;
          DAT_10590c8c = 0xffff;
          DAT_10590c8e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10590c88;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10590c90 & 1) == 0) {
          DAT_10590c90 = DAT_10590c90 | 1;
          DAT_10590c88 = 0xffff;
          DAT_10590c8a = 0xffff;
          DAT_10590c8c = 0xffff;
          DAT_10590c8e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10590c88;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101251f0;
        if ((DAT_10590c90 & 1) == 0) {
          DAT_10590c90 = DAT_10590c90 | 1;
          DAT_10590c88 = 0xffff;
          DAT_10590c8a = 0xffff;
          DAT_10590c8c = 0xffff;
          DAT_10590c8e = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10590c88;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10590c90 & 1) == 0) {
          DAT_10590c90 = DAT_10590c90 | 1;
          DAT_10590c88 = 0xffff;
          DAT_10590c8a = 0xffff;
          DAT_10590c8c = 0xffff;
          DAT_10590c8e = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10590c88;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10122b90(uVar8);
          if ((DAT_10590c90 & 1) == 0) {
            DAT_10590c90 = DAT_10590c90 | 1;
            DAT_10590c88 = 0xffff;
            DAT_10590c8a = 0xffff;
            DAT_10590c8c = 0xffff;
            DAT_10590c8e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10590c88;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10590c90 & 1) == 0) {
            DAT_10590c90 = DAT_10590c90 | 1;
            DAT_10590c88 = 0xffff;
            DAT_10590c8a = 0xffff;
            DAT_10590c8c = 0xffff;
            DAT_10590c8e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10590c88;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10122aa0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_101253b0(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_10121560(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10121560(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar11 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10121560(param_2);
    uVar1 = *(ushort *)(iVar5 + 2);
    while( true ) {
      uVar11 = (uint)uVar1;
      if ((DAT_10590c9c & 1) == 0) {
        DAT_10590c9c = DAT_10590c9c | 1;
        DAT_10590c94 = 0xffff;
        DAT_10590c96 = 0xffff;
        DAT_10590c98 = 0xffff;
        DAT_10590c9a = 1;
      }
      if (uVar1 == 0xffff) {
        psVar4 = &DAT_10590c94;
      }
      else {
        psVar4 = (short *)(*(int *)(param_1 + 4) + uVar11 * 0x14);
      }
      if (*psVar4 == -1) break;
      puVar6 = (ushort *)FUN_10121560(uVar11);
      uVar1 = *puVar6;
    }
  }
  psVar4 = (short *)FUN_10121560(uVar11);
  if (*psVar4 == -1) {
    iVar5 = FUN_10121560(uVar11);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10121560(uVar11);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10121560(uVar11);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x14) = *(undefined2 *)(iVar5 + 4);
  }
  sVar10 = (short)uVar11;
  if (sVar10 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10121560(uVar11);
    psVar4 = (short *)FUN_10121560(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar10) {
      iVar5 = FUN_10121560(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar5 + 4) * 0x14) = uVar1;
    }
    else {
      iVar5 = FUN_10121560(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar5 + 4) * 0x14) = uVar1;
    }
  }
  iVar5 = FUN_10121560(uVar11);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar10 != sVar9) {
    iVar7 = FUN_10121560(uVar3);
    iVar5 = uVar11 * 0x14;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar5) = *(undefined2 *)(iVar7 + 4);
    iVar7 = FUN_10121560(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar5) = *(undefined2 *)(iVar7 + 2);
    puVar8 = (undefined2 *)FUN_10121560(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *puVar8;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar10;
    }
    else {
      iVar7 = FUN_10121560(uVar3);
      psVar4 = (short *)FUN_10121560(*(undefined2 *)(iVar7 + 4));
      if (*psVar4 == sVar9) {
        iVar7 = FUN_10121560(uVar3);
        *(short *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar7 + 4) * 0x14) = sVar10;
      }
      else {
        iVar7 = FUN_10121560(uVar3);
        *(short *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar7 + 4) * 0x14) = sVar10;
      }
    }
    psVar4 = (short *)FUN_10121560(uVar11);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10121560(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar6 * 0x14) = sVar10;
    }
    iVar7 = FUN_10121560(uVar11);
    if (*(short *)(iVar7 + 2) != -1) {
      iVar7 = FUN_10121560(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar7 + 2) * 0x14) = sVar10;
    }
    iVar7 = FUN_10121560(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar5) = *(undefined2 *)(iVar7 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_101235e0(param_2);
  }
  return;
}



void __thiscall FUN_10125630(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_101215c0(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_101215c0(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_101215c0(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_10590ca8;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_10590ca0;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10590ca0 = 0xffff;
        DAT_10590ca2 = 0xffff;
        DAT_10590ca4 = 0xffff;
        DAT_10590ca6 = 1;
        DAT_10590ca8 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_10590ca0;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_101215c0(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_101215c0(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_101215c0(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_101215c0(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_101215c0(uVar12);
    psVar4 = (short *)FUN_101215c0(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_101215c0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_101215c0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_101215c0(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_101215c0(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_101215c0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_101215c0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_101215c0(uVar3);
      psVar4 = (short *)FUN_101215c0(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_101215c0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_101215c0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_101215c0(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_101215c0(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_101215c0(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_101215c0(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_101215c0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_10124390(param_2);
  }
  return;
}



void __thiscall FUN_10125900(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10124dd0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10124dd0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10124dd0(param_2);
  return;
}



void __fastcall FUN_10125970(int param_1)

{
  FUN_10123220();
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



void __fastcall FUN_101259d0(int param_1)

{
  FUN_101234a0();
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



undefined4 __thiscall FUN_10125a30(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101217e0(param_2,&local_4,&param_2);
  uVar3 = FUN_100fc2a0();
  FUN_10123570((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __fastcall FUN_10125aa0(int param_1)

{
  FUN_101240a0();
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



undefined4 __thiscall FUN_10125b00(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101218f0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_10124320((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __fastcall FUN_10125b70(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10121a00(); uVar1 != 0xffff; uVar1 = FUN_101232f0((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10123220();
  return;
}



void __fastcall FUN_10125bc0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10122ea0(); uVar1 != 0xffff; uVar1 = FUN_10122f60((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0x14));
  }
  FUN_101234a0();
  return;
}



void __fastcall FUN_10125c10(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10121ab0(); uVar1 != 0xffff; uVar1 = FUN_10124170((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_101240a0();
  return;
}



int __thiscall
FUN_10125c60(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  undefined4 uStack_8;
  
  if (param_2 == 0) {
    uVar2 = 0xffff;
  }
  else {
    local_c = param_2;
    uVar2 = FUN_10122d90(&local_c);
    uVar2 = uVar2 & 0xffff;
  }
  if (uVar2 == 0xffff) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x24) + 0xc + uVar2 * 0x14;
  puVar1 = *(undefined4 **)
            ((uint)*(ushort *)(*(int *)(param_1 + 0x24) + 0xe + uVar2 * 0x14) * 0x10 + 0xc +
            *(int *)(param_1 + 8));
  if (param_6 != 0) {
    FUN_10121420(*(undefined4 *)(iVar3 + 4),param_6);
  }
  iVar3 = (**(code **)*puVar1)(param_2,*(undefined4 *)(iVar3 + 4),param_4,param_5);
  if (iVar3 != 0) {
    FUN_1027b2f0(uStack_8);
  }
  return iVar3;
}



undefined4 __thiscall FUN_10125d10(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101216d0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_10125900((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void FUN_10125d80(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = FUN_10004bd0(param_1);
  local_8 = *param_2;
  local_4 = param_2[1];
  FUN_10125a30(&local_c);
  return;
}



void __thiscall FUN_10125dc0(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = (param_2 & 0xffff) * 0x10;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2));
  sVar1 = (short)param_2;
  if (sVar1 != -1) {
    FUN_10125630(param_2);
    *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar1;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar1;
  }
  return;
}



undefined4 * __fastcall FUN_10125e20(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_103fe03c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x20;
  param_1[4] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x200);
  param_1[2] = uVar1;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  param_1[7] = param_1[2];
  if (param_1[1] == 0) {
    param_1[1] = &LAB_10004c90;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  param_1[0xe] = param_1[9];
  if (param_1[8] == 0) {
    param_1[8] = &LAB_10004c90;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0xffff;
  param_1[0x15] = param_1[0x10];
  if (param_1[0xf] == 0) {
    param_1[0xf] = &LAB_10004c90;
  }
  return param_1;
}



undefined4 FUN_10125ee0(char *param_1,char *param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != (char *)0x0) {
    local_c = param_2;
    sVar1 = FUN_10122d90(&local_c);
    if (sVar1 != -1) {
      Warning("Meta class %s duplicately defined (file %s)\n",param_2,param_1);
      return 0;
    }
  }
  pcVar2 = (char *)FUN_102df740(&DAT_103d2dc0,&DAT_103b65cf);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    pcVar3 = "Unable to find type of meta class %s in file %s\n";
    pcVar2 = param_2;
    param_2 = param_1;
  }
  else {
    local_c = pcVar2;
    sVar1 = FUN_10122c90(&local_c);
    if (sVar1 != -1) {
      local_c = (char *)CONCAT22(sVar1,param_4);
      local_8 = param_3;
      FUN_10125d80(param_2,&local_c);
      return 1;
    }
    pcVar3 = "Type %s of meta class %s undefined!\n";
  }
  Warning(pcVar3,pcVar2,param_2);
  return 0;
}



undefined4 FUN_10125fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_102dde40();
  while (iVar2 != 0) {
    uVar4 = param_3;
    uVar3 = FUN_102ddbb0(iVar2,param_3);
    cVar1 = FUN_10125ee0(param_1,uVar3,iVar2,uVar4);
    if (cVar1 == '\0') {
      uVar4 = FUN_102ddbb0();
      Warning("MetaClass missing for %s\n",uVar4);
    }
    iVar2 = FUN_102dde50();
  }
  return 1;
}



void __thiscall FUN_10126030(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint local_10;
  undefined4 uStack_c;
  int local_8 [2];
  
  if (param_2 == 0) {
    sVar2 = -1;
  }
  else {
    local_8[0] = param_2;
    sVar2 = FUN_10123120(local_8);
  }
  if (sVar2 != -1) {
    uVar5 = FUN_10122ea0();
    sVar3 = (short)uVar5;
    while (sVar3 != -1) {
      uVar8 = uVar5 & 0xffff;
      local_10 = FUN_10122f60(uVar8);
      local_10 = local_10 & 0xffff;
      iVar6 = uVar8 * 0x14;
      if (*(short *)(iVar6 + 0xc + *(int *)(param_1 + 0x24)) == sVar2) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                  (*(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar6));
        sVar3 = (short)uVar5;
        if (sVar3 != -1) {
          FUN_101253b0(uVar8);
          *(short *)(iVar6 + *(int *)(param_1 + 0x24)) = sVar3;
          *(undefined2 *)(*(int *)(param_1 + 0x24) + 2 + iVar6) = *(undefined2 *)(param_1 + 0x34);
          *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + -1;
          *(short *)(param_1 + 0x34) = sVar3;
        }
      }
      uVar5 = local_10;
      sVar3 = (short)local_10;
    }
    FUN_102df1f0();
    FUN_10125dc0(sVar2);
  }
  iVar6 = FUN_102de0e0(0x24);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_102de100(param_2);
  }
  local_10 = FUN_10004bd0(param_2);
  uStack_c = uVar7;
  uVar4 = FUN_10125b00(&local_10);
  if (DAT_1054ca38 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = DAT_1054ca38 + 4;
  }
  cVar1 = FUN_102dff80(iVar6,param_2,0);
  if (cVar1 == '\0') {
    Warning("Couldn\'t find metaclass definition file %s\n",param_2);
    FUN_102df1f0();
    FUN_10125dc0(uVar4);
    return;
  }
  cVar1 = FUN_10125fc0(param_2,uVar7,uVar4);
  if (cVar1 == '\0') {
    Warning("Detected one or more errors parsing %s\n",param_2);
  }
  return;
}



undefined4 * __thiscall FUN_101261e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103fe03c;
  FUN_10125c10();
  FUN_10125aa0();
  FUN_10125bc0();
  FUN_101259d0();
  FUN_10125b70();
  FUN_10125970();
  *param_1 = &PTR_LAB_103fdfe0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_10126240(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined1 auStack_24 [4];
  int aiStack_20 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  aiStack_20[1] = param_1;
  aiStack_20[0] = 0x10126254;
  iVar2 = FUN_102da090();
  aiStack_20[1] = 0x10126267;
  iVar1 = -(iVar2 + 0x10U & 0xfffffff0);
  *(int *)((int)aiStack_20 + iVar1 + 4) = iVar2 + 1;
  *(undefined4 *)((int)aiStack_20 + iVar1) = param_1;
  *(int *)(auStack_24 + iVar1) = (int)aiStack_20 + iVar1 + 8;
  *(undefined4 *)(auStack_2c + iVar1 + 4) = 0x10126274;
  FUN_102db010();
  *(int *)(auStack_2c + iVar1 + 4) = iVar2 + 1;
  *(int *)(auStack_2c + iVar1) = (int)aiStack_20 + iVar1 + 8;
  *(undefined4 *)(auStack_2c + iVar1 + -4) = 0x1012627b;
  FUN_102da2c0();
  *(int *)(auStack_2c + iVar1 + -4) = (int)aiStack_20 + iVar1 + 8;
  *(undefined4 *)(auStack_2c + iVar1 + -8) = 0x10126281;
  local_c = FUN_10004bd0();
  *(undefined4 **)((int)aiStack_20 + iVar1 + 4) = &local_c;
  local_8 = param_2;
  *(undefined4 *)((int)aiStack_20 + iVar1) = 0x10126299;
  FUN_10125d10();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_101262b0(void)

{
  if ((_DAT_10590d08 & 1) == 0) {
    _DAT_10590d08 = _DAT_10590d08 | 1;
    FUN_10125e20();
    _atexit((_func_4879 *)&LAB_103ab190);
  }
  return &DAT_10590cb0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101262e0(int *param_1)

{
  if (*param_1 != 0) {
    if ((_DAT_10590d08 & 1) == 0) {
      _DAT_10590d08 = _DAT_10590d08 | 1;
      FUN_10125e20();
      _atexit((_func_4879 *)&LAB_103ab190);
    }
    (**(code **)(DAT_10590cb0 + 0xc))(*param_1);
    *param_1 = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall thunk_FUN_101262e0(int *param_1)

{
  if (*param_1 != 0) {
    if ((_DAT_10590d08 & 1) == 0) {
      _DAT_10590d08 = _DAT_10590d08 | 1;
      FUN_10125e20();
      _atexit((_func_4879 *)&LAB_103ab190);
    }
    (**(code **)(DAT_10590cb0 + 0xc))(*param_1);
    *param_1 = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10126340(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if (*param_1 != 0) {
    FUN_101262e0();
  }
  if ((_DAT_10590d08 & 1) == 0) {
    _DAT_10590d08 = _DAT_10590d08 | 1;
    FUN_10125e20();
    _atexit((_func_4879 *)&LAB_103ab190);
  }
  iVar1 = (**(code **)(DAT_10590cb0 + 8))(param_2,param_4,param_5,param_3,0);
  *param_1 = iVar1;
  return;
}



void __thiscall FUN_101263b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0x3f800000;
  local_8 = 0;
  local_4 = 0;
  local_18 = param_4;
  puStack_20 = &local_c;
  local_1c = param_3;
  uStack_24 = param_2;
  uStack_28 = 0x101263ec;
  (**(code **)(*param_1 + 8))();
  local_1c = 0xbf800000;
  local_18 = 0;
  puStack_30 = &local_1c;
  uStack_28 = local_4;
  uStack_2c = local_8;
  uStack_34 = param_2;
  uStack_38 = 0x10126421;
  (**(code **)(*param_1 + 8))();
  uStack_2c = 0;
  uStack_28 = 0x3f800000;
  puStack_40 = &uStack_2c;
  uStack_24 = 0;
  uStack_3c = local_18;
  uStack_44 = param_2;
  uStack_48 = 0x10126452;
  uStack_38 = 0;
  (**(code **)(*param_1 + 8))();
  uStack_3c = 0;
  uStack_38 = 0xbf800000;
  puStack_50 = &uStack_3c;
  uStack_34 = 0;
  uStack_48 = uStack_24;
  uStack_4c = uStack_28;
  uStack_54 = param_2;
  uStack_58 = 0x10126487;
  (**(code **)(*param_1 + 8))();
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0x3f800000;
  uStack_58 = uStack_34;
  uStack_5c = uStack_38;
  (**(code **)(*param_1 + 8))(param_2,&uStack_4c);
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0xbf800000;
  (**(code **)(*param_1 + 8))(param_2,&uStack_5c,uStack_48,uStack_44);
  return;
}



void __fastcall FUN_101265a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



void __thiscall
FUN_10126610(int *param_1,undefined4 param_2,float *param_3,undefined1 *param_4,float param_5,
            float param_6,int param_7,int param_8)

{
  float *pfVar1;
  float *unaff_ESI;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 **ppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float **ppfStack_48;
  undefined1 *puStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  float *pfStack_38;
  float *local_34;
  undefined1 *local_30;
  float local_24 [4];
  undefined4 uStack_14;
  undefined1 local_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1[0x1a] = param_7;
  param_1[0x1b] = param_8;
  param_1[0x19] = 0;
  pfVar1 = (float *)((param_5 + param_6) * 0.5);
  if (param_3 == (float *)0x0) {
    local_24[0] = 1.0;
    local_24[1] = 0.0;
    local_24[2] = 0.0;
    pfStack_38 = local_24;
    local_30 = (undefined1 *)param_7;
    pfStack_3c = (float *)param_2;
    pfStack_40 = (float *)0x10126679;
    local_34 = pfVar1;
    (**(code **)(*param_1 + 8))();
    local_34 = (float *)0xbf800000;
    local_30 = (undefined1 *)0x0;
    ppfStack_48 = &local_34;
    pfStack_40 = param_3;
    puStack_44 = param_4;
    uStack_4c = param_2;
    uStack_50 = 0x101266ae;
    (**(code **)(*param_1 + 8))();
    puStack_44 = (undefined1 *)0x0;
    pfStack_40 = (float *)0x3f800000;
    ppuStack_58 = &puStack_44;
    pfStack_3c = (float *)0x0;
    uStack_50 = uStack_8;
    uStack_54 = uStack_4;
    uStack_5c = param_2;
    uStack_60 = 0x101266df;
    (**(code **)(*param_1 + 8))();
    uStack_54 = 0;
    uStack_50 = 0xbf800000;
    puStack_68 = &uStack_54;
    uStack_4c = 0;
    uStack_60 = local_24[3];
    uStack_64 = uStack_14;
    fStack_6c = (float)param_2;
    fStack_70 = 2.8872832e-29;
    (**(code **)(*param_1 + 8))();
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0x3f800000;
    fStack_74 = local_24[0];
    (**(code **)(*param_1 + 8))(param_2,&uStack_64);
    fStack_74 = 0.0;
    fStack_70 = 0.0;
    fStack_6c = -1.0;
  }
  else {
    local_30 = local_c;
    local_34 = param_3;
    pfStack_38 = (float *)0x10126769;
    FUN_1034ad20();
    pfStack_38 = (float *)0x0;
    pfStack_3c = local_24 + 3;
    puStack_44 = local_c;
    pfStack_40 = (float *)0x0;
    ppfStack_48 = (float **)0x1012677c;
    FUN_1034ac50();
    local_30 = (undefined1 *)param_7;
    pfStack_38 = param_3;
    pfStack_3c = (float *)param_2;
    pfStack_40 = (float *)0x1012679d;
    local_34 = pfVar1;
    (**(code **)(*param_1 + 8))();
    local_30 = (undefined1 *)local_24[0];
    ppfStack_48 = &local_34;
    pfStack_40 = param_3;
    puStack_44 = param_4;
    uStack_4c = param_2;
    uStack_50 = 0x101267d6;
    local_34 = unaff_ESI;
    (**(code **)(*param_1 + 8))();
    fStack_74 = fStack_74 * -1.0;
    fStack_70 = fStack_70 * -1.0;
    fStack_6c = fStack_6c * -1.0;
  }
  (**(code **)(*param_1 + 8))(param_2,&fStack_74,local_34,pfStack_38);
  return;
}



undefined4 FUN_10126830(void)

{
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  
  FUN_101265a0();
  extraout_ECX[0x1a] = 0x44480000;
  *extraout_ECX = &PTR_FUN_103fe150;
  extraout_ECX[0x1b] = 0x3f000000;
  extraout_ECX[0x1c] = 0x3e800000;
  FUN_101265a0();
  return extraout_ECX_00;
}



void __thiscall FUN_101269f0(int *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  int iVar2;
  float local_100;
  float local_fc;
  float local_f8;
  int iStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [20];
  float fStack_8c;
  undefined1 local_60 [92];
  
  local_100 = *param_2;
  local_fc = param_2[1];
  iVar2 = 1;
  local_f8 = param_2[2];
  param_4 = param_4 * 0.25;
  local_ec = *param_3 * param_4;
  local_e8 = param_3[1] * param_4;
  local_e4 = param_3[2] * param_4;
  local_f0 = param_5 * 0.25;
  fVar1 = 1.0;
  while( true ) {
    local_e0 = local_ec + local_100;
    local_dc = local_e8 + local_fc;
    local_d8 = (local_e4 + local_f8) - fVar1 * 0.25 * fVar1 * 0.25 * 0.5 * local_f0;
    local_d4 = local_e0;
    local_d0 = local_dc;
    FUN_100128b0(&local_100,&local_e0);
    FUN_1016d2c0(0,0,0);
    (**(code **)(*DAT_1054ca50 + 0x14))(local_60,0x400b,local_c8,local_b8);
    if (*(int *)(DAT_1059491c + 0x30) != 0) {
      FUN_1016ff00(local_b8,auStack_ac,0xff,0,0,1,0xbf800000);
    }
    if (fStack_8c != 1.0) break;
    iVar2 = iVar2 + 1;
    local_100 = local_d4;
    local_fc = local_d0;
    local_f8 = local_d8;
    fVar1 = (float)iVar2;
    if (8.0 < fVar1) {
      return;
    }
    iStack_f4 = iVar2;
  }
  (**(code **)(*param_1 + 0xc))(auStack_a0);
  return;
}



undefined4 __thiscall
FUN_10126b90(int *param_1,float *param_2,float *param_3,undefined4 *param_4,float param_5,
            int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  if (((*param_3 == DAT_105ebd0c) && (param_3[1] == DAT_105ebd10)) && (param_3[2] == DAT_105ebd14))
  {
    return 0;
  }
  param_3[2] = param_3[2] - (float)param_1[0x1a] * param_5;
  local_c = *param_2 + *param_3 * param_5;
  local_8 = param_3[1] * param_5 + param_2[1];
  local_4 = param_3[2] * param_5 + param_2[2];
  if (((param_1[0x19] < 1) ||
      ((**(code **)(*param_1 + 4))(param_2,&local_c,param_6,1), *(float *)(param_6 + 0x2c) == 1.0))
     || (FUN_1001aee0(param_2,&local_c,0x400b,0,0,param_6), *(float *)(param_6 + 0x2c) == 1.0)) {
    *param_2 = local_c;
    param_2[1] = local_8;
    param_2[2] = local_4;
    return 0;
  }
  fVar1 = *(float *)(param_6 + 0x20);
  if ((!NAN(fVar1) && 0.5 < fVar1 != (fVar1 == 0.5)) &&
     (fVar1 = ABS(param_3[2]), !NAN(fVar1) && fVar1 < 48.0 != (fVar1 == 48.0))) {
    param_5 = (*(float *)(param_6 + 0x2c) - 0.01) * param_5;
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_2 = *param_2 + *param_3 * param_5;
    param_2[1] = fVar1 * param_5 + param_2[1];
    param_2[2] = fVar2 * param_5 + param_2[2];
    *param_3 = DAT_105ebd0c;
    param_3[1] = DAT_105ebd10;
    param_3[2] = DAT_105ebd14;
    if (param_4 == (undefined4 *)0x0) {
      return 0;
    }
    *param_4 = 0;
    return 0;
  }
  param_5 = (*(float *)(param_6 + 0x2c) - 0.01) * param_5;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_2 = *param_2 + *param_3 * param_5;
  param_2[1] = fVar1 * param_5 + param_2[1];
  param_2[2] = fVar2 * param_5 + param_2[2];
  fVar3 = (*param_3 * *(float *)(param_6 + 0x18) +
          *(float *)(param_6 + 0x1c) * param_3[1] + *(float *)(param_6 + 0x20) * param_3[2]) * -2.0;
  fVar1 = *(float *)(param_6 + 0x1c);
  fVar2 = *(float *)(param_6 + 0x20);
  *param_3 = *param_3 + *(float *)(param_6 + 0x18) * fVar3;
  param_3[1] = fVar1 * fVar3 + param_3[1];
  param_3[2] = fVar2 * fVar3 + param_3[2];
  fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                             ((float)param_1[0x1b] - 0.1,(float)param_1[0x1b] + 0.1);
  *param_3 = (float)((float10)*param_3 * fVar4);
  param_3[1] = (float)((float10)param_3[1] * fVar4);
  param_3[2] = (float)(fVar4 * (float10)param_3[2]);
  if (param_2 != (float *)0x0) {
    *param_2 = *param_2 * -0.25;
  }
  return 1;
}



void FUN_10126de0(float *param_1)

{
  float fVar1;
  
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
  if (1.0 < fVar1) {
    fVar1 = 255.0 / fVar1;
    *param_1 = *param_1 * fVar1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    return;
  }
  *param_1 = *param_1 * 255.0;
  param_1[1] = param_1[1] * 255.0;
  param_1[2] = param_1[2] * 255.0;
  return;
}



void FUN_10126e70(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  if (param_4 == 0.0) {
    return;
  }
  fVar1 = (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
          (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
          (*param_1 - *param_2) * (*param_1 - *param_2);
  if (fVar1 <= 0.0001) {
    param_4 = 1000.0;
  }
  else {
    param_4 = param_4 / fVar1;
  }
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_5 = *param_5 + *param_3 * param_4;
  param_5[1] = fVar1 * param_4 + param_5[1];
  param_5[2] = fVar2 * param_4 + param_5[2];
  return;
}



int FUN_10126f00(char *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return -1;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_102da170((&PTR_s_start_at_origin_10509254)[iVar2],param_1);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  return -1;
}



void FUN_10126f40(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,char param_5
                 ,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_30 = 0;
  local_50 = 0;
  local_2c = 0xffffffff;
  local_4c = 0;
  local_1c = 0;
  local_48 = 0;
  local_18 = 0;
  local_44 = 0;
  local_14 = 0;
  local_40 = 0;
  local_10 = 0;
  local_3c = 0;
  local_c = 0;
  local_38 = 0;
  local_8 = 0;
  local_34 = 0;
  local_28 = 0x3f800000;
  local_24 = 0;
  local_20 = 0;
  local_c = FUN_100a0600(param_1);
  if (param_3 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_3 + 8))();
    local_2c = *puVar1;
    local_30 = local_30 | 1;
  }
  local_10 = param_2;
  local_1c = param_4;
  if (param_5 != '\0') {
    local_30 = local_30 | 2;
  }
  FUN_100835b0(&local_60,param_6);
  return;
}



void FUN_10127010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,char param_12,
                 undefined4 param_13)

{
  undefined4 *puVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0x3f800000;
  local_2c = 0xffffffff;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_24 = 0;
  local_10 = 0;
  local_20 = 0;
  local_8 = 0;
  local_c = param_1;
  local_60 = param_2;
  local_5c = param_3;
  local_58 = param_4;
  local_54 = param_5;
  local_50 = param_6;
  local_4c = param_7;
  local_3c = param_8;
  local_38 = param_9;
  local_34 = param_10;
  if (param_12 != '\0') {
    local_30 = 4;
  }
  if (param_11 == (int *)0x0) {
    local_2c = 0xffffffff;
    FUN_100835b0(&local_60,param_13);
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_11 + 8))();
  local_2c = *puVar1;
  local_30 = local_30 | 1;
  local_10 = 2;
  FUN_100835b0(&local_60,param_13);
  return;
}



void FUN_10127110(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100a0600(param_1);
  FUN_10127010(uVar1,param_2,param_3,param_4,param_2,param_3,param_4,param_5,param_6,param_7,param_8
               ,param_9,param_10);
  return;
}



void FUN_10127180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100a0600(param_1);
  FUN_10127010(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13);
  return;
}



void FUN_10127200(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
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
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_30 = 0;
  local_54 = 0;
  local_2c = 0xffffffff;
  local_50 = 0;
  local_1c = 0;
  local_4c = 0;
  local_18 = 0;
  local_48 = 0;
  local_14 = 0;
  local_44 = 0;
  local_10 = 0;
  local_40 = 0;
  local_c = 0;
  local_3c = 0;
  local_8 = 0;
  local_38 = 0;
  local_34 = 0;
  local_28 = 0x3f800000;
  local_24 = 0;
  local_20 = 0;
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
    local_2c = *puVar1;
  }
  FUN_101af9d0("ParticleEffectStop",&local_60);
  return;
}



void FUN_10127290(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = -1;
  if (param_3 != (int *)0x0) {
    iVar1 = (**(code **)(*param_3 + 0xa0))();
    if (iVar1 != 0) {
      iVar3 = (**(code **)(*param_3 + 0xa0))();
      iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 0x80))(param_4);
      if (iVar3 == -1) {
        (**(code **)(*param_3 + 0xa0))(param_4,param_1);
        uVar2 = FUN_102b4420();
        Warning("Model \'%s\' doesn\'t have attachment \'%s\' to attach particle system \'%s\' to.\n"
                ,uVar2);
        return;
      }
    }
  }
  FUN_10126f40(param_1,param_2,param_3,iVar3,param_5,param_6);
  return;
}



void FUN_10127330(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10 [4];
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100("particles/particles_manifest.txt");
  }
  if (DAT_1054ca38 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_1054ca38 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,"particles/particles_manifest.txt",&DAT_103cd9f0);
  if (cVar1 == '\0') {
    Warning("PARTICLE SYSTEM: Unable to load manifest file \'%s\'\n",
            "particles/particles_manifest.txt");
  }
  else {
    iVar2 = FUN_102dde40();
    if (iVar2 != 0) {
      do {
        uVar3 = FUN_102ddbb0(&DAT_103e41b0);
        iVar2 = FUN_102da170(uVar3);
        if (iVar2 == 0) {
          uVar3 = FUN_102df740(0,&DAT_103b65cf);
          FUN_102e09e0(uVar3);
          FUN_10106c70(*(undefined4 *)(param_1 + 0xc),local_10);
          if (-1 < local_10[2]) {
            if (local_10[0] != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10[0]);
              local_10[0] = 0;
            }
            local_10[1] = 0;
          }
        }
        else {
          uVar3 = FUN_102ddbb0();
          Warning("CParticleMgr::Init:  Manifest \'%s\' with bogus file type \'%s\', expecting \'file\'\n"
                  ,"particles/particles_manifest.txt",uVar3);
        }
        iVar2 = FUN_102dde50();
      } while (iVar2 != 0);
      FUN_102df1f0();
      return;
    }
  }
  FUN_102df1f0();
  return;
}



void FUN_10127470(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_14 [5];
  
  FUN_102ea9d0(param_1);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_10127330(local_14);
  iVar2 = local_14[3];
  if (0 < local_14[3]) {
    do {
      uVar4 = 0;
      uVar3 = 0;
      uVar1 = FUN_102e06e0(0,0);
      FUN_102ef6f0(uVar1,uVar3,uVar4);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  thunk_FUN_10351fc0();
  FUN_10108bb0();
  if ((-1 < local_14[2]) && (local_14[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14[0]);
  }
  return;
}



int FUN_10127530(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xa0))();
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_1 + 0xa0))();
      iVar1 = (**(code **)(*(int *)(iVar1 + 4) + 0x80))(param_2);
      if (iVar1 == -1) {
        (**(code **)(*param_1 + 0xa0))(param_2,param_2);
        uVar2 = FUN_102b4420();
        Warning("Model \'%s\' doesn\'t have attachment \'%s\' to attach particle system \'%s\' to.\n"
                ,uVar2);
      }
      return iVar1;
    }
  }
  return -1;
}



void __thiscall FUN_101275b0(int *param_1,int param_2)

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
      iVar1 = 2;
    }
    if ((int)uVar3 <= iVar1) goto LAB_1012760b;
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
LAB_1012760b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x1c);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,iVar1 * 0x1c);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_10127660(int param_1,undefined4 param_2,byte param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  iVar3 = FUN_102edca0(param_2);
  if (iVar3 != 0) {
    bVar4 = *(int *)(param_1 + 0x1c) == *(int *)(PTR_DAT_10503500 + 4) | param_3;
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar5 = 0;
      _param_3 = *(int *)(param_1 + 0x14);
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar5);
        if ((*(int *)(iVar1 + 0x58) == iVar3) &&
           ((param_4 == -1 ||
            (cVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0xa0))(param_4), cVar2 != '\0')))) {
          FUN_1012fa20(0,bVar4,0);
        }
        iVar5 = iVar5 + 0x18;
        _param_3 = _param_3 + -1;
      } while (_param_3 != 0);
    }
  }
  return;
}



void __thiscall FUN_10127700(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(PTR_DAT_10503500 + 4);
  if (0 < iVar1) {
    do {
      FUN_1012f790(param_2);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



int __thiscall FUN_10127740(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      uVar1 = FUN_102eaa60(param_2);
      iVar2 = FUN_102da170(uVar1);
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x14));
  }
  return -1;
}



void FUN_10127790(int *param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float unaff_EBP;
  int *unaff_retaddr;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  float fStack_a4;
  float afStack_a0 [2];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  float fStack_48;
  float fStack_38;
  float fStack_28;
  
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x1c);
  if ((*(char *)(*(int *)(param_1[5] + 0x58) + 699) != '\0') && (param_2 == 0)) {
    local_8c = 0;
    local_88 = 0;
    local_84 = 0x3f800000;
    local_7c = 0x3f800000;
    local_98 = 0x3f800000;
    local_80 = 0;
    local_78[0] = 0;
    local_94 = 0;
    local_90 = 0;
    FUN_101302e0(*puVar1,&local_98,&local_80,&local_8c);
    FUN_10130000(*puVar1,&DAT_105ebd0c);
    return;
  }
  uVar2 = puVar1[6];
  if ((((uVar2 == 0xffffffff) ||
       (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
      (piVar6[1] != uVar2 >> 0xc)) || (*piVar6 == 0)) {
    if ((puVar1[1] == 6) && (param_3 != '\0')) {
      local_98 = 0;
      local_94 = 0;
      local_90 = 0x3f800000;
      local_7c = 0x3f800000;
      local_8c = 0x3f800000;
      local_80 = 0;
      local_78[0] = 0;
      local_88 = 0;
      local_84 = 0;
      FUN_101302e0(*puVar1,&local_8c,&local_80,&local_98);
      FUN_10130000(*puVar1,puVar1 + 3);
      iVar5 = param_1[5];
      *(undefined4 *)(iVar5 + 0x2c8) = puVar1[3];
      *(undefined4 *)(iVar5 + 0x2cc) = puVar1[4];
      *(undefined4 *)(iVar5 + 0x2d0) = puVar1[5];
    }
    FUN_1012ff10(*puVar1,0);
    return;
  }
  if ((param_3 == '\0') && (iVar5 = FUN_1001a1d0(), iVar5 == 0)) {
    if (puVar1[1] == 0) {
      return;
    }
    if (puVar1[1] == 3) {
      return;
    }
  }
  iVar5 = puVar1[1];
  if (iVar5 == 2) {
    return;
  }
  if (2 < iVar5) {
    if (iVar5 < 5) {
      piVar6 = (int *)FUN_10012b90();
      piVar6 = (int *)(**(code **)(*piVar6 + 0xa0))();
      bVar3 = false;
      if (piVar6 == (int *)0x0) {
LAB_10127adf:
        if (DAT_10590d88 == '\0') {
          DAT_10590d88 = '\x01';
          uVar10 = FUN_10047280();
          uVar10 = FUN_102e96c0(uVar10);
          DevWarning("Attempted to attach particle effect %s to an unknown attachment on entity %s\n"
                     ,uVar10);
          return;
        }
        return;
      }
      cVar4 = (**(code **)(*piVar6 + 0x318))();
      if (cVar4 == '\0') {
        cVar4 = (**(code **)(piVar6[1] + 0x84))(puVar1[2],auStack_54);
        if (cVar4 == '\0') goto LAB_10127adf;
        FUN_1034a640(auStack_54,auStack_60,local_78,auStack_6c);
        fStack_a4 = fStack_38;
        afStack_a0[0] = fStack_28;
        unaff_EBP = fStack_48;
        if (*(char *)(*(int *)(param_1[5] + 0x58) + 0x2ba) != '\0') {
          uVar10 = (**(code **)(*DAT_1054ca0c + 0x204))();
          FUN_100a70f0("CParticleProperty::UpdateControlPoint",uVar10);
          FUN_10064510(0,local_78 + -0xc,1);
          FUN_100a0290();
        }
      }
      else {
        uVar10 = (**(code **)(*piVar6 + 0x344))();
        uVar10 = FUN_1000ea00(uVar10);
        uVar14 = 0;
        uVar8 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
        uVar9 = FUN_1005ea90(uVar10,uVar8);
        FUN_100a1570("..\\shared\\particle_property.cpp",0x21e,uVar9,uVar8,uVar14);
        cVar4 = (**(code **)(piVar6[1] + 0x84))(puVar1[2],auStack_54);
        if (cVar4 != '\0') {
          bVar3 = true;
          FUN_1034a640(auStack_54,auStack_60,local_78,auStack_6c);
          fStack_a4 = fStack_38;
          afStack_a0[0] = fStack_28;
          unaff_EBP = fStack_48;
          if (*(char *)(*(int *)(unaff_retaddr[5] + 0x58) + 0x2ba) != '\0') {
            FUN_10064510(uVar10,local_78 + -0xc,1);
          }
        }
        FUN_100a16c0();
        param_1 = unaff_retaddr;
        if (!bVar3) goto LAB_10127adf;
      }
      goto LAB_10127c16;
    }
    if (iVar5 == 5) {
      piVar6 = (int *)FUN_10012b90();
      cVar4 = (**(code **)(*piVar6 + 0x220))();
      if (cVar4 == '\0') {
        return;
      }
      puVar13 = &local_80;
      puVar12 = &local_8c;
      (**(code **)(*piVar6 + 0x244))(puVar12,puVar13,puVar1 + 3);
      pfVar7 = (float *)FUN_1000e600(puVar12,puVar13);
      unaff_EBP = *pfVar7;
      fStack_a4 = pfVar7[1];
      afStack_a0[0] = pfVar7[2];
      FUN_1001e350(auStack_60,local_78,auStack_6c);
      goto LAB_10127c16;
    }
  }
  piVar6 = (int *)FUN_10012b90();
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))();
  unaff_EBP = (float)puVar1[3] + *pfVar7;
  puVar15 = auStack_6c;
  fStack_a4 = (float)puVar1[4] + pfVar7[1];
  puVar13 = local_78;
  afStack_a0[0] = (float)puVar1[5] + pfVar7[2];
  puVar11 = auStack_60;
  FUN_10012b90(puVar11,puVar13,puVar15);
  FUN_1004c320(puVar11,puVar13,puVar15);
LAB_10127c16:
  FUN_101302e0(*puVar1,auStack_60,local_78,auStack_6c);
  uVar10 = FUN_10012b90();
  FUN_1012ff10(*puVar1,uVar10);
  FUN_10130000(*puVar1,local_78 + -0xc);
  iVar5 = param_1[5];
  *(float *)(iVar5 + 0x2c8) = unaff_EBP;
  *(float *)(iVar5 + 0x2cc) = fStack_a4;
  *(float *)(iVar5 + 0x2d0) = afStack_a0[0];
  return;
}



void FUN_10127c80(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != -1) {
    FUN_10127790(param_1,param_3,param_2);
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_10127790(param_1,iVar1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return;
}



int __thiscall FUN_10127cd0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101275b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x1c;
    FUN_102dafa0(iVar1 + 0x1c,iVar1,iVar3 * 0x1c);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[6] = 0xffffffff;
    *puVar2 = 0;
    puVar2[1] = 1;
    puVar2[2] = 0;
    puVar2[3] = DAT_105ebd0c;
    puVar2[4] = DAT_105ebd10;
    puVar2[5] = DAT_105ebd14;
  }
  return param_2;
}



void __thiscall FUN_10127d80(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  local_4 = *(int *)(param_1 + 0x14);
  if (0 < local_4) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 8) + 0x14 + iVar2);
      if (param_2 == *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar2)) {
        if (param_3 != *piVar1) {
          if (param_3 != 0) {
            FUN_1012f730();
          }
          if (*piVar1 != 0) {
            FUN_1012f9f0();
          }
          *piVar1 = param_3;
        }
        iVar3 = *(int *)(param_1 + 8) + iVar2;
        iVar4 = 0;
        if (0 < *(int *)(iVar3 + 0xc)) {
          do {
            FUN_10127790(iVar3,iVar4,1);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar3 + 0xc));
        }
      }
      iVar2 = iVar2 + 0x18;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



void __thiscall FUN_10127e10(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 0x14);
    while (*piVar2 != param_2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
      if (*(int *)(param_1 + 0x14) <= iVar1) {
        return;
      }
    }
    if (iVar1 != -1) {
      iVar1 = *(int *)(param_1 + 8) + iVar1 * 0x18;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0xc)) {
        do {
          FUN_10127790(iVar1,iVar3,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0xc));
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10127e70(void)

{
  char *pcVar1;
  
  if ((_DAT_10590de4 & 1) == 0) {
    _DAT_10590de4 = _DAT_10590de4 | 1;
    _DAT_10590dc8 = "CParticleProperty";
    _DAT_10590dd0 = 0;
    _DAT_10590dd4 = 0;
    _DAT_10590dd8 = 0;
    _DAT_10590ddc = 0;
    _DAT_10590de0 = 0;
    pcVar1 = "CParticleProperty";
    do {
      _DAT_10590dcc = pcVar1;
      pcVar1 = _DAT_10590dcc + 1;
    } while (*_DAT_10590dcc != '\0');
    _DAT_10590dcc = _DAT_10590dcc + -0x103fe2bc;
    _atexit((_func_4879 *)&LAB_103ab210);
  }
  _DAT_1050927c = 0;
  _DAT_10509274 = 1;
  _DAT_10509270 = &DAT_10590d8c;
  return &DAT_10509270;
}



void __thiscall
FUN_10127ef0(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)(*(int *)(param_1 + 8) + param_2 * 0x18);
  iVar3 = FUN_10127cd0(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc + param_2 * 0x18));
  puVar2 = (undefined4 *)(*piVar1 + iVar3 * 0x1c);
  *puVar2 = param_3;
  if (param_4 == (int *)0x0) {
    puVar2[6] = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_4 + 8))();
    puVar2[6] = *puVar4;
  }
  puVar2[1] = param_5;
  puVar2[2] = param_6;
  puVar2[3] = param_7;
  puVar2[4] = param_8;
  puVar2[5] = param_9;
  FUN_10127c80(piVar1,1,iVar3);
  return;
}



// WARNING: Removing unreachable block (ram,0x10127ffa)

int __thiscall FUN_10127f80(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10355590((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x18;
    FUN_102dafa0(iVar1 + 0x18,iVar1,iVar3 * 0x18);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
  }
  return param_2;
}



void __fastcall FUN_10128010(int *param_1)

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
  iVar3 = iVar2 * 0x18;
  do {
    piVar4 = (int *)(*param_1 + iVar3);
    if (*(int *)(*param_1 + 0x14 + iVar3) != 0) {
      FUN_1012f9f0();
    }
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
    iVar3 = iVar3 + -0x18;
  } while (-1 < iVar2);
  param_1[3] = 0;
  return;
}



void __thiscall
FUN_101280b0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0xffffffff;
  if (param_6 != 0) {
    uVar1 = (**(code **)(*param_2 + 0x2c))();
    uVar1 = FUN_10127530(param_4,param_6,uVar1);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    param_6 = 0;
    do {
      if (*(int **)(*(int *)(param_1 + 8) + 0x14 + param_6) == param_2) {
        FUN_10127ef0(iVar2,param_3,param_4,param_5,uVar1,param_7,param_8,param_9);
      }
      param_6 = param_6 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return;
}



void __thiscall FUN_10128150(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*param_1 + 0x14 + param_2 * 0x18) != 0) {
    FUN_1012f9f0();
  }
  FUN_100918b0();
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x18;
    FUN_102dafa0(iVar2,iVar2 + 0x18,iVar1 * 0x18);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



undefined4 __thiscall
FUN_101281b0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((*(int *)(DAT_10590e24 + 0x30) == 2) ||
     (((*(int *)(DAT_10590e24 + 0x30) == 1 && (param_2 != 0)) &&
      (*(char *)(param_2 + 0x421) != '\0')))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((param_3 == 2) && (bVar1)) {
    uVar2 = FUN_102e96c0();
    iVar3 = FUN_10127740(uVar2);
    if (-1 < iVar3) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14 + iVar3 * 0x18);
      FUN_102ebeb0(0);
      return uVar2;
    }
  }
  iVar4 = FUN_10127f80(*(undefined4 *)(param_1 + 0x14));
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8) + iVar4 * 0x18;
  iVar5 = FUN_102e97c0(0x410);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_10130870(uVar2,param_2);
  }
  *(byte *)(iVar5 + 0x2c0) = *(byte *)(iVar5 + 0x2c0) | 0x40;
  *(undefined4 *)(iVar5 + 700) = 0;
  if (iVar5 != *(int *)(iVar3 + 0x14)) {
    FUN_1012f730();
    if (*(int *)(iVar3 + 0x14) != 0) {
      FUN_1012f9f0();
    }
    *(int *)(iVar3 + 0x14) = iVar5;
  }
  iVar5 = *(int *)(iVar3 + 0x14);
  if (*(int *)(iVar5 + 0x58) == 0) {
    FUN_1012ead0(iVar5);
    FUN_1012ba60(iVar5);
    return 0;
  }
  FUN_10127ef0(iVar4,0,*(undefined4 *)(param_1 + 4),param_3,param_4,param_5,param_6,param_7);
  if (*(int *)(param_1 + 4) != 0) {
    iVar4 = **(int **)(param_1 + 4);
    uVar2 = FUN_102e96c0(*(undefined4 *)(iVar3 + 0x14));
    (**(code **)(iVar4 + 0x194))(uVar2);
  }
  return *(undefined4 *)(iVar3 + 0x14);
}



void FUN_10128310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_102ec630(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_101281b0(iVar1,param_2,param_3,param_4,param_5,param_6);
  return;
}



undefined4
FUN_10128360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102edca0(param_1);
  if (iVar1 == 0) {
    Warning("Attempting to create unknown particle system \'%s\' \n",param_1);
    return 0;
  }
  uVar2 = FUN_101281b0(iVar1,param_2,param_3,param_4,param_5,param_6);
  return uVar2;
}



void __thiscall FUN_101283c0(int param_1,int param_2,char param_3,char param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 extraout_ST0;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(PTR_DAT_10503500 + 4);
  if (param_2 == 0) {
    FUN_102ea980();
    fVar1 = (float)extraout_ST0;
    iVar8 = *(int *)(param_1 + 0x14) + -1;
    if (-1 < iVar8) {
      iVar7 = iVar8 * 0x18;
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar7);
        if (iVar3 == iVar5) {
LAB_10128492:
          param_2 = 1;
          FUN_10128150(iVar8);
          *(undefined4 *)(iVar4 + 0x2d4) = 0xffffffff;
LAB_101284a9:
          uVar6 = 0;
        }
        else {
          if (param_4 != '\0') {
            fVar2 = *(float *)(iVar4 + 0x4c);
            if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1))
            goto LAB_10128492;
          }
          param_2 = 0;
          if (param_3 == '\0') goto LAB_101284a9;
          uVar6 = 1;
        }
        FUN_1012fa20(0,param_2,uVar6);
        iVar8 = iVar8 + -1;
        iVar7 = iVar7 + -0x18;
      } while (-1 < iVar8);
    }
  }
  else {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      piVar9 = (int *)(*(int *)(param_1 + 8) + 0x14);
      while (*piVar9 != param_2) {
        iVar5 = iVar5 + 1;
        piVar9 = piVar9 + 6;
        if (*(int *)(param_1 + 0x14) <= iVar5) {
          return;
        }
      }
      if (iVar5 != -1) {
        FUN_1012fa20();
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_101284d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0x14) + -1;
    if (-1 < iVar3) {
      iVar6 = iVar3 * 0x18;
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar6);
        if (*(int *)(*(int *)(param_1 + 8) + iVar6 + 0x14) != 0) {
          FUN_1012f9f0();
        }
        FUN_100918b0();
        iVar4 = (*(int *)(param_1 + 0x14) - iVar3) + -1;
        if (0 < iVar4) {
          iVar1 = iVar6 + *(int *)(param_1 + 8);
          FUN_102dafa0(iVar1,iVar1 + 0x18,iVar4 * 0x18);
        }
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        *(undefined4 *)(iVar2 + 0x2d4) = 0xffffffff;
        FUN_1012fa20(0,1,0);
        iVar3 = iVar3 + -1;
        iVar6 = iVar6 + -0x18;
      } while (-1 < iVar3);
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      piVar5 = (int *)(*(int *)(param_1 + 8) + 0x14);
      while (*piVar5 != param_2) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 6;
        if (*(int *)(param_1 + 0x14) <= iVar3) {
          return;
        }
      }
      if (iVar3 != -1) {
        FUN_10128150(iVar3);
        *(undefined4 *)(param_2 + 0x2d4) = 0xffffffff;
        FUN_1012fa20(0,1,0);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_101285c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    piVar1 = (int *)(*(int *)(param_1 + 8) + 0x14);
    while (*piVar1 != param_2) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
      if (*(int *)(param_1 + 0x14) <= iVar2) {
        return;
      }
    }
    if (iVar2 != -1) {
      if (*(int *)(param_1 + 4) != 0) {
        (**(code **)(**(int **)(param_1 + 4) + 0x198))(param_2);
      }
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14 + iVar2 * 0x18) = 0;
      FUN_10128150(iVar2);
    }
  }
  return;
}



void __fastcall FUN_10128630(int *param_1)

{
  int iVar1;
  
  FUN_10128010();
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



void __fastcall FUN_10128690(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103fe3b8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  return;
}



void __fastcall FUN_101286b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103fe3b8;
  FUN_101283c0(0,0,1);
  FUN_10128630();
  return;
}



undefined4 __thiscall
FUN_101286d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10127530(*(undefined4 *)(param_1 + 4),param_4,param_2);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_10128360(param_2,param_3,iVar1,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
  return uVar2;
}



undefined4 __thiscall FUN_10128730(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))("$light_position",0,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$light_color",0,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __fastcall FUN_10128780(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))(1);
  }
  return;
}



undefined4 __fastcall FUN_101287c0(int param_1)

{
  undefined4 uVar1;
  int *local_10;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_10 = *(int **)(param_1 + 8);
  }
  else {
    local_10 = *(int **)(param_1 + 4);
  }
  if (local_10 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*local_10 + 0x60))();
  }
  return uVar1;
}



undefined4 * __thiscall FUN_10128810(undefined4 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_103fe3e4;
  FUN_100da530();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10128850(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_3 * *param_1 + param_1[2] * param_3[2] + param_1[1] * param_3[1] + param_1[3];
  param_2[1] = param_1[6] * param_3[2] + param_1[4] * *param_3 + param_1[5] * param_3[1] +
               param_1[7];
  param_2[2] = param_1[10] * param_3[2] + param_1[8] * *param_3 + param_1[9] * param_3[1] +
               param_1[0xb];
  return;
}



undefined4 * FUN_101288b0(void)

{
  undefined4 *local_c;
  
  local_c = (undefined4 *)FUN_10001090(0xc);
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    *local_c = &PTR_LAB_103c5c50;
    *local_c = &PTR_FUN_103fe3e4;
  }
  return local_c;
}



void __thiscall FUN_10128900(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_3c [12];
  undefined1 local_30 [24];
  undefined4 local_18;
  int local_14;
  undefined1 local_10 [12];
  
  if (param_2 != 0) {
    local_14 = param_2;
    FUN_10001800();
    FUN_10001800();
    FUN_1012a020(local_30);
    puVar3 = local_30;
    puVar2 = local_10;
    FUN_100711d0(puVar2,puVar3);
    FUN_10128850(puVar2,puVar3);
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = FUN_10001800(3);
      (**(code **)(**(int **)(param_1 + 4) + 0x30))(uVar1);
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_1000e660(local_3c,local_18);
      uVar1 = FUN_10001800(3);
      (**(code **)(**(int **)(param_1 + 8) + 0x30))(uVar1);
    }
  }
  return;
}



void FUN_101289c0(int *param_1,float *param_2,float *param_3,float param_4,float param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined1 local_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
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
  
  if (param_4 < 0.001) {
    return;
  }
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    return;
  }
  local_44 = (undefined1)(int)ROUND(*param_3 * 254.9);
  uVar7 = local_44;
  local_44 = (undefined1)(int)ROUND(param_3[1] * 254.9);
  local_40 = (undefined1)(int)ROUND(param_3[2] * 254.9);
  uVar8 = local_40;
  local_40 = (undefined1)(int)ROUND(param_4 * 254.9);
  FUN_1034ac50(param_6,&local_3c,&local_24,&local_c);
  local_30 = *param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  pfVar3 = *(float **)(iVar2 + 0x1ac);
  *pfVar3 = local_30;
  pfVar3[1] = local_2c;
  pfVar3[2] = local_28;
  uVar9 = CONCAT31(CONCAT21(CONCAT11(local_40,uVar7),local_44),uVar8);
  **(undefined4 **)(iVar2 + 0x1b4) = uVar9;
  puVar4 = *(undefined4 **)(iVar2 + 0x1b0);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b8);
  *puVar4 = local_3c;
  puVar4[1] = local_38;
  puVar4[2] = local_34;
  uVar1 = ((undefined4 *)*param_1)[3];
  *puVar5 = *(undefined4 *)*param_1;
  puVar5[1] = uVar1;
  FUN_100227d0();
  pfVar3 = *(float **)(iVar2 + 0x1ac);
  puVar4 = *(undefined4 **)(iVar2 + 0x1b4);
  local_18 = local_24 * param_5 + local_30;
  local_14 = local_20 * param_5 + local_2c;
  local_10 = local_1c * param_5 + local_28;
  *pfVar3 = local_18;
  pfVar3[1] = local_14;
  pfVar3[2] = local_10;
  *puVar4 = uVar9;
  puVar4 = *(undefined4 **)(iVar2 + 0x1b0);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b8);
  *puVar4 = local_3c;
  puVar4[1] = local_38;
  puVar4[2] = local_34;
  uVar1 = ((undefined4 *)*param_1)[1];
  *puVar5 = *(undefined4 *)*param_1;
  puVar5[1] = uVar1;
  FUN_100227d0();
  pfVar3 = *(float **)(iVar2 + 0x1ac);
  local_30 = local_c * param_5 + local_18;
  local_2c = local_8 * param_5 + local_14;
  local_28 = local_4 * param_5 + local_10;
  *pfVar3 = local_30;
  pfVar3[1] = local_2c;
  pfVar3[2] = local_28;
  **(undefined4 **)(iVar2 + 0x1b4) = uVar9;
  puVar4 = *(undefined4 **)(iVar2 + 0x1b0);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b8);
  *puVar4 = local_3c;
  puVar4[1] = local_38;
  puVar4[2] = local_34;
  uVar1 = *(undefined4 *)(*param_1 + 4);
  *puVar5 = *(undefined4 *)(*param_1 + 8);
  puVar5[1] = uVar1;
  FUN_100227d0();
  pfVar3 = *(float **)(iVar2 + 0x1ac);
  puVar4 = *(undefined4 **)(iVar2 + 0x1b4);
  *pfVar3 = local_30 - local_24 * param_5;
  pfVar3[1] = local_2c - local_20 * param_5;
  pfVar3[2] = local_28 - local_1c * param_5;
  *puVar4 = uVar9;
  puVar4 = *(undefined4 **)(iVar2 + 0x1b0);
  iVar6 = *param_1;
  puVar5 = *(undefined4 **)(iVar2 + 0x1b8);
  *puVar4 = local_3c;
  puVar4[1] = local_38;
  puVar4[2] = local_34;
  uVar1 = *(undefined4 *)(iVar6 + 0xc);
  *puVar5 = *(undefined4 *)(iVar6 + 8);
  puVar5[1] = uVar1;
  FUN_100227d0();
  return;
}



void __thiscall FUN_10128d00(int param_1,int param_2)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 local_54 [44];
  float fStack_28;
  
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar5 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar5 + 4);
    while( true ) {
      fVar1 = *(float *)(param_2 + 8);
      fVar3 = *(float *)(iVar5 + 0x34) - fVar1;
      *(float *)(iVar5 + 0x34) = fVar3;
      if (NAN(fVar3) || 0.0 < fVar3 == (fVar3 == 0.0)) {
        FUN_10129810(iVar5);
      }
      else {
        fVar3 = *(float *)(iVar5 + 0x30) * fVar1;
        pcVar2 = *(code **)(*(int *)(param_1 + 0x108) + 0x14);
        *(float *)(iVar5 + 0x24) = fVar3 + *(float *)(iVar5 + 0x24);
        *(float *)(iVar5 + 0x28) = fVar3 + *(float *)(iVar5 + 0x28);
        *(float *)(iVar5 + 0x2c) = fVar3 + *(float *)(iVar5 + 0x2c);
        (*pcVar2)(iVar5 + 0xc,iVar5 + 0x18,(float *)(iVar5 + 0x30),fVar1,local_54);
        if ((*(float *)(iVar5 + 0x30) == 0.0) || (fStack_28 != 1.0)) {
          uVar4 = FUN_10362b70();
          fVar1 = (float)uVar4 * 0.005493164;
          *(float *)(iVar5 + 0x24) = fVar1;
          if (180.0 <= fVar1) {
            if (0.5 < ABS(fVar1 - 270.0)) {
              *(float *)(iVar5 + 0x24) = fVar1 * 0.5 + 135.0;
            }
          }
          else if (0.5 < ABS(fVar1 - 90.0)) {
            *(float *)(iVar5 + 0x24) = fVar1 * 0.5 + 46.0;
          }
          uVar4 = FUN_10362b70();
          *(float *)(iVar5 + 0x28) = (float)(extraout_ST0 * (float10)uVar4);
          if (extraout_ST1 < ABS(extraout_ST0 * (float10)uVar4)) {
            *(float *)(iVar5 + 0x28) = (float)(extraout_ST1 * (float10)*(float *)(iVar5 + 0x2c));
          }
        }
      }
      iVar5 = *(int *)(param_2 + 0x10);
      if (iVar5 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar5 + 4);
    }
  }
  return;
}



void FUN_10128e90(int param_1)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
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
  
  *(undefined1 *)(param_1 + 0x2028) = 1;
  iVar10 = *(int *)(*(int *)(param_1 + 4) + 8);
  *(int *)(param_1 + 0x2024) = iVar10;
  if (iVar10 != *(int *)(param_1 + 4) + 4) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar10 + 8);
    iVar10 = *(int *)(param_1 + 0x2024);
    while (iVar10 != 0) {
      pfVar1 = (float *)(iVar10 + 0xc);
      pfVar9 = (float *)FUN_101852d0();
      local_24 = *pfVar9 - *pfVar1;
      local_20 = pfVar9[1] - *(float *)(iVar10 + 0x10);
      local_1c = pfVar9[2] - *(float *)(iVar10 + 0x14);
      pfVar9 = (float *)FUN_101852f0();
      fVar6 = pfVar9[2] * local_1c;
      fVar8 = pfVar9[1] * local_20;
      fVar7 = *pfVar9 * local_24;
      pfVar9 = (float *)FUN_101852d0();
      local_18 = *pfVar1 - *pfVar9;
      local_14 = *(float *)(iVar10 + 0x10) - pfVar9[1];
      local_10 = *(float *)(iVar10 + 0x14) - pfVar9[2];
      FUN_1034ac10(iVar10 + 0x24,&local_c);
      fVar2 = local_18 * local_c + local_8 * local_14 + local_4 * local_10;
      if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
        bVar3 = *(byte *)(iVar10 + 0x3c);
        bVar4 = *(byte *)(iVar10 + 0x3d);
        bVar5 = *(byte *)(iVar10 + 0x3e);
      }
      else {
        bVar3 = *(byte *)(iVar10 + 0x38);
        bVar4 = *(byte *)(iVar10 + 0x39);
        bVar5 = *(byte *)(iVar10 + 0x3a);
      }
      local_2c = (float)bVar4 * 0.003921569;
      local_30 = (float)bVar3 * 0.003921569;
      local_28 = (float)bVar5 * 0.003921569;
      fVar2 = *(float *)(iVar10 + 0x34);
      if (NAN(fVar2) || 2.0 < fVar2 == (fVar2 == 2.0)) {
        fVar2 = *(float *)(iVar10 + 0x34) * 0.5;
      }
      else {
        fVar2 = 1.0;
      }
      FUN_101289c0(*(undefined4 *)(param_1 + 8),pfVar1,&local_30,fVar2,
                   (float)*(byte *)(iVar10 + 0x3b),iVar10 + 0x24);
      iVar10 = FUN_10071420(fVar7 + fVar8 + fVar6);
    }
  }
  return;
}



int * FUN_10129050(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x17c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_101310f0(param_2);
    *puVar1 = &PTR_FUN_103fe434;
    FUN_10126830();
  }
  puVar1[0x27] = puVar1[0x27] & 0xffffff7f;
  *param_1 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10130e40();
    if (*param_1 != 0) {
      FUN_101314b0();
    }
    *param_1 = (int)puVar1;
  }
  return param_1;
}



undefined2 __fastcall FUN_101290d0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x84);
}



void FUN_101290e0(void)

{
  FUN_102ea970(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  return;
}



void __thiscall FUN_10129100(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x27) = param_2;
  return;
}



undefined1 __fastcall FUN_10129110(int param_1)

{
  return *(undefined1 *)(param_1 + 0x27);
}



undefined4 FUN_10129120(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x2b4);
}



void FUN_10129140(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = DAT_10590e6c;
  iVar1 = DAT_10590e68;
  if (DAT_10590e68 == 0 && DAT_10590e6c == 0) {
    return;
  }
  uVar3 = __allmul(DAT_10590e70,DAT_10590e74,1000,0);
  __alldiv(uVar3,iVar1,iVar2);
  return;
}



void FUN_10129180(void)

{
  DAT_10590e68 = 0;
  DAT_10590e6c = 0;
  DAT_10590e70 = 0;
  DAT_10590e74 = 0;
  return;
}



int FUN_10129200(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  for (iVar1 = *(int *)(param_1 + 0x88); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x6c)) {
    iVar2 = FUN_10129200(iVar1);
    iVar3 = iVar3 + iVar2;
  }
  return iVar3;
}



void __thiscall FUN_10129230(int param_1,float param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x44); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2b4)) {
    if (param_2 < *(float *)(iVar1 + 0x34)) {
      FUN_1012fa20(0,1,1);
    }
  }
  return;
}



void FUN_10129270(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_1054ca48 + 4))(param_1,param_2);
  return;
}



void FUN_10129290(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_1054ca48 + 8))(param_1,param_2);
  return;
}



float10 FUN_101292b0(void)

{
  return (float10)*(float *)(PTR_DAT_10503500 + 0x10);
}



undefined4 __fastcall FUN_101292c0(float *param_1)

{
  if (((((*param_1 == 1.0) && (param_1[1] == 0.0)) && (param_1[2] == 0.0)) &&
      (((param_1[3] == 0.0 && (param_1[4] == 0.0)) &&
       ((param_1[5] == 1.0 && ((param_1[6] == 0.0 && (param_1[7] == 0.0)))))))) &&
     ((param_1[8] == 0.0 &&
      (((((param_1[9] == 0.0 && (param_1[10] == 1.0)) && (param_1[0xb] == 0.0)) &&
        ((param_1[0xc] == 0.0 && (param_1[0xd] == 0.0)))) &&
       ((param_1[0xe] == 0.0 && (param_1[0xf] == 1.0)))))))) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_10129390(int param_1,float param_2)

{
  if ((param_2 == *(float *)(param_1 + 0x80)) ||
     (*(float *)(param_1 + 0x80) = param_2, *(short *)(param_1 + 8) == -1)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101293c0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x30))();
  return;
}



void __thiscall FUN_10129420(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x88) + 0x24))();
  fVar1 = *(float *)(param_1 + 0x4c) - *pfVar4;
  fVar2 = *(float *)(param_1 + 0x50) - pfVar4[1];
  fVar3 = *(float *)(param_1 + 0x54) - pfVar4[2];
  *param_2 = fVar1;
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  *param_2 = fVar1 - *(float *)(param_1 + 0x7c);
  param_2[1] = fVar2 - *(float *)(param_1 + 0x7c);
  param_2[2] = fVar3 - *(float *)(param_1 + 0x7c);
  fVar1 = *(float *)(param_1 + 0x58) - *pfVar4;
  fVar2 = *(float *)(param_1 + 0x5c) - pfVar4[1];
  fVar3 = *(float *)(param_1 + 0x60) - pfVar4[2];
  *param_3 = fVar1;
  param_3[1] = fVar2;
  param_3[2] = fVar3;
  *param_3 = *(float *)(param_1 + 0x7c) + fVar1;
  param_3[1] = *(float *)(param_1 + 0x7c) + fVar2;
  param_3[2] = fVar3 + *(float *)(param_1 + 0x7c);
  return;
}



void __thiscall FUN_101294c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x50);
  param_2[1] = *(undefined4 *)(param_1 + 0x54);
  param_2[2] = *(undefined4 *)(param_1 + 0x58);
  *param_3 = *(undefined4 *)(param_1 + 0x5c);
  param_3[1] = *(undefined4 *)(param_1 + 0x60);
  param_3[2] = *(undefined4 *)(param_1 + 100);
  return;
}



void __thiscall FUN_101294f0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0xc);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  cVar1 = FUN_101292c0();
  *(bool *)(param_1 + 0x4c) = cVar1 != '\0';
  return;
}



bool __thiscall FUN_10129530(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  if (*(short *)(param_1 + 0x84) == 0) {
    *(float *)(param_1 + 0x5c) = *param_2;
    *(float *)(param_1 + 0x60) = param_2[1];
    *(float *)(param_1 + 100) = param_2[2];
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 100);
    return true;
  }
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *param_2;
  if (fVar2 < fVar1) {
    *(float *)(param_1 + 0x50) = *param_2;
  }
  bVar6 = param_2[1] < *(float *)(param_1 + 0x54);
  if (bVar6) {
    *(float *)(param_1 + 0x54) = param_2[1];
  }
  bVar7 = param_2[2] < *(float *)(param_1 + 0x58);
  if (bVar7) {
    *(float *)(param_1 + 0x58) = param_2[2];
  }
  bVar3 = *(float *)(param_1 + 0x5c) < *param_2;
  if (bVar3) {
    *(float *)(param_1 + 0x5c) = *param_2;
  }
  bVar4 = *(float *)(param_1 + 0x60) < param_2[1];
  if (bVar4) {
    *(float *)(param_1 + 0x60) = param_2[1];
  }
  bVar5 = *(float *)(param_1 + 100) < param_2[2];
  if (bVar5) {
    *(float *)(param_1 + 100) = param_2[2];
  }
  return bVar5 || (bVar4 || (bVar3 || (bVar7 || (bVar6 || fVar2 < fVar1))));
}



void __fastcall FUN_101295f0(int param_1)

{
  if ((*(short *)(param_1 + 8) != -1) &&
     ((((*(float *)(param_1 + 0x50) != *(float *)(param_1 + 0x68) ||
        (*(float *)(param_1 + 0x54) != *(float *)(param_1 + 0x6c))) ||
       (*(float *)(param_1 + 0x58) != *(float *)(param_1 + 0x70))) ||
      (((*(float *)(param_1 + 0x5c) != *(float *)(param_1 + 0x74) ||
        (*(float *)(param_1 + 0x60) != *(float *)(param_1 + 0x78))) ||
       (*(float *)(param_1 + 100) != *(float *)(param_1 + 0x7c))))))) {
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x30))(*(short *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 100);
  }
  return;
}



void __thiscall FUN_10129690(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffeff;
    return;
  }
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 0x100;
  return;
}



void __thiscall FUN_101296c0(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffdff;
    return;
  }
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffeff | 0x200;
  return;
}



void FUN_101296f0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_300 [186];
  undefined1 local_18 [4];
  int aiStack_14 [5];
  
  piVar4 = local_300;
  iVar6 = 8;
  do {
    puVar1 = (undefined1 *)((int)piVar4 + 0x18);
    *(undefined1 **)((int)piVar4 + 0x1c) = puVar1;
    *(undefined1 **)puVar1 = puVar1;
    puVar1 = (undefined1 *)((int)piVar4 + 0x30);
    *(undefined1 **)((int)piVar4 + 0x34) = puVar1;
    *(undefined1 **)puVar1 = puVar1;
    puVar1 = (undefined1 *)((int)piVar4 + 0x48);
    *(int **)((int)piVar4 + 4) = piVar4;
    *piVar4 = (int)piVar4;
    *(undefined1 **)((int)piVar4 + 0x4c) = puVar1;
    piVar4 = (int *)((int)piVar4 + 0x60);
    iVar6 = iVar6 + -1;
    *(undefined1 **)puVar1 = puVar1;
  } while (iVar6 != 0);
  piVar4 = (int *)(param_1 + 4);
  iVar6 = 0;
  if (*(int **)(param_1 + 8) != piVar4) {
    piVar7 = *(int **)(param_1 + 8);
    do {
      piVar2 = (int *)piVar7[1];
      if (param_3 <= iVar6) break;
      *(int **)(*piVar7 + 4) = piVar2;
      *(int *)piVar7[1] = *piVar7;
      iVar5 = FUN_10362b70();
      *piVar7 = (int)(local_18 + iVar5 * 0x18);
      piVar7[1] = aiStack_14[iVar5 * 6];
      aiStack_14[iVar5 * 6] = (int)piVar7;
      iVar6 = iVar6 + 1;
      *(int **)piVar7[1] = piVar7;
      piVar7 = piVar2;
    } while (piVar2 != piVar4);
  }
  piVar7 = local_300;
  iVar6 = 0x20;
  do {
    piVar2 = (int *)piVar7[1];
    while (piVar2 != piVar7) {
      piVar3 = (int *)piVar2[1];
      *piVar2 = (int)piVar4;
      piVar2[1] = *(int *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar2;
      *(int **)piVar2[1] = piVar2;
      piVar2 = piVar3;
    }
    piVar7 = piVar7 + 6;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



void __thiscall FUN_10129810(int param_1,int *param_2)

{
  int *piVar1;
  
  *(int *)(*param_2 + 4) = param_2[1];
  *(int *)param_2[1] = *param_2;
  *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + -1;
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))(param_2);
  piVar1 = (int *)(*(int *)(param_1 + 0x90) + 4);
  *piVar1 = *piVar1 + -1;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10129860(int *param_1)

{
  char cVar1;
  
  if (*(char *)(*param_1 + 0x67) != '\0') {
    *(undefined1 *)(*param_1 + 0x67) = 0;
    FUN_102ebc10(0);
  }
  if ((*(byte *)(*param_1 + 0x2c0) & 8) != 0) {
    if ((*(byte *)(*param_1 + 0x2c0) & 0x20) != 0) {
      cVar1 = FUN_1012fad0();
      if (cVar1 == '\0') goto LAB_1012989f;
    }
    *(byte *)(*param_1 + 0x2c0) = *(byte *)(*param_1 + 0x2c0) & 0xf7;
  }
LAB_1012989f:
  *(byte *)(*param_1 + 0x2c0) = *(byte *)(*param_1 + 0x2c0) & 0xfb;
  if ((*(byte *)((int *)*param_1 + 0xb0) & 0x10) == 0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0xc))();
    if (cVar1 != '\0') {
      FUN_102ebf40(_DAT_10590e58);
    }
  }
  else {
    FUN_102ebf40(0);
    *(byte *)(*param_1 + 0x2c0) = *(byte *)(*param_1 + 0x2c0) & 0xef;
  }
  cVar1 = FUN_102ebab0();
  if (cVar1 != '\0') {
    *(byte *)(*param_1 + 0x2c0) = *(byte *)(*param_1 + 0x2c0) | 2;
  }
  return;
}



int FUN_10129910(undefined4 param_1,float param_2,float *param_3,int param_4,int *param_5,
                undefined4 param_6,float param_7)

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
  float *pfVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int local_2c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *(float *)(param_4 + 0x1e0);
  fVar2 = *(float *)(param_4 + 0x1dc);
  local_2c = 0;
  *param_3 = 0.0;
  iVar15 = *(int *)(param_4 + 0x158);
  if (iVar15 == 0) {
    return 0;
  }
  pbVar14 = (byte *)((int)param_2 + 8);
  if (iVar15 == 0) {
    iVar13 = 0;
    goto LAB_10129967;
  }
  do {
    iVar13 = iVar15 + -0x10;
LAB_10129967:
    if ((*(byte *)(iVar13 + 0x2c1) & 2) != 0) {
      *(int *)(pbVar14 + -8) = iVar15;
      pbVar14[-0xffffffff00000004] = 0;
      pbVar14[-0xffffffff00000003] = 0;
      pbVar14[-0xffffffff00000002] = 0;
      pbVar14[-0xffffffff00000001] = 0;
      *pbVar14 = 0;
      iVar12 = *(int *)(iVar15 + 0x60) + -1;
      iVar10 = *(int *)(param_4 + 0x1e4);
      if (iVar12 <= *(int *)(param_4 + 0x1e4)) {
        iVar10 = iVar12;
      }
      pfVar11 = (float *)(iVar10 * 0x5c + *(int *)(iVar15 + 100));
      local_18 = *pfVar11;
      local_14 = pfVar11[1];
      local_10 = pfVar11[2];
      FUN_1034ef60(param_6,&local_18,&local_c);
      fVar3 = (local_10 - (float)param_5[0xd]) * (local_10 - (float)param_5[0xd]) +
              (local_14 - (float)param_5[0xc]) * (local_14 - (float)param_5[0xc]) +
              (local_18 - (float)param_5[0xb]) * (local_18 - (float)param_5[0xb]);
      if (fVar3 <= fVar2 * fVar2) {
        fVar3 = 1.0;
      }
      else {
        fVar3 = (fVar2 * param_7 * 0.5) / SQRT(fVar3 - fVar2 * fVar2);
      }
      fVar6 = (float)param_5[2];
      fVar3 = fVar6 * fVar3;
      fVar7 = (float)*param_5;
      param_2 = local_c - fVar3;
      if (param_2 < fVar7) {
        param_2 = fVar7;
      }
      fVar5 = (float)(*param_5 + param_5[2]);
      fVar4 = local_c + fVar3;
      if (fVar5 < fVar4) {
        fVar4 = fVar5;
      }
      fVar8 = (float)param_5[1];
      fVar5 = local_8 - fVar3;
      if (local_8 - fVar3 < fVar8) {
        fVar5 = fVar8;
      }
      fVar9 = (float)(param_5[3] + param_5[1]);
      fVar3 = local_8 + fVar3;
      if (fVar9 < fVar3) {
        fVar3 = fVar9;
      }
      if (param_2 <= fVar6) {
        if (param_2 < fVar7) {
          param_2 = fVar7;
        }
      }
      else {
        param_2 = fVar6;
      }
      if (fVar4 <= fVar6) {
        if (fVar4 < fVar7) {
          fVar4 = fVar7;
        }
      }
      else {
        fVar4 = fVar6;
      }
      fVar6 = (float)param_5[3];
      if (fVar5 <= fVar6) {
        if (fVar5 < fVar8) {
          fVar5 = fVar8;
        }
      }
      else {
        fVar5 = fVar6;
      }
      if (fVar3 <= fVar6) {
        if (fVar3 < fVar8) {
          fVar3 = fVar8;
        }
      }
      else {
        fVar3 = fVar6;
      }
      local_2c = local_2c + 1;
      fVar3 = (fVar4 - param_2) * (fVar3 - fVar5) * fVar1;
      *param_3 = *param_3 + fVar3;
      *(int *)(pbVar14 + -8) = iVar15;
      *(float *)(pbVar14 + -4) = fVar3;
      *pbVar14 = *(byte *)(iVar13 + 0x2c0) >> 4 & 1;
      pbVar14 = pbVar14 + 0xc;
    }
    iVar15 = *(int *)(iVar15 + 0x288);
  } while (iVar15 != 0);
  return local_2c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 FUN_10129ba0(int param_1,size_t param_2,void *param_3,float param_4,float param_5)

{
  float fVar1;
  char *pcVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  
  uVar4 = 0;
  pcVar2 = (char *)(param_1 + 0x15c);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) && ((int)param_2 < 2)) {
    return 0;
  }
  _qsort(param_3,param_2,0xc,(_PtFuncCompare *)&LAB_101291c0);
  iVar5 = 0;
  if (0 < (int)param_2) {
    fVar1 = param_4;
    uVar4 = 0;
    do {
      if (fVar1 <= param_5) break;
      if (*(char *)((int)param_3 + 8) != '\0') {
        piVar3 = (int *)FUN_10130c00(pcVar2);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(_DAT_10590e58);
        }
        uVar4 = 1;
        fVar1 = param_4 - *(float *)((int)param_3 + 4);
        param_4 = fVar1;
      }
      iVar5 = iVar5 + 1;
      param_3 = (void *)((int)param_3 + 0xc);
    } while (iVar5 < (int)param_2);
  }
  return uVar4;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

uint FUN_10129c50(int param_1,uint param_2)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar12;
  undefined4 *puVar14;
  undefined1 *puVar13;
  undefined1 *puVar15;
  int iVar16;
  float10 fVar17;
  undefined4 uStack_17c;
  undefined1 auStack_16c [128];
  undefined1 local_ec [64];
  undefined1 local_ac [64];
  undefined1 local_6c [64];
  float afStack_2c [2];
  uint auStack_24 [2];
  float local_1c;
  float local_18 [2];
  undefined1 *local_10;
  undefined1 *local_c;
  uint local_8;
  
  uStack_17c = 0x10129c64;
  iVar7 = FUN_1026b030();
  while (iVar7 != -1) {
    uStack_17c = iVar7;
    uVar8 = (**(code **)(*DAT_10595358 + 0x30))();
    iVar16 = *(int *)(uVar8 + 8);
    auStack_24[iVar7] = uVar8;
    if ((iVar16 == 0) || (*(int *)(uVar8 + 0xc) == 0)) goto LAB_10129f27;
    uStack_17c = iVar7;
    iVar7 = FUN_10171a10();
  }
  local_1c = *(float *)(DAT_105910b4 + 0x2c) * 1000.0;
  uVar8 = CONCAT22((short)((uint)DAT_105910b4 >> 0x10),
                   (ushort)(0.0 < local_1c) << 8 | (ushort)NAN(local_1c) << 10 |
                   (ushort)(local_1c == 0.0) << 0xe);
  if (local_1c != 0.0) {
    uVar8 = param_1 * 4 + 0xfU & 0xfffffff0;
    iVar16 = 0;
    uStack_17c = 0x10129cda;
    iVar7 = -uVar8;
    local_10 = auStack_16c + iVar7 + -0xc;
    puVar13 = auStack_16c + iVar7 + -0xc;
    puVar12 = (undefined1 *)0;
    puVar15 = auStack_16c + iVar7 + -0xc;
    if (3 < param_1) {
      piVar11 = (int *)(param_2 + 8);
      uVar8 = (param_1 - 4U >> 2) + 1;
      local_c = (undefined1 *)(uVar8 * 4);
      local_8 = uVar8;
      do {
        iVar9 = *(int *)(piVar11[-2] + 0x58);
        uVar8 = uVar8 & 0xffff0000;
        if (((*(float *)(iVar9 + 0x1dc) != 0.0) && ((*(byte *)(piVar11[-2] + 0x2c0) & 0x10) != 0))
           && (uVar8 = *(uint *)(PTR_DAT_10503500 + 4), *(uint *)(iVar9 + 0x1e8) != uVar8)) {
          *(uint *)(iVar9 + 0x1e8) = uVar8;
          uVar8 = *(uint *)(piVar11[-2] + 0x58);
          *(uint *)(auStack_16c + iVar16 * 4 + iVar7 + -0xc) = uVar8;
          iVar16 = iVar16 + 1;
        }
        iVar9 = *(int *)(piVar11[-1] + 0x58);
        uVar8 = uVar8 & 0xffff0000;
        if (((*(float *)(iVar9 + 0x1dc) != 0.0) && ((*(byte *)(piVar11[-1] + 0x2c0) & 0x10) != 0))
           && (uVar8 = *(uint *)(PTR_DAT_10503500 + 4), *(uint *)(iVar9 + 0x1e8) != uVar8)) {
          *(uint *)(iVar9 + 0x1e8) = uVar8;
          uVar8 = *(uint *)(piVar11[-1] + 0x58);
          *(uint *)(auStack_16c + iVar16 * 4 + iVar7 + -0xc) = uVar8;
          iVar16 = iVar16 + 1;
        }
        iVar9 = *(int *)(*piVar11 + 0x58);
        uVar8 = uVar8 & 0xffff0000;
        if (((*(float *)(iVar9 + 0x1dc) != 0.0) && ((*(byte *)(*piVar11 + 0x2c0) & 0x10) != 0)) &&
           (uVar8 = *(uint *)(PTR_DAT_10503500 + 4), *(uint *)(iVar9 + 0x1e8) != uVar8)) {
          *(uint *)(iVar9 + 0x1e8) = uVar8;
          uVar8 = *(uint *)(*piVar11 + 0x58);
          *(uint *)(auStack_16c + iVar16 * 4 + iVar7 + -0xc) = uVar8;
          iVar16 = iVar16 + 1;
        }
        iVar9 = *(int *)(piVar11[1] + 0x58);
        fVar2 = *(float *)(iVar9 + 0x1dc);
        uVar8 = CONCAT22((short)(uVar8 >> 0x10),
                         (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                         (ushort)(fVar2 == 0.0) << 0xe);
        if (((fVar2 != 0.0) && ((*(byte *)(piVar11[1] + 0x2c0) & 0x10) != 0)) &&
           (uVar8 = *(uint *)(PTR_DAT_10503500 + 4), *(uint *)(iVar9 + 0x1e8) != uVar8)) {
          *(uint *)(iVar9 + 0x1e8) = uVar8;
          uVar8 = *(uint *)(piVar11[1] + 0x58);
          *(uint *)(auStack_16c + iVar16 * 4 + iVar7 + -0xc) = uVar8;
          iVar16 = iVar16 + 1;
        }
        piVar11 = piVar11 + 4;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      local_8 = 0;
      puVar12 = local_c;
      puVar15 = local_10;
    }
    for (; local_10 = puVar15, (int)puVar12 < param_1; puVar12 = (undefined1 *)((int)puVar12 + 1)) {
      iVar9 = *(int *)(param_2 + (int)puVar12 * 4);
      iVar3 = *(int *)(iVar9 + 0x58);
      fVar2 = *(float *)(iVar3 + 0x1dc);
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),
                       (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                       (ushort)(fVar2 == 0.0) << 0xe);
      if (((fVar2 != 0.0) && ((*(byte *)(iVar9 + 0x2c0) & 0x10) != 0)) &&
         (uVar8 = *(uint *)(PTR_DAT_10503500 + 4), *(uint *)(iVar3 + 0x1e8) != uVar8)) {
        *(uint *)(iVar3 + 0x1e8) = uVar8;
        *(undefined4 *)(auStack_16c + iVar16 * 4 + iVar7 + -0xc) =
             *(undefined4 *)(*(int *)(param_2 + (int)puVar12 * 4) + 0x58);
        iVar16 = iVar16 + 1;
        uVar8 = param_2;
      }
      puVar15 = local_10;
    }
    if (iVar16 != 0) {
      iVar9 = 0;
      if (0 < param_1) {
        do {
          pbVar1 = (byte *)(*(int *)(param_2 + iVar9 * 4) + 0x2c1);
          *pbVar1 = *pbVar1 | 2;
          iVar9 = iVar9 + 1;
        } while (iVar9 < param_1);
      }
      *(undefined4 *)(auStack_16c + iVar7 + -0x10) = 0x10129e99;
      iVar9 = FUN_1026b030();
      puVar12 = auStack_16c + iVar7 + -0xc;
      puVar15 = auStack_16c + iVar7 + -0xc;
      if (iVar9 != -1) {
        do {
          uVar8 = auStack_24[iVar9];
          pcVar4 = *(code **)(*DAT_1054ca18 + 0xd0);
          *(undefined1 **)(puVar13 + -4) = auStack_16c + iVar9 * 0x40;
          *(undefined1 **)(puVar13 + -8) = local_6c;
          *(undefined1 **)(puVar13 + -0xc) = local_ec;
          *(undefined1 **)(puVar13 + -0x10) = local_ac;
          *(uint *)(puVar13 + -0x14) = uVar8;
          puVar14 = (undefined4 *)(puVar13 + -0x18);
          puVar13 = puVar13 + -0x18;
          *puVar14 = 0x10129ed4;
          (*pcVar4)();
          fVar2 = *(float *)(uVar8 + 0x24);
          *(int *)(puVar13 + -4) = iVar9;
          fVar17 = (float10)fptan((float10)fVar2 * (float10)0.5 * (float10)0.017453292);
          afStack_2c[iVar9] = (float)fVar17;
          *(undefined4 *)(puVar13 + -8) = 0x10129ef1;
          iVar9 = FUN_10171a10();
        } while (iVar9 != -1);
        puVar12 = local_10;
        puVar15 = puVar13;
      }
      *(undefined4 *)(puVar15 + -4) = 0x10129f13;
      iVar7 = -(param_1 * 0xc + 0xfU & 0xfffffff0);
      local_c = puVar15 + iVar7;
      local_8 = 0;
      if (iVar16 < 1) {
LAB_10129fdd:
        iVar7 = 0;
        if (0 < param_1) {
          do {
            pbVar1 = (byte *)(*(int *)(param_2 + iVar7 * 4) + 0x2c1);
            *pbVar1 = *pbVar1 & 0xfd;
            iVar7 = iVar7 + 1;
          } while (iVar7 < param_1);
        }
        return CONCAT31((int3)((uint)iVar7 >> 8),1);
      }
      do {
        uVar5 = *(undefined4 *)(puVar12 + local_8 * 4);
        *(undefined4 *)(puVar15 + iVar7 + -4) = 0x10129f4e;
        iVar9 = FUN_1026b030();
        uVar10 = extraout_ECX;
        while (iVar9 != -1) {
          fVar2 = afStack_2c[iVar9];
          uVar8 = auStack_24[iVar9];
          *(undefined4 *)(puVar15 + iVar7 + -4) = uVar10;
          *(float *)(puVar15 + iVar7 + -4) = fVar2;
          *(undefined1 **)(puVar15 + iVar7 + -8) = auStack_16c + iVar9 * 0x40;
          puVar12 = local_c;
          *(uint *)(puVar15 + iVar7 + -0xc) = uVar8;
          *(undefined4 *)(puVar15 + iVar7 + -0x10) = uVar5;
          *(float **)(puVar15 + iVar7 + -0x14) = local_18;
          *(undefined1 **)(puVar15 + iVar7 + -0x18) = puVar12;
          *(int *)(puVar15 + iVar7 + -0x1c) = param_1;
          *(undefined4 *)(puVar15 + iVar7 + -0x20) = 0x10129f84;
          uVar10 = FUN_10129910();
          puVar12 = local_c;
          fVar2 = local_18[0];
          if (local_1c < local_18[0]) {
            *(float *)(puVar15 + iVar7 + -4) = local_1c;
            *(float *)(puVar15 + iVar7 + -8) = fVar2;
            *(undefined1 **)(puVar15 + iVar7 + -0xc) = puVar12;
            *(undefined4 *)(puVar15 + iVar7 + -0x10) = uVar10;
            *(undefined4 *)(puVar15 + iVar7 + -0x14) = uVar5;
            *(undefined4 *)(puVar15 + iVar7 + -0x18) = 0x10129faf;
            cVar6 = FUN_10129ba0();
            if (cVar6 != '\0') break;
          }
          *(int *)(puVar15 + iVar7 + -4) = iVar9;
          *(undefined4 *)(puVar15 + iVar7 + -8) = 0x10129fbf;
          iVar9 = FUN_10171a10();
          uVar10 = extraout_ECX_00;
        }
        local_8 = local_8 + 1;
        if (iVar16 <= (int)local_8) goto LAB_10129fdd;
        puVar12 = local_10;
      } while( true );
    }
  }
LAB_10129f27:
  return uVar8 & 0xffffff00;
}



void __thiscall FUN_1012a020(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 0xc);
  param_2[2] = *(undefined4 *)(param_1 + 0x10);
  param_2[3] = *(undefined4 *)(param_1 + 0x14);
  param_2[4] = *(undefined4 *)(param_1 + 0x18);
  param_2[5] = *(undefined4 *)(param_1 + 0x1c);
  param_2[6] = *(undefined4 *)(param_1 + 0x20);
  return;
}



void __thiscall FUN_1012a050(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = param_2[2];
  *(undefined4 *)(param_1 + 0x14) = param_2[3];
  *(undefined4 *)(param_1 + 0x18) = param_2[4];
  *(undefined4 *)(param_1 + 0x1c) = param_2[5];
  *(undefined4 *)(param_1 + 0x20) = param_2[6];
  return;
}



void FUN_1012a080(int *param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x2b8) == 0) {
    if (*param_1 == param_2) {
      iVar1 = *(int *)(param_2 + 0x2b4);
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x2b8) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x2b8) + 0x2b4) = *(undefined4 *)(param_2 + 0x2b4);
    if (*(int *)(param_2 + 0x2b4) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x2b4) + 0x2b8) = *(undefined4 *)(param_2 + 0x2b8);
    }
  }
  *(undefined4 *)(param_2 + 0x2b8) = 0;
  *(undefined4 *)(param_2 + 0x2b4) = 0;
  return;
}



undefined2 * __thiscall FUN_1012a0f0(int param_1,ushort param_2)

{
  if ((DAT_105911f4 & 1) == 0) {
    DAT_105911f4 = DAT_105911f4 | 1;
    DAT_105911ec = 0xffff;
    DAT_105911ee = 0xffff;
    DAT_105911f0 = 0xffff;
    DAT_105911f2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105911ec;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_1012a150(int param_1,ushort param_2)

{
  if ((DAT_10591200 & 1) == 0) {
    DAT_10591200 = DAT_10591200 | 1;
    DAT_105911f8 = 0xffff;
    DAT_105911fa = 0xffff;
    DAT_105911fc = 0xffff;
    DAT_105911fe = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105911f8;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __thiscall FUN_1012a1b0(int param_1,char param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(byte *)(param_1 + 0x94) & 8) != 0) {
    if (*(char *)(param_1 + 0x4c) == '\0') {
      FUN_1034dcb0(param_1 + 0xc,param_3,param_4,&local_18,&local_c);
    }
    else {
      local_18 = *param_3;
      local_14 = param_3[1];
      local_10 = param_3[2];
      local_c = *param_4;
      local_8 = param_4[1];
      local_4 = param_4[2];
    }
    if (param_2 != '\0') {
      *(undefined4 *)(param_1 + 0x50) = local_18;
      *(undefined4 *)(param_1 + 0x54) = local_14;
      *(undefined4 *)(param_1 + 0x58) = local_10;
      *(undefined4 *)(param_1 + 0x5c) = local_c;
      *(undefined4 *)(param_1 + 0x60) = local_8;
      *(undefined4 *)(param_1 + 100) = local_4;
      return;
    }
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x8c) + 0x24))();
    *(undefined4 *)(param_1 + 0x5c) = *puVar1;
    *(undefined4 *)(param_1 + 0x60) = puVar1[1];
    *(undefined4 *)(param_1 + 100) = puVar1[2];
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 100);
  }
  return;
}



void __thiscall FUN_1012a290(int param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  *(undefined4 *)(param_1 + 0x50) = *param_2;
  *(undefined4 *)(param_1 + 0x54) = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = param_2[2];
  *(undefined4 *)(param_1 + 0x5c) = *param_3;
  *(undefined4 *)(param_1 + 0x60) = param_3[1];
  *(undefined4 *)(param_1 + 100) = param_3[2];
  if (param_4 != '\0') {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffff7;
  }
  return;
}



void __thiscall
FUN_1012a2d0(int param_1,int param_2,undefined1 *param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x94) & 8) != 0) {
    for (iVar2 = *(int *)(param_2 + 8); iVar2 != param_2 + 4; iVar2 = *(int *)(iVar2 + 4)) {
      fVar1 = *(float *)(iVar2 + 0xc);
      if (*param_4 < fVar1) {
        fVar1 = *param_4;
      }
      *param_4 = fVar1;
      fVar1 = *(float *)(iVar2 + 0x10);
      if (param_4[1] < fVar1) {
        fVar1 = param_4[1];
      }
      param_4[1] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x14);
      if (param_4[2] < fVar1) {
        fVar1 = param_4[2];
      }
      param_4[2] = fVar1;
      fVar1 = *(float *)(iVar2 + 0xc);
      if (fVar1 < *param_5) {
        fVar1 = *param_5;
      }
      *param_5 = fVar1;
      fVar1 = *(float *)(iVar2 + 0x10);
      if (fVar1 < param_5[1]) {
        fVar1 = param_5[1];
      }
      param_5[1] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x14);
      if (fVar1 < param_5[2]) {
        fVar1 = param_5[2];
      }
      param_5[2] = fVar1;
      *param_3 = 1;
    }
  }
  return;
}



ushort * __thiscall
FUN_1012a3a0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911ec;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911ec;
        uVar1 = DAT_105911ec;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



uint __thiscall FUN_1012a4b0(int *param_1,char param_2)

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
        if (DAT_10591208 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10591208 = DAT_10591208 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10591204 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10591204 = DAT_10591204 + 1;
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



uint __thiscall FUN_1012a650(int *param_1,char param_2)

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
        if (DAT_10591210 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10591210 = DAT_10591210 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1059120c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1059120c = DAT_1059120c + 1;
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



ushort * __thiscall
FUN_1012a7f0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911f8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911f8;
        uVar1 = DAT_105911f8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_1012a900(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1012a0f0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1012a0f0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1012a0f0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1012a0f0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1012a0f0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1012a0f0(param_2);
    psVar4 = (short *)FUN_1012a0f0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1012a0f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_1012a0f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1012a9f0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_1012a0f0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_1012a0f0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_1012a0f0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_1012a0f0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_1012a0f0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_1012a0f0(param_2);
    iVar3 = FUN_1012a0f0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_1012a0f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_1012a0f0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_1012aaf0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1012a150(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1012a150(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1012a150(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1012a150(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1012a150(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1012a150(param_2);
    psVar4 = (short *)FUN_1012a150(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1012a150(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_1012a150(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1012abe0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_1012a150(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_1012a150(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_1012a150(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_1012a150(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_1012a150(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_1012a150(param_2);
    iVar3 = FUN_1012a150(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_1012a150(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_1012a150(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void FUN_1012ad70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(DAT_10595b3c + 0x30) == 0) {
    return;
  }
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  uVar2 = FUN_10156ca0();
  uStack_8 = param_3;
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_4 = param_4;
  (**(code **)(*piVar1 + 0x1b8))(uVar2,0,&uStack_10,0);
  DAT_10595b18 = *(undefined4 *)(PTR_DAT_10503500 + 4);
  (**(code **)(*piVar1 + 0x48))(uVar2,0);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1012ae0f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



void FUN_1012ae20(void)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  puVar4 = auStack_10;
  puVar3 = &uStack_c;
  puVar2 = auStack_8;
  (**(code **)(*piVar1 + 0x9c))(auStack_4,puVar2,puVar3,puVar4);
  FUN_1012ad70(unaff_ESI,puVar4,puVar3,puVar2,uStack_c);
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return;
}



void FUN_1012aea0(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_1e [6];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int *local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_4 = param_5;
  local_8 = param_4;
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  piVar3 = (int *)FUN_10156b20(param_1);
  puVar6 = &param_4;
  (**(code **)(*piVar2 + 0x20))();
  iVar4 = (**(code **)(*piVar3 + 0xc))();
  param_3 = iVar4;
  iVar5 = (**(code **)(*piVar3 + 0x10))();
  cVar1 = (char)param_4;
  if (((char)param_4 == '\0') && ((iVar4 < param_1 || (iVar5 < param_2)))) {
    FUN_10362b70();
    FUN_10362b70();
    FUN_10362b70();
    FUN_10362b70();
  }
  (**(code **)(*piVar2 + 0x1b8))(piVar3,0);
  (**(code **)(*piVar2 + 0x48))(piVar3,uStack_14);
  if (local_4 != (int *)0x0) {
    *local_4 = (int)auStack_18;
    local_4[1] = ~-(uint)(cVar1 != '\0') & (uint)(auStack_1e + -10);
    local_4[2] = (int)&param_3;
    local_4[3] = (int)puVar6;
  }
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



void FUN_1012b0a0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_10595358 + 0x34))();
  FUN_1012aea0(0,*puVar1,puVar1[1],puVar1[2],puVar1[3],0,0);
  return;
}



void __thiscall FUN_1012b0d0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  char in_stack_00000018;
  undefined4 *puVar4;
  int iStack_24;
  char *pcVar5;
  int iVar6;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  if (in_stack_00000018 == '\0') {
    iVar6 = *(int *)*param_2;
    pcVar5 = (char *)0x1012b146;
    (**(code **)(*piVar1 + 0x24))(iVar6,*(undefined4 *)(param_1 + 0x90));
  }
  else {
    iVar6 = 1;
    pcVar5 = "Other textures";
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x118))
                      ("debug/debugparticlewireframe","Other textures",1,0);
    iStack_24 = 0;
    (**(code **)(*piVar1 + 0x24))(uVar2);
  }
  uVar2 = 0;
  puVar4 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*piVar1 + 0xe0))(1,0,0,0);
  *(int **)pcVar5 = piVar3;
  *(int **)(iVar6 + 0xb4) = piVar3;
  *(undefined1 *)(iVar6 + 0xbc) = 1;
  *(undefined4 *)(iVar6 + 0xb8) = 7;
  (**(code **)(*piVar3 + 0x28))(2);
  (**(code **)(**(int **)(iVar6 + 0xb4) + 0x44))(0xc80,0x12c0,iVar6);
  *(undefined4 *)(iVar6 + 0xd8) = 0;
  *(undefined1 *)(iVar6 + 0xf0) = 0;
  *(int **)(iVar6 + 0xd0) = piVar3 + 1;
  *(undefined4 *)(iVar6 + 0xd4) = 0x12c0;
  *(undefined4 *)(iVar6 + 0xdc) = *(undefined4 *)(iVar6 + 0x9c);
  *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(iVar6 + 0xa4);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0xcc) = *(undefined4 *)(iVar6 + 0xb0);
  FUN_10022060(piVar3,0xc80,iVar6);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  FUN_100220d0();
  *(undefined4 *)(iStack_24 + 8) = *(undefined4 *)*puVar4;
  *(undefined4 *)(iStack_24 + 0xc) = uVar2;
  *(int *)(iStack_24 + 4) = iVar6;
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return;
}



void __thiscall FUN_1012b240(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  cVar4 = (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))();
  if (cVar4 != '\0') {
    if ((*(uint *)(param_1 + 0x94) & 0x1000) != 0) {
      uStack_20 = param_2;
      uStack_18 = 0;
      uStack_24 = 0;
      uStack_28 = param_1;
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x14))(&uStack_28);
      return;
    }
    *(short *)(param_1 + 0xd4) = *(short *)(param_1 + 0xd4) + 1;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    bVar3 = false;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_38 = uStack_38 & 0xffffff00;
    uStack_2c = 0;
    if (((7 < *(ushort *)(param_1 + 0xd4)) &&
        (iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,8), iVar5 == 0)) ||
       (0xf < *(ushort *)(param_1 + 0xd4))) {
      bVar3 = true;
      *(undefined2 *)(param_1 + 0xd4) = 0;
      if ((*(byte *)(param_1 + 0x94) & 8) != 0) {
        uStack_28 = 0x7f7fffff;
        uStack_24 = 0x7f7fffff;
        uStack_20 = 0x7f7fffff;
        uStack_34 = 0xff7fffff;
        uStack_30 = 0xff7fffff;
        uStack_2c = 0xff7fffff;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0xc4);
    while (uVar1 != 0xffff) {
      iVar5 = (uint)uVar1 * 8;
      uVar2 = *(undefined4 *)(iVar5 + *(int *)(param_1 + 0xb8));
      uStack_4 = 0;
      uStack_c = param_2;
      uStack_14 = param_1;
      uStack_10 = uVar2;
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x14))(&uStack_14);
      if (bVar3) {
        FUN_1012a2d0(uVar2,&uStack_38,&uStack_28,&uStack_34);
      }
      uVar1 = *(ushort *)(iVar5 + 6 + *(int *)(param_1 + 0xb8));
    }
    if (bVar3) {
      FUN_1012a1b0(uStack_38,&uStack_28,&uStack_34);
    }
  }
  return;
}



void __thiscall FUN_1012b3d0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(ushort *)(param_1 + 0xc4);
  iVar5 = 0;
  do {
    if (uVar1 == 0xffff) {
      return;
    }
    iVar4 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar4 + *(int *)(param_1 + 0xb8));
    for (iVar3 = *(int *)(iVar2 + 8); iVar3 != iVar2 + 4; iVar3 = *(int *)(iVar3 + 4)) {
      *(int *)(param_3 + iVar5 * 4) = iVar3;
      iVar5 = iVar5 + 1;
      if (iVar5 == param_2) {
        return;
      }
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xb8) + 6 + iVar4);
  } while( true );
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined2 __thiscall
FUN_1012b440(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined2 uVar1;
  undefined4 uVar2;
  char unaff_retaddr;
  undefined4 local_2230;
  undefined1 local_222c [8];
  undefined4 local_2224;
  undefined1 auStack_2220 [4];
  undefined1 local_221c [156];
  undefined4 uStack_2180;
  int *piStack_2178;
  int *piStack_216c;
  undefined4 uStack_2168;
  char cStack_2164;
  undefined4 uStack_215c;
  undefined4 uStack_2158;
  undefined4 uStack_2148;
  undefined4 uStack_20ec;
  undefined4 uStack_2094;
  undefined4 uStack_208c;
  undefined4 uStack_207c;
  int iStack_2034;
  undefined4 uStack_2030;
  undefined1 *local_202c;
  undefined1 *local_2028;
  undefined4 local_2024;
  undefined4 local_2020;
  undefined4 local_201c;
  undefined4 local_2018 [2048];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1012b44a;
  FUN_100222d0();
  local_2224 = 0;
  local_2230 = 0;
  FUN_1012b0d0(param_3,param_4,&local_2230,local_221c,local_222c,param_5);
  if (0x800 < *(ushort *)(param_1 + 0x84)) {
    Error("CParticleEffectBinding::DrawMaterialParticles: too many particles (%d should be less than %d)"
          ,*(ushort *)(param_1 + 0x84),0x800);
  }
  local_8 = 0;
  local_202c = local_222c;
  local_201c = 0x6753c21c;
  local_2024 = local_2230;
  local_2018[0] = 0xe753c21c;
  local_2028 = local_221c;
  local_2020 = CONCAT31(local_2020._1_3_,param_2);
  local_10 = 0;
  local_c = 0;
  uStack_4 = 0;
  uStack_14 = 0;
  uStack_2030 = param_3;
  iStack_2034 = param_1;
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))(&iStack_2034);
  _DAT_10590e78 = _DAT_10590e78 + (uint)*(ushort *)(param_1 + 0x84);
  if (unaff_retaddr != '\0') {
    FUN_101296f0(param_3,local_2018,uStack_18,local_2020,local_201c);
  }
  if (cStack_2164 != '\0') {
    uVar2 = FUN_10022450(uStack_2168,uStack_207c);
    FUN_100221b0(uStack_2168,uVar2);
  }
  (**(code **)(*piStack_216c + 0x50))(uStack_207c,uStack_2148,auStack_2220);
  uStack_215c = 0;
  uStack_2158 = 0;
  uStack_208c = 0;
  uStack_2094 = 0;
  uStack_20ec = 0xffffffff;
  (**(code **)(*piStack_2178 + 0x30))(0xffffffff,0);
  uVar1 = *(undefined2 *)(param_1 + 0x84);
  uStack_2180 = 0;
  FUN_10022270();
  return uVar1;
}



void __thiscall FUN_1012b640(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  if ((*(byte *)(param_1 + 0x94) & 0x80) == 0) {
    FUN_1034eb20(*(int *)(param_1 + 0x90) + 0x60);
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x17c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    (**(code **)(*piVar1 + 0x78))(0,param_3);
    (**(code **)(*piVar1 + 0x78))(10,uStack_4);
    FUN_1034e4c0(param_3);
    (**(code **)(*piVar1 + 0x15c))(1);
    (**(code **)(*piVar1 + 0x160))(param_3);
    (**(code **)(*piVar1 + 0x50))(10);
    (**(code **)(*piVar1 + 0x7c))();
    (**(code **)(*piVar1 + 0x50))(0);
    (**(code **)(*piVar1 + 0x7c))();
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  if (((*(uint *)(param_1 + 0x94) & 0x400) != 0) && (*(char *)(param_1 + 0x4c) == '\0')) {
    uVar2 = FUN_1034e7a0(local_40,param_1 + 0xc);
    FUN_1034e4c0(uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 8))(*(int *)(param_1 + 0x90) + 0x60);
  return;
}



void __fastcall FUN_1012b770(int param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x94) & 0x80) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x17c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    uVar2 = 0;
    (**(code **)(*piVar1 + 0x15c))(0);
    (**(code **)(*piVar1 + 0x50))(10);
    (**(code **)(*piVar1 + 0x60))(unaff_ESI);
    (**(code **)(*piVar1 + 0x50))(0);
    (**(code **)(*piVar1 + 0x60))(uVar2);
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



undefined4 __fastcall FUN_1012b800(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  uint uVar12;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(short *)(param_1 + 0x84) == 0) {
    puVar11 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x8c) + 0x24))();
    *(undefined4 *)(param_1 + 0x50) = *puVar11;
    *(undefined4 *)(param_1 + 0x54) = puVar11[1];
    *(undefined4 *)(param_1 + 0x58) = puVar11[2];
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x58);
    return 0;
  }
  uVar12 = (uint)*(ushort *)(param_1 + 0xc4);
  local_c = 1e+28;
  local_8 = 1e+28;
  local_4 = 1e+28;
  local_18 = -1e+28;
  fVar6 = 1e+28;
  fVar7 = 1e+28;
  fVar5 = 1e+28;
  fVar10 = -1e+28;
  local_14 = -1e+28;
  fVar8 = -1e+28;
  fVar9 = -1e+28;
  local_10 = -1e+28;
  if (uVar12 != 0xffff) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0xb8) + uVar12 * 8);
      iVar3 = *piVar1;
      for (iVar4 = *(int *)(iVar3 + 8); iVar4 != iVar3 + 4; iVar4 = *(int *)(iVar4 + 4)) {
        fVar2 = *(float *)(iVar4 + 0xc);
        if (fVar2 <= fVar7) {
          fVar7 = fVar2;
          local_c = fVar2;
        }
        fVar2 = *(float *)(iVar4 + 0x10);
        if (fVar2 <= fVar6) {
          fVar6 = fVar2;
          local_8 = fVar2;
        }
        fVar2 = *(float *)(iVar4 + 0x14);
        if (fVar2 <= fVar5) {
          fVar5 = fVar2;
          local_4 = fVar2;
        }
        fVar2 = *(float *)(iVar4 + 0xc);
        if (fVar10 <= fVar2) {
          fVar10 = fVar2;
          local_18 = fVar2;
        }
        fVar2 = *(float *)(iVar4 + 0x10);
        if (fVar9 <= fVar2) {
          fVar9 = fVar2;
          local_14 = fVar2;
        }
        fVar2 = *(float *)(iVar4 + 0x14);
        if (fVar8 <= fVar2) {
          fVar8 = fVar2;
          local_10 = fVar2;
        }
      }
      uVar12 = (uint)*(ushort *)((int)piVar1 + 6);
    } while (uVar12 != 0xffff);
  }
  if (*(char *)(param_1 + 0x4c) == '\0') {
    FUN_1034dcb0(param_1 + 0xc,&local_c,&local_18,param_1 + 0x50,param_1 + 0x5c);
    return 1;
  }
  *(float *)(param_1 + 0x50) = fVar7;
  *(float *)(param_1 + 0x54) = fVar6;
  *(float *)(param_1 + 0x58) = fVar5;
  *(float *)(param_1 + 0x5c) = fVar10;
  *(float *)(param_1 + 0x60) = fVar9;
  *(float *)(param_1 + 100) = fVar8;
  return 1;
}



void __thiscall FUN_1012b9c0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined2 *puVar3;
  
  *(undefined4 *)(param_2 + 0x2b4) = *(undefined4 *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) != 0) {
    *(int *)(*(int *)(param_1 + 0x44) + 0x2b8) = param_2;
  }
  *(undefined4 *)(param_2 + 0x2b8) = 0;
  *(int *)(param_1 + 0x44) = param_2;
  if ((*(int *)(param_2 + 0x58) != 0) && (*(char *)(*(int *)(param_2 + 0x58) + 700) != '\0')) {
    cVar2 = FUN_102e9ab0();
    if (cVar2 == '\0') {
      cVar2 = '\0';
    }
    else {
      cVar2 = FUN_102e9aa0();
      cVar2 = (cVar2 != '\0') + '\x01';
    }
    (*(code *)**(undefined4 **)PTR_DAT_10503be8)
              ((int *)(param_2 + 8),*(undefined1 *)(*(int *)(param_2 + 0x58) + 0x2ba),cVar2,0);
    iVar1 = *(int *)PTR_DAT_10503be8;
    puVar3 = (undefined2 *)(**(code **)(*(int *)(param_2 + 8) + 0x1c))();
    (**(code **)(iVar1 + 0x78))(*puVar3,1);
  }
  return;
}



void __thiscall FUN_1012ba60(int param_1,int *param_2)

{
  (**(code **)(*(int *)PTR_DAT_10503be8 + 4))((short)param_2[3]);
  FUN_1012a080(param_1 + 0x44,param_2);
  (**(code **)(*param_2 + 0x1c))();
  return;
}



void __fastcall FUN_1012baa0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x44);
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[0xad];
    FUN_100acca0();
    iVar4 = FUN_100ad060();
    while (iVar4 != 0) {
      if (iVar4 != -0x250) {
        FUN_101285c0(piVar3);
      }
      iVar4 = FUN_100ad060();
    }
    (**(code **)(*(int *)PTR_DAT_10503be8 + 4))((short)piVar3[3]);
    if (piVar3[0xae] == 0) {
      if (*(int **)(param_1 + 0x44) == piVar3) {
        iVar4 = piVar3[0xad];
        *(int *)(param_1 + 0x44) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x2b8) = 0;
        }
      }
    }
    else {
      *(int *)(piVar3[0xae] + 0x2b4) = piVar3[0xad];
      if (piVar3[0xad] != 0) {
        *(int *)(piVar3[0xad] + 0x2b8) = piVar3[0xae];
      }
    }
    pcVar2 = *(code **)(*piVar3 + 0x1c);
    piVar3[0xae] = 0;
    piVar3[0xad] = 0;
    (*pcVar2)();
    piVar3 = piVar1;
  }
  return;
}



void __fastcall FUN_1012bb80(int param_1)

{
  uint uVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
  if (*(short *)(param_1 + 0x24) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x34);
    if (uVar1 != 0xffff) {
      iVar2 = *(int *)(param_1 + 0x28);
      do {
        *(undefined2 *)(*(int *)(iVar2 + uVar1 * 8) + 0x86) = 0;
        iVar2 = *(int *)(param_1 + 0x28);
        uVar1 = (uint)*(ushort *)(iVar2 + 6 + uVar1 * 8);
      } while (uVar1 != 0xffff);
    }
    *(undefined2 *)(param_1 + 0x24) = 1;
  }
  return;
}



void __fastcall FUN_1012bbd0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x34);
  while (uVar1 != 0xffff) {
    iVar3 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar3 + *(int *)(param_1 + 0x28));
    uVar4 = *(uint *)(iVar2 + 0x94);
    if ((uVar4 & 0x20) == 0) {
      uVar4 = uVar4 & 0xffffffbf;
    }
    else {
      uVar4 = uVar4 | 0x40;
    }
    *(uint *)(iVar2 + 0x94) = uVar4;
    *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffff7ff;
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 6 + iVar3);
  }
  return;
}



void __fastcall FUN_1012bc30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  
  DevMsg("Particle Effect Systems:\n");
  uVar5 = (uint)*(ushort *)(param_1 + 0x34);
  if (uVar5 != 0xffff) {
    iVar2 = *(int *)(param_1 + 0x28);
    do {
      iVar1 = uVar5 * 8;
      uVar3 = (**(code **)(**(int **)(*(int *)(iVar2 + iVar1) + 0x8c) + 0x2c))();
      iVar2 = *(int *)(iVar1 + *(int *)(param_1 + 0x28));
      puVar4 = &DAT_103fe628;
      if ((*(byte *)(iVar2 + 0x94) & 8) == 0) {
        puVar4 = &DAT_103fe624;
      }
      DevMsg("%3d: NumActive: %3d, AutoBBox: %3s \"%s\" \n",uVar5,(uint)*(ushort *)(iVar2 + 0x84),
             puVar4,uVar3);
      iVar2 = *(int *)(param_1 + 0x28);
      uVar5 = (uint)*(ushort *)(iVar2 + 6 + iVar1);
    } while (uVar5 != 0xffff);
  }
  return;
}



void __fastcall FUN_1012bcc0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_10046ec0(iVar1);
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



ushort __thiscall FUN_1012bd30(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105911f8;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105911f8;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1012be30(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_1012a150(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_1012bf00(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10591200;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105911f8 = 0xffff;
      DAT_105911fa = 0xffff;
      DAT_105911fc = 0xffff;
      DAT_105911fe = 1;
      DAT_10591200 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_105911f8;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105911f8 = 0xffff;
      DAT_105911fa = 0xffff;
      DAT_105911fc = 0xffff;
      DAT_105911fe = 1;
      DAT_10591200 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_105911f8;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_1012bfb0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_1012a150(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_1012a150(param_2);
    uVar5 = DAT_10591200;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
        DAT_10591200 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_105911f8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
        DAT_10591200 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105911f8;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
        DAT_10591200 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_1012a150(param_2);
    uVar5 = DAT_10591200;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
        DAT_10591200 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_105911f8;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
        DAT_10591200 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_105911f8;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __fastcall FUN_1012c160(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_1012a0f0(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_1012c240(int param_1,uint param_2)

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
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105911ec;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105911ec;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105911ec;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911ec;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911ec;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105911f4 & 1) == 0) {
        DAT_105911f4 = DAT_105911f4 | 1;
        DAT_105911ec = 0xffff;
        DAT_105911ee = 0xffff;
        DAT_105911f0 = 0xffff;
        DAT_105911f2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105911ec;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105911f4 & 1) == 0) {
          DAT_105911f4 = DAT_105911f4 | 1;
          DAT_105911ec = 0xffff;
          DAT_105911ee = 0xffff;
          DAT_105911f0 = 0xffff;
          DAT_105911f2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105911ec;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105911f4 & 1) == 0) {
          DAT_105911f4 = DAT_105911f4 | 1;
          DAT_105911ec = 0xffff;
          DAT_105911ee = 0xffff;
          DAT_105911f0 = 0xffff;
          DAT_105911f2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105911ec;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1012c660:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105911f4 & 1) == 0) {
            DAT_105911f4 = DAT_105911f4 | 1;
            DAT_105911ec = 0xffff;
            DAT_105911ee = 0xffff;
            DAT_105911f0 = 0xffff;
            DAT_105911f2 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105911ec;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105911f4 & 1) == 0) {
            DAT_105911f4 = DAT_105911f4 | 1;
            DAT_105911ec = 0xffff;
            DAT_105911ee = 0xffff;
            DAT_105911f0 = 0xffff;
            DAT_105911f2 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105911ec;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1012a900(uVar8);
            if ((DAT_105911f4 & 1) == 0) {
              DAT_105911f4 = DAT_105911f4 | 1;
              DAT_105911ec = 0xffff;
              DAT_105911ee = 0xffff;
              DAT_105911f0 = 0xffff;
              DAT_105911f2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105911ec;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105911f4 & 1) == 0) {
              DAT_105911f4 = DAT_105911f4 | 1;
              DAT_105911ec = 0xffff;
              DAT_105911ee = 0xffff;
              DAT_105911f0 = 0xffff;
              DAT_105911f2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105911ec;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012a9f0(uVar6);
        }
      }
      else {
        if ((DAT_105911f4 & 1) == 0) {
          DAT_105911f4 = DAT_105911f4 | 1;
          DAT_105911ec = 0xffff;
          DAT_105911ee = 0xffff;
          DAT_105911f0 = 0xffff;
          DAT_105911f2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105911ec;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105911f4 & 1) == 0) {
          DAT_105911f4 = DAT_105911f4 | 1;
          DAT_105911ec = 0xffff;
          DAT_105911ee = 0xffff;
          DAT_105911f0 = 0xffff;
          DAT_105911f2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105911ec;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1012c660;
        if ((DAT_105911f4 & 1) == 0) {
          DAT_105911f4 = DAT_105911f4 | 1;
          DAT_105911ec = 0xffff;
          DAT_105911ee = 0xffff;
          DAT_105911f0 = 0xffff;
          DAT_105911f2 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105911ec;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105911f4 & 1) == 0) {
          DAT_105911f4 = DAT_105911f4 | 1;
          DAT_105911ec = 0xffff;
          DAT_105911ee = 0xffff;
          DAT_105911f0 = 0xffff;
          DAT_105911f2 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105911ec;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1012a9f0(uVar8);
          if ((DAT_105911f4 & 1) == 0) {
            DAT_105911f4 = DAT_105911f4 | 1;
            DAT_105911ec = 0xffff;
            DAT_105911ee = 0xffff;
            DAT_105911f0 = 0xffff;
            DAT_105911f2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105911ec;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105911f4 & 1) == 0) {
            DAT_105911f4 = DAT_105911f4 | 1;
            DAT_105911ec = 0xffff;
            DAT_105911ee = 0xffff;
            DAT_105911f0 = 0xffff;
            DAT_105911f2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105911ec;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1012a900(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1012c820(int param_1,uint param_2)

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
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105911f8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105911f8;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105911f8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911f8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105911f8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10591200 & 1) == 0) {
        DAT_10591200 = DAT_10591200 | 1;
        DAT_105911f8 = 0xffff;
        DAT_105911fa = 0xffff;
        DAT_105911fc = 0xffff;
        DAT_105911fe = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105911f8;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10591200 & 1) == 0) {
          DAT_10591200 = DAT_10591200 | 1;
          DAT_105911f8 = 0xffff;
          DAT_105911fa = 0xffff;
          DAT_105911fc = 0xffff;
          DAT_105911fe = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105911f8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10591200 & 1) == 0) {
          DAT_10591200 = DAT_10591200 | 1;
          DAT_105911f8 = 0xffff;
          DAT_105911fa = 0xffff;
          DAT_105911fc = 0xffff;
          DAT_105911fe = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105911f8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1012cc40:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10591200 & 1) == 0) {
            DAT_10591200 = DAT_10591200 | 1;
            DAT_105911f8 = 0xffff;
            DAT_105911fa = 0xffff;
            DAT_105911fc = 0xffff;
            DAT_105911fe = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105911f8;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10591200 & 1) == 0) {
            DAT_10591200 = DAT_10591200 | 1;
            DAT_105911f8 = 0xffff;
            DAT_105911fa = 0xffff;
            DAT_105911fc = 0xffff;
            DAT_105911fe = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105911f8;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1012aaf0(uVar8);
            if ((DAT_10591200 & 1) == 0) {
              DAT_10591200 = DAT_10591200 | 1;
              DAT_105911f8 = 0xffff;
              DAT_105911fa = 0xffff;
              DAT_105911fc = 0xffff;
              DAT_105911fe = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105911f8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10591200 & 1) == 0) {
              DAT_10591200 = DAT_10591200 | 1;
              DAT_105911f8 = 0xffff;
              DAT_105911fa = 0xffff;
              DAT_105911fc = 0xffff;
              DAT_105911fe = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105911f8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1012abe0(uVar6);
        }
      }
      else {
        if ((DAT_10591200 & 1) == 0) {
          DAT_10591200 = DAT_10591200 | 1;
          DAT_105911f8 = 0xffff;
          DAT_105911fa = 0xffff;
          DAT_105911fc = 0xffff;
          DAT_105911fe = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105911f8;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10591200 & 1) == 0) {
          DAT_10591200 = DAT_10591200 | 1;
          DAT_105911f8 = 0xffff;
          DAT_105911fa = 0xffff;
          DAT_105911fc = 0xffff;
          DAT_105911fe = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105911f8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1012cc40;
        if ((DAT_10591200 & 1) == 0) {
          DAT_10591200 = DAT_10591200 | 1;
          DAT_105911f8 = 0xffff;
          DAT_105911fa = 0xffff;
          DAT_105911fc = 0xffff;
          DAT_105911fe = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105911f8;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10591200 & 1) == 0) {
          DAT_10591200 = DAT_10591200 | 1;
          DAT_105911f8 = 0xffff;
          DAT_105911fa = 0xffff;
          DAT_105911fc = 0xffff;
          DAT_105911fe = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105911f8;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1012abe0(uVar8);
          if ((DAT_10591200 & 1) == 0) {
            DAT_10591200 = DAT_10591200 | 1;
            DAT_105911f8 = 0xffff;
            DAT_105911fa = 0xffff;
            DAT_105911fc = 0xffff;
            DAT_105911fe = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105911f8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10591200 & 1) == 0) {
            DAT_10591200 = DAT_10591200 | 1;
            DAT_105911f8 = 0xffff;
            DAT_105911fa = 0xffff;
            DAT_105911fc = 0xffff;
            DAT_105911fe = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105911f8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1012aaf0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



undefined4 * __fastcall FUN_1012ce00(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_103cc1e4;
  *param_1 = &PTR_FUN_103fe71c;
  param_1[1] = &PTR_FUN_103fe66c;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 0xffff;
  *(undefined2 *)(param_1 + 0x31) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xc6) = 0xffff;
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  param_1[0x34] = param_1[0x2e];
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  FUN_1034eb20(param_1 + 3);
  *(undefined1 *)(param_1 + 0x13) = 1;
  param_1[0x25] = 0xd9c;
  param_1[0x14] = 0xc2480000;
  param_1[0x15] = 0xc2480000;
  param_1[0x16] = 0xc2480000;
  param_1[0x17] = 0x42480000;
  param_1[0x18] = 0x42480000;
  param_1[0x19] = 0x42480000;
  param_1[0x1a] = param_1[0x14];
  param_1[0x1b] = param_1[0x15];
  param_1[0x1c] = param_1[0x16];
  param_1[0x1d] = param_1[0x17];
  param_1[0x1e] = param_1[0x18];
  param_1[0x1f] = param_1[0x19];
  if ((float)param_1[0x20] != 0.0) {
    param_1[0x20] = 0;
    if (*(short *)(param_1 + 2) != -1) {
      (**(code **)(*(int *)PTR_DAT_10503be8 + 0x30))(*(short *)(param_1 + 2));
    }
  }
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0xffff;
  *(undefined2 *)(param_1 + 0x35) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  return param_1;
}



void __fastcall FUN_1012d290(int param_1)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar3 = *(ushort *)(param_1 + 0xc4);
    while (uVar3 != 0xffff) {
      iVar6 = (uint)uVar3 * 8;
      iVar4 = *(int *)(iVar6 + *(int *)(param_1 + 0xb8));
      piVar2 = *(int **)(iVar4 + 8);
      while (piVar2 != (int *)(iVar4 + 4)) {
        piVar5 = (int *)piVar2[1];
        *(int **)(*piVar2 + 4) = piVar5;
        *(int *)piVar2[1] = *piVar2;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + -1;
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))(piVar2);
        piVar1 = (int *)(*(int *)(param_1 + 0x90) + 4);
        *piVar1 = *piVar1 + -1;
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar2);
        piVar2 = piVar5;
      }
      FUN_10046ec0(iVar4);
      uVar3 = *(ushort *)(*(int *)(param_1 + 0xb8) + 6 + iVar6);
    }
    piVar2 = (int *)(param_1 + 0xb8);
    FUN_10017220();
    if (-1 < *(int *)(param_1 + 0xc0)) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    *(undefined2 *)(param_1 + 0xcc) = 0;
    *(int *)(param_1 + 0xd0) = *piVar2;
    *(undefined2 *)(param_1 + 200) = 0xffff;
    *(undefined2 *)(param_1 + 0xce) = 0xffff;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  return;
}



void __fastcall FUN_1012d3d0(int param_1)

{
  FUN_1012be30();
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



void __fastcall FUN_1012d430(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_1012bf00(); uVar1 != 0xffff; uVar1 = FUN_1012bfb0((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_1012be30();
  return;
}



void __thiscall FUN_1012d480(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1012c240(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1012c240(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1012c240(param_2);
  return;
}



void __thiscall FUN_1012d4f0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1012c820(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1012c820(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1012c820(param_2);
  return;
}



void __thiscall FUN_1012d560(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  int local_8;
  float local_4;
  
  fVar5 = (float10)FUN_102ea980();
  local_4 = (float)fVar5;
  for (iVar2 = *(int *)(param_1 + 0x44); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2b4)) {
    fVar1 = *(float *)(iVar2 + 0x4c);
    if ((((NAN(fVar1) || NAN(local_4)) || fVar1 < local_4 == (fVar1 == local_4)) ||
        (*(int *)(iVar2 + 0x40) < 1)) && ((*(byte *)(iVar2 + 0x2c0) & 2) == 0)) {
      if (DAT_10590e5d != '\0') {
        uVar3 = *(uint *)(iVar2 + 0x40);
        bVar4 = CARRY4(DAT_10590e70,uVar3);
        DAT_10590e70 = DAT_10590e70 + uVar3;
        DAT_10590e74 = DAT_10590e74 + ((int)uVar3 >> 0x1f) + (uint)bVar4;
      }
      local_8 = iVar2;
      FUN_10231af0(*(undefined4 *)(param_2 + 0xc),&local_8);
    }
  }
  return;
}



undefined4 * __thiscall FUN_1012d5f0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xac)) {
    puVar4 = *(undefined4 **)(param_1 + 0xa0);
    do {
      if (*(int **)*puVar4 == param_2) {
        return (undefined4 *)(*(undefined4 **)(param_1 + 0xa0))[iVar3];
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xac));
  }
  puVar4 = (undefined4 *)FUN_10001090(4);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
  }
  iVar3 = *(int *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0xa4) < iVar3 + 1) {
    FUN_1016cb60((iVar3 - *(int *)(param_1 + 0xa4)) + 1);
  }
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  iVar2 = *(int *)(param_1 + 0xa0);
  iVar5 = (*(int *)(param_1 + 0xac) - iVar3) + -1;
  *(int *)(param_1 + 0xb0) = iVar2;
  if (0 < iVar5) {
    iVar2 = iVar2 + iVar3 * 4;
    FUN_102dafa0(iVar2 + 4,iVar2,iVar5 * 4);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xa0) + iVar3 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar4;
  }
  *puVar4 = param_2;
  (**(code **)(*param_2 + 0x30))();
  return puVar4;
}



void __fastcall FUN_1012d6c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  for (uVar1 = FUN_1012bf00(); uVar1 != 0xffff; uVar1 = FUN_1012bfb0((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(iVar2 + 8 + *(int *)(param_1 + 4)));
    iVar2 = *(int *)(iVar2 + 0xc + *(int *)(param_1 + 4));
    if (iVar2 != 0) {
      FUN_10046ec0(iVar2);
    }
  }
  FUN_1012be30();
  return;
}



void __fastcall FUN_1012d720(int param_1)

{
  FUN_1012c160();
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



void __fastcall FUN_1012d780(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar2 = *(ushort *)(param_1 + 0x34);
  while (uVar5 = (uint)uVar2, uVar5 != 0xffff) {
    uVar2 = *(ushort *)(*(int *)(param_1 + 0x28) + 6 + uVar5 * 8);
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x28) + uVar5 * 8) + 0x8c) + 0x1c))();
  }
  piVar1 = (int *)(param_1 + 0x28);
  FUN_10017220();
  if (-1 < *(int *)(param_1 + 0x30)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  *(int *)(param_1 + 0x40) = *piVar1;
  iVar3 = *(int *)(param_1 + 0x44);
  while (iVar3 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x44);
    iVar3 = puVar4[0xad];
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
    *(int *)(param_1 + 0x44) = iVar3;
  }
  for (uVar5 = FUN_1012bf00(); uVar5 = uVar5 & 0xffff, uVar5 != 0xffff; uVar5 = FUN_1012bfb0(uVar5))
  {
    piVar1 = *(int **)(*(int *)(uVar5 * 0x10 + 0xc + *(int *)(param_1 + 0xb8)) + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))();
    }
  }
  FUN_1012d6c0();
  iVar3 = *(int *)(param_1 + 0xac);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    piVar1 = (int *)**(int **)(*(int *)(param_1 + 0xa0) + iVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))();
    }
  }
  FUN_1012bcc0();
  FUN_102ef4d0();
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x104))(0);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(int **)(param_1 + 0x10c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x14))(0xffffffff);
    DestroyThreadPool(*(undefined4 *)(param_1 + 0x10c));
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x14))(0xffffffff);
    DestroyThreadPool(*(undefined4 *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  return;
}



void __thiscall FUN_1012d920(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(uint *)(param_2 + 0x94) & 2) == 0) {
    *(uint *)(param_2 + 0x94) = *(uint *)(param_2 + 0x94) | 2;
    iVar2 = *(int *)(param_1 + 0x54);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x48) + iVar3 * 4) + 4))
                  (*(undefined4 *)(param_2 + 0x8c));
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    (**(code **)(*(int *)PTR_DAT_10503be8 + 4))(*(undefined2 *)(param_2 + 8));
    uVar1 = *(ushort *)(param_2 + 0x88);
    if (*(int **)(param_2 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0x8c) + 0x1c))();
      FUN_1021eef0((uint)uVar1);
      *(undefined2 *)(*(int *)(param_1 + 0x28) + 6 + (uint)uVar1 * 8) =
           *(undefined2 *)(param_1 + 0x38);
      *(ushort *)(param_1 + 0x38) = uVar1;
    }
  }
  return;
}



void __fastcall FUN_1012d9b0(int param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x34);
  while (uVar3 = (uint)uVar1, uVar3 != 0xffff) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 6 + uVar3 * 8);
    FUN_1012d920(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar3 * 8));
  }
  FUN_1012baa0();
  for (uVar3 = FUN_1012bf00(); uVar3 = uVar3 & 0xffff, uVar3 != 0xffff; uVar3 = FUN_1012bfb0(uVar3))
  {
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0xb8) + 0xc + uVar3 * 0x10) + 0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))();
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb8) + 0xc + uVar3 * 0x10) + 0x18) = 0;
  }
  iVar4 = *(int *)(param_1 + 0xac) + -1;
  while (-1 < iVar4) {
    piVar2 = (int *)**(int **)(*(int *)(param_1 + 0xa0) + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))();
    }
    iVar4 = iVar4 + -1;
    **(undefined4 **)(*(int *)(param_1 + 0xa0) + 4 + iVar4 * 4) = 0;
  }
  return;
}



void __thiscall FUN_1012da90(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    uVar6 = 0;
    for (uVar2 = FUN_1012bf00(); uVar2 = uVar2 & 0xffff, uVar2 != 0xffff;
        uVar2 = FUN_1012bfb0(uVar2)) {
      if (*(int *)(uVar2 * 0x10 + 0xc + *(int *)(param_1 + 0xb8)) == param_2) {
        uVar6 = *(undefined4 *)(uVar2 * 0x10 + 8 + *(int *)(param_1 + 0xb8));
        break;
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x118))(uVar6,"Particle textures",1,0)
    ;
    *(int **)(param_2 + 0x18) = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))();
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x17c))();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
      (**(code **)(*piVar4 + 0x24))(piVar3,param_1);
      piVar5 = (int *)(**(code **)(*piVar3 + 0x28))();
      cVar1 = (**(code **)(*piVar3 + 0x1c))();
      if ((cVar1 == '\0') || (piVar5 == (int *)0x0)) {
        **(undefined4 **)(param_2 + 0x10) = piVar3;
      }
      else if (**(int **)(param_2 + 0x10) == 0) {
        **(int **)(param_2 + 0x10) = (int)piVar5;
        (**(code **)(*piVar5 + 0x30))();
      }
      (**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 4))();
    }
  }
  return;
}



undefined4 FUN_1012dba0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  FUN_1012da90(param_1);
  return *(undefined4 *)(param_1 + 0x18);
}



ushort __thiscall FUN_1012dbc0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_1012a4b0(0);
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



ushort __thiscall FUN_1012dc40(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_1012a650(0);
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



undefined4 __thiscall FUN_1012dcc0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1012a3a0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_1012d480((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1012dd30(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined1 *puVar5;
  undefined4 *puVar7;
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
    iVar4 = param_3 + -1;
    if (param_4 < param_3 + -1) {
      iVar4 = param_4;
    }
    if (param_5 != (int *)0x0) {
      iVar2 = (**(code **)(*param_5 + 0x1c))();
      if (iVar2 < iVar4) {
        iVar4 = iVar2;
      }
      if (0 < iVar4) {
        iVar2 = -(iVar4 * 4 + 0xfU & 0xfffffff0);
        puVar5 = (undefined1 *)((int)aiStack_214 + iVar2 + 0x200);
        iVar8 = iVar4;
        do {
          *(undefined4 *)(puVar5 + -4) = 0x18;
          iVar8 = iVar8 + -1;
          *(undefined4 *)(puVar5 + -8) = 0x1012ddae;
          puVar3 = (undefined4 *)FUN_10001090();
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3[3] = 1;
            *puVar3 = &PTR_LAB_103fe658;
            puVar3[2] = &PTR_LAB_103fe64c;
            puVar3[4] = FUN_10037400;
            puVar3[5] = param_1;
          }
          pcVar1 = *(code **)(*param_5 + 0x50);
          *(undefined4 *)(puVar5 + -4) = 8;
          *(undefined4 *)(puVar5 + -8) = 0;
          *(int **)(puVar5 + -0xc) = &param_3;
          *(undefined4 **)(puVar5 + -0x10) = puVar3;
          puVar6 = (undefined4 *)(puVar5 + -0x14);
          puVar5 = puVar5 + -0x14;
          *puVar6 = 0x1012ddf0;
          (*pcVar1)();
          *(int *)((int)aiStack_214 + iVar8 * 4 + iVar2 + 0x200) = param_3;
        } while (iVar8 != 0);
        *(undefined4 *)(puVar5 + -4) = 0x1012de02;
        FUN_10037400();
        iVar8 = 0;
        if (iVar4 < 1) {
          return;
        }
        do {
          *(undefined4 *)(puVar5 + -4) = 1;
          *(undefined4 *)(puVar5 + -8) = 0x1012de10;
          FUN_10035770();
          pcVar1 = *(code **)(**(int **)((int)aiStack_214 + iVar8 * 4 + iVar2 + 0x200) + 4);
          puVar7 = (undefined4 *)(puVar5 + -4);
          puVar5 = puVar5 + -4;
          *puVar7 = 0x1012de1a;
          (*pcVar1)();
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
        return;
      }
    }
    FUN_10037400();
  }
  return;
}



undefined4 __thiscall FUN_1012de40(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1012a7f0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_1012d4f0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __fastcall FUN_1012deb0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_103fe71c;
  param_1[1] = &PTR_FUN_103fe66c;
  if (param_1[0x24] != 0) {
    FUN_1012d920(param_1);
  }
  FUN_1012d290();
  FUN_10017220();
  if (-1 < (int)param_1[0x30]) {
    iVar1 = param_1[0x2e];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x2e] = 0;
    }
    param_1[0x2f] = 0;
  }
  *param_1 = &PTR_LAB_103cc1b4;
  return;
}



uint * __thiscall FUN_1012df20(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  iVar2 = (int)param_2;
  uVar4 = *(uint *)((int)param_2 + 0x10) >> 6 & 7;
  puVar3 = *(uint **)(param_1 + 0x98 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)FUN_10001090(0x20);
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar1 = puVar3 + 1;
        *puVar1 = (uint)puVar1;
        puVar3[2] = (uint)puVar1;
        *puVar3 = 0;
      }
      *puVar3 = *(uint *)(iVar2 + 0x10);
      puVar3[7] = *(uint *)(param_1 + 0x98 + uVar4 * 4);
      *(uint **)(param_1 + 0x98 + uVar4 * 4) = puVar3;
      param_2 = puVar3;
      FUN_1012dbc0(&param_2);
      return puVar3;
    }
    if (*puVar3 == *(uint *)((int)param_2 + 0x10)) break;
    puVar3 = (uint *)puVar3[7];
  }
  return puVar3;
}



void __fastcall FUN_1012dfb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103fe78c;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0xffff;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  param_1[0x10] = param_1[10];
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined2 *)(param_1 + 0x31) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xca) = 0xffff;
  param_1[0x33] = param_1[0x2e];
  if (param_1[0x2d] == 0) {
    param_1[0x2d] = &LAB_10004c90;
  }
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  param_1[0x3a] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x38] = param_1 + 0x39;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0xffff;
  *(undefined2 *)(param_1 + 0x40) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xfe) = 0;
  *(undefined2 *)((int)param_1 + 0x102) = 0xffff;
  param_1[0x41] = param_1[0x3c];
  param_1[0x42] = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[0x17] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  *(undefined2 *)(param_1 + 9) = 1;
  param_1[0x37] = 0x3f800000;
  param_1[0x38] = param_1 + 0x39;
  param_1[0x36] = 0x3f800000;
  param_1[0x3a] = 0;
  param_1[1] = 0;
  if (param_1[0x3b] == 0) {
    param_1[0x3b] = &DAT_100a01e0;
  }
  return;
}



void __fastcall FUN_1012e150(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_103fe78c;
  FUN_1012d780();
  FUN_1012d720();
  FUN_1012d430();
  FUN_1012d3d0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_10017220();
  if (-1 < (int)param_1[0xc]) {
    iVar1 = param_1[10];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[10] = 0;
    }
    param_1[0xb] = 0;
  }
  return;
}



undefined4 __thiscall FUN_1012e1d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  FUN_1012d780();
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x254))();
  FUN_102ed880(PTR_PTR_105094fc,cVar1 == '\0');
  FUN_102efba0();
  FUN_102efbd0();
  FUN_10127470(1);
  return 1;
}



undefined4 __thiscall FUN_1012e240(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 unaff_ESI;
  int iVar4;
  undefined1 auStack_2 [2];
  
  *(undefined4 *)(param_2 + 0x8c) = param_3;
  *(int *)(param_2 + 0x90) = param_1;
  (*(code *)**(undefined4 **)PTR_DAT_10503be8)((int *)(param_2 + 4),0,1,0);
  iVar1 = *(int *)PTR_DAT_10503be8;
  puVar3 = (undefined2 *)(**(code **)(*(int *)(param_2 + 4) + 0x1c))();
  (**(code **)(iVar1 + 0x78))(*puVar3,1);
  uVar2 = FUN_1012dc40(auStack_2 + -0x12);
  *(undefined2 *)(param_2 + 0x88) = uVar2;
  iVar1 = *(int *)(param_1 + 0x54);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x48) + iVar4 * 4))(unaff_ESI);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 1;
}



void __fastcall FUN_1012e2e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  int iVar6;
  uint uVar7;
  ushort local_54 [2];
  ushort local_50 [2];
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  ushort uStack_26;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  FUN_102e1c40(0,0x20,1);
  for (iVar3 = *(int *)(param_1 + 0x44); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x2b4)) {
    uVar4 = FUN_102eaa60();
    FUN_102e1c80(local_54,uVar4);
    uVar7 = (uint)local_54[0];
    if ((local_40 <= (int)uVar7) && (local_40 < (int)(uVar7 + 1))) {
      FUN_10137710(local_40,(uVar7 + 1) - local_40,0);
    }
    piVar1 = (int *)(local_4c + uVar7 * 8);
    *piVar1 = *piVar1 + 1;
    if (*(int *)(local_4c + uVar7 * 8) == 1) {
      iVar6 = 1;
      iVar5 = *(int *)((-(uint)(iVar3 != 0) & iVar3 + 0x10U) + 0x88);
      while (iVar5 != 0) {
        iVar5 = FUN_10129200(iVar5);
        iVar6 = iVar6 + iVar5;
        iVar5 = *(int *)(extraout_ECX + 0x6c);
      }
      uVar4 = FUN_102eaa60();
      FUN_102e1c80(local_50,uVar4);
      uVar7 = (uint)local_50[0];
      if ((local_40 <= (int)uVar7) && (local_40 < (int)(uVar7 + 1))) {
        FUN_10137710(local_40,(uVar7 + 1) - local_40,0);
      }
      *(int *)(local_4c + 4 + uVar7 * 8) = iVar6;
    }
  }
  uVar7 = 0;
  Msg("Too many simultaneously active particle systems!\n");
  Msg("Name\t\t\t\t\tCount\t\tChild Count Per Instance\n");
  if (uStack_26 != 0) {
    do {
      puVar2 = (undefined4 *)(local_4c + (uVar7 & 0xffff) * 8);
      uVar4 = FUN_102e11e0(uVar7 & 0xffff);
      Msg("%30s\t\t%d\t\t%d\n",uVar4,*puVar2,puVar2[1]);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)(uint)uStack_26);
  }
  FUN_102e1bc0();
  local_40 = 0;
  if (-1 < local_44) {
    if (local_4c != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_4c);
      local_4c = 0;
    }
    local_48 = 0;
  }
  if ((-1 < local_44) && (local_4c != 0)) {
    local_3c = local_4c;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_4c);
  }
  return;
}



undefined4 __thiscall FUN_1012e4b0(undefined4 param_1,byte param_2)

{
  FUN_1012deb0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int * __thiscall FUN_1012e4d0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_1012da90(param_3);
  if (0x60 < param_2) {
    return (int *)0x0;
  }
  if ((*(int *)(DAT_10590f04 + 0x30) != 0) && (iVar2 = FUN_10156810(), iVar2 % 10 < 7)) {
    return (int *)0x0;
  }
  iVar2 = *(int *)(param_1 + 0x90);
  if ((0x7ff < *(int *)(iVar2 + 4)) ||
     (piVar3 = (int *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x60), piVar3 == (int *)0x0)) {
    return (int *)0x0;
  }
  piVar1 = (int *)(iVar2 + 4);
  *piVar1 = *piVar1 + 1;
  iVar2 = FUN_1012df20(param_3);
  *piVar3 = iVar2 + 4;
  piVar3[1] = *(int *)(iVar2 + 8);
  *(int **)(iVar2 + 8) = piVar3;
  *(int **)piVar3[1] = piVar3;
  if (param_3 == 0) {
    piVar3[2] = *(int *)(param_1 + 0x90) + 0xd0;
    *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
    return piVar3;
  }
  piVar3[2] = param_3;
  *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
  return piVar3;
}



undefined4 __thiscall FUN_1012e5a0(undefined4 param_1,byte param_2)

{
  FUN_1012e150();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1012e5c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = param_2;
  FUN_1012dcc0(&local_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1012e5f0(float param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint3 uVar6;
  int iVar5;
  int extraout_ECX;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar10;
  undefined8 uVar11;
  int local_34;
  int aiStack_28 [5];
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1 = *(float *)(DAT_10591144 + 0x2c) * param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleMSG::UpdateNewEffects",0,
             "Particle Simulation",false,4);
  FUN_102ea970(*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  iVar1 = *(int *)(DAT_1059118c + 0x30);
  local_34 = 0;
  fVar9 = (float10)Plat_FloatTime();
  _DAT_10590e60 = (double)fVar9;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  aiStack_28[4] = 0;
  FUN_1012d560(aiStack_28);
  iVar5 = aiStack_28[3];
  iVar8 = 0;
  _DAT_10590e58 = param_1;
  if (0 < aiStack_28[3]) {
    do {
      iVar3 = aiStack_28[0];
      (**(code **)(**(int **)(aiStack_28[0] + iVar8 * 4) + 4))(_DAT_10590e58);
      if (0 < iVar1) {
        iVar3 = *(int *)(iVar3 + iVar8 * 4);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar3 + 0x10;
        }
        iVar3 = *(int *)(iVar3 + 0x88);
        iVar7 = 1;
        if (iVar3 != 0) {
          do {
            uVar11 = FUN_10129200(iVar3);
            iVar3 = *(int *)(extraout_ECX + 0x6c);
            iVar7 = (int)((ulonglong)uVar11 >> 0x20) + (int)uVar11;
          } while (iVar3 != 0);
        }
        local_34 = local_34 + iVar7;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  iVar8 = aiStack_28[0];
  cVar2 = FUN_10129c50(iVar5,aiStack_28[0]);
  if (cVar2 != '\0') {
    aiStack_28[3] = 0;
    FUN_1012d560(aiStack_28);
    iVar5 = aiStack_28[3];
    iVar8 = aiStack_28[0];
  }
  if (iVar5 != 0) {
    FUN_100c5fc0();
    if (*(int *)(DAT_1059106c + 0x30) == 0) {
      if (0 < iVar5) {
        iVar3 = iVar5;
        do {
          FUN_10129860(iVar8);
          iVar8 = iVar8 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        iVar8 = aiStack_28[0];
      }
    }
    else {
      uStack_4 = 0;
      LOCK();
      uStack_8 = 0;
      UNLOCK();
      pcStack_14 = FUN_10129860;
      puStack_10 = &LAB_101291a0;
      puStack_c = &LAB_10034bd0;
      FUN_1012dd30(iVar8,iVar5,0x7fffffff,0);
    }
  }
  iVar3 = 0;
  if (0 < iVar5) {
    do {
      FUN_1012fbf0();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  uVar4 = Plat_FloatTime();
  uVar11 = CONCAT44(DAT_10590e6c,uVar4);
  fVar9 = extraout_ST0 - (float10)_DAT_10590e60;
  if (DAT_10590e5d != '\0') {
    uVar11 = FUN_10362ba6();
    DAT_10590e68 = (undefined4)uVar11;
    fVar9 = extraout_ST0_00;
  }
  DAT_10590e6c = (undefined4)((ulonglong)uVar11 >> 0x20);
  fVar10 = (float10)*(int *)(DAT_10591024 + 0x30) * (float10)0.001;
  uVar6 = (uint3)(CONCAT22((short)((ulonglong)uVar11 >> 0x10),
                           (ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10
                           | (ushort)(fVar10 == fVar9) << 0xe) >> 8);
  if (fVar10 < fVar9) {
    iVar5 = CONCAT31(uVar6,1);
  }
  else {
    iVar5 = (uint)uVar6 << 8;
  }
  FUN_102ec860(iVar5);
  if ((0 < iVar1) && (iVar1 <= local_34)) {
    FUN_1012e2e0();
  }
  if ((-1 < aiStack_28[2]) && (iVar8 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar8);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_1012e850(int param_1,float param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  float local_4;
  
  *(undefined1 *)(param_1 + 0x26) = 1;
  FUN_102ea9b0(*(undefined4 *)(DAT_10590fdc + 0x2c),*(undefined4 *)(DAT_10590f94 + 0x2c));
  uVar8 = FUN_100a0db0();
  uVar9 = FUN_100a0d90(uVar8);
  FUN_102ea990(uVar9,uVar8);
  if (0.1 < param_2) {
    param_2 = 0.1;
  }
  uVar1 = *(ushort *)(param_1 + 0x34);
  while (uVar1 != 0xffff) {
    iVar5 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar5 + *(int *)(param_1 + 0x28));
    uVar10 = *(uint *)(iVar2 + 0x94);
    if ((uVar10 & 1) == 0) {
      if (((uVar10 & 4) != 0) && (((uVar10 & 8) == 0 || (cVar7 = FUN_1012b800(), cVar7 != '\0')))) {
        *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffffffb;
      }
      *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xffffffdf;
      (**(code **)(**(int **)(iVar2 + 0x8c) + 4))(param_2);
      if ((*(uint *)(iVar2 + 0x94) & 0x800) == 0) {
        FUN_1012b240(param_2);
      }
      else {
        *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffff7ff;
      }
      FUN_101295f0();
    }
    uVar1 = *(ushort *)(iVar5 + 6 + *(int *)(param_1 + 0x28));
  }
  if (DAT_10590e5d == '\0') {
    FUN_1012e5f0(param_2);
  }
  else {
    local_4 = 0.0;
    if (!NAN(param_2) && 0.0 < param_2 != (param_2 == 0.0)) {
      do {
        FUN_1012e5f0(0x3c23d70a);
        local_4 = local_4 + 0.01;
      } while ((!NAN(local_4) && !NAN(param_2)) && local_4 < param_2 != (local_4 == param_2));
    }
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  if (*(ushort *)(param_1 + 0x34) != 0xffff) {
    uVar10 = (uint)*(ushort *)(param_1 + 0x34);
    do {
      uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 6 + uVar10 * 8);
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + uVar10 * 8);
      if ((*(byte *)(iVar2 + 0x94) & 1) != 0) {
        FUN_1012d920(iVar2);
      }
      uVar10 = uVar11;
    } while (uVar11 != 0xffff);
  }
  piVar3 = *(int **)(param_1 + 0x44);
  while (piVar6 = piVar3, piVar6 != (int *)0x0) {
    piVar3 = (int *)piVar6[0xad];
    if ((*(byte *)(piVar6 + 0xb0) & 2) != 0) {
      (**(code **)(*(int *)PTR_DAT_10503be8 + 4))((short)piVar6[3]);
      if (piVar6[0xae] == 0) {
        if (*(int **)(param_1 + 0x44) == piVar6) {
          iVar2 = piVar6[0xad];
          *(int *)(param_1 + 0x44) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 0x2b8) = 0;
          }
        }
      }
      else {
        *(int *)(piVar6[0xae] + 0x2b4) = piVar6[0xad];
        if (piVar6[0xad] != 0) {
          *(int *)(piVar6[0xad] + 0x2b8) = piVar6[0xae];
        }
      }
      pcVar4 = *(code **)(*piVar6 + 0x1c);
      piVar6[0xae] = 0;
      piVar6[0xad] = 0;
      (*pcVar4)();
    }
  }
  return;
}



void FUN_1012eaa0(undefined4 param_1)

{
  undefined4 local_8 [2];
  
  local_8[0] = FUN_10004bd0(param_1);
  FUN_1012de40(local_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1012ead0(void)

{
  if ((_DAT_1059132c & 1) == 0) {
    _DAT_1059132c = _DAT_1059132c | 1;
    FUN_1012dfb0();
    _atexit((_func_4879 *)&LAB_103ab2e0);
  }
  return &DAT_10591218;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1012eb00(int param_1,undefined4 param_2)

{
  _DAT_10590e78 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_1012e850(param_2);
  }
  return;
}



float * __thiscall FUN_1012eb20(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float unaff_ESI;
  float *pfVar8;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return (float *)0x0;
  }
  if (param_2 == 0) {
    uVar2 = 0xffff;
  }
  else {
    uStack_20 = 2.8974707e-29;
    uVar2 = FUN_1012bd30();
    uVar2 = uVar2 & 0xffff;
  }
  if (uVar2 != 0xffff) {
    uStack_20 = *(float *)(*(int *)(param_1 + 0xb8) + 0xc + uVar2 * 0x10);
    FUN_1012da90();
    return *(float **)(*(int *)(param_1 + 0xb8) + 0xc + uVar2 * 0x10);
  }
  uStack_20 = 0.0;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x118))(param_2);
  if (piVar3 == (int *)0x0) {
    return (float *)0x0;
  }
  (**(code **)(*piVar3 + 0x30))();
  uVar2 = FUN_1012eaa0(param_2);
  pfVar4 = (float *)FUN_10001090(0x1c);
  pfVar8 = (float *)0x0;
  if (pfVar4 != (float *)0x0) {
    pfVar4[5] = 0.0;
    *pfVar4 = 0.0;
    pfVar4[6] = 0.0;
    pfVar4[2] = 1.0;
    pfVar4[4] = (float)(pfVar4 + 5);
    pfVar8 = pfVar4;
  }
  *(float **)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0xb8)) = pfVar8;
  pfVar8[6] = (float)piVar3;
  piVar5 = (int *)(**(code **)(*piVar3 + 0x28))();
  cVar1 = (**(code **)(*piVar3 + 0x1c))();
  if ((cVar1 == '\0') || (piVar5 == (int *)0x0)) {
    pfVar8[1] = 0.0;
    pfVar8[4] = (float)(pfVar8 + 5);
    *pfVar8 = 0.0;
    pfVar8[5] = (float)piVar3;
    iVar6 = (**(code **)(*piVar3 + 0x10))();
    pfVar8[2] = (float)iVar6;
    iVar6 = (**(code **)(*piVar3 + 0x14))();
    pfVar8[3] = (float)iVar6;
  }
  else {
    (**(code **)(*piVar3 + 0x20))(&uStack_20);
    (**(code **)(*piVar3 + 0x24))((int)register0x00000010 + -0x1c);
    iVar6 = (**(code **)(*piVar5 + 0x10))();
    *pfVar8 = (uStack_20 * 0.0 + 3.7846413e-29) * (float)iVar6;
    iVar6 = (**(code **)(*piVar5 + 0x10))();
    pfVar8[2] = (uStack_20 + 3.7846413e-29) * (float)iVar6;
    iVar6 = (**(code **)(*piVar5 + 0x14))();
    pfVar8[1] = (unaff_ESI * 0.0 + 1.4013e-45) * (float)iVar6;
    iVar6 = (**(code **)(*piVar5 + 0x14))();
    pfVar8[3] = (unaff_ESI + 1.4013e-45) * (float)iVar6;
    fVar7 = (float)FUN_1012d5f0(piVar5);
    pfVar8[4] = fVar7;
    piVar3 = piVar5;
  }
  fVar7 = *pfVar8;
  iVar6 = (**(code **)(*piVar3 + 0x10))();
  *pfVar8 = (fVar7 + 0.5) / (float)iVar6;
  fVar7 = pfVar8[1];
  iVar6 = (**(code **)(*piVar3 + 0x14))();
  pfVar8[1] = (fVar7 + 0.5) / (float)iVar6;
  fVar7 = pfVar8[2];
  iVar6 = (**(code **)(*piVar3 + 0x10))();
  pfVar8[2] = (fVar7 - 0.5) / (float)iVar6;
  fVar7 = pfVar8[3];
  iVar6 = (**(code **)(*piVar3 + 0x14))();
  pfVar8[3] = (fVar7 - 0.5) / (float)iVar6;
  return pfVar8;
}



undefined4 __fastcall FUN_1012ee00(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    return 0;
  }
  uVar1 = FUN_1012eb20();
  return uVar1;
}



void FUN_1012ee20(byte param_1)

{
  uint uVar1;
  undefined1 local_1;
  
  uVar1 = (uint)param_1;
  if ((&DAT_10591330)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10591330)[uVar1] + 0xc) + 0x24))(1,&local_1);
  }
  if ((&DAT_10591338)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10591338)[uVar1] + 0xc) + 0x24))(1,&local_1);
  }
  if ((&DAT_10591340)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10591340)[uVar1] + 0xc) + 0x24))(1,&local_1);
  }
  if ((&DAT_10591348)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10591348)[uVar1] + 0xc) + 0x24))(1,&local_1);
  }
  return;
}



int __thiscall FUN_1012eeb0(int *param_1,int param_2)

{
  if (param_2 != *param_1) {
    if (param_2 != 0) {
      FUN_10130e40();
    }
    if (*param_1 != 0) {
      FUN_101314b0();
    }
    *param_1 = param_2;
  }
  return param_2;
}



void __thiscall FUN_1012ef90(undefined4 *param_1,undefined4 *param_2)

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
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)((int)param_2 + 0x31);
  *(undefined1 *)((int)param_1 + 0x32) = *(undefined1 *)((int)param_2 + 0x32);
  *(undefined1 *)((int)param_1 + 0x33) = *(undefined1 *)((int)param_2 + 0x33);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  *(undefined1 *)((int)param_1 + 0x35) = *(undefined1 *)((int)param_2 + 0x35);
  *(undefined1 *)((int)param_1 + 0x36) = *(undefined1 *)((int)param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x37) = *(undefined1 *)((int)param_2 + 0x37);
  param_1[0xe] = param_2[0xe];
  return;
}



int * FUN_1012f020(int *param_1,int param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    Error("InitSingleton: pEmitter is NULL");
  }
  FUN_10129690(0);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  FUN_10131520(&uStack_18);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_1012a290(&uStack_c,&uStack_18,1);
  *param_1 = 0;
  if (param_2 != 0) {
    FUN_10130e40();
    if (*param_1 != 0) {
      FUN_101314b0();
    }
    *param_1 = param_2;
    FUN_101314b0();
  }
  return param_1;
}



void FUN_1012f390(int param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (((&DAT_10591330)[param_3] != 0) &&
     (puVar4 = (undefined4 *)FUN_10131140(param_2,param_1 + 0xc,0x40400000,10),
     puVar4 != (undefined4 *)0x0)) {
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = *puVar4;
    FUN_1012ef90(param_1);
    *puVar4 = uVar3;
    puVar4[2] = uVar2;
    puVar4[1] = uVar1;
  }
  return;
}



void __thiscall FUN_1012f400(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_4;
  
  iVar2 = FUN_1012ead0();
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar5;
  if (iVar5 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar5 + 8);
    iVar5 = *(int *)(param_2 + 0x2024);
    while (iVar5 != 0) {
      FUN_1034a440(iVar5 + 0xc,param_1 + 5,&local_24);
      if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
        FUN_10064510(0,&local_24,0);
      }
      local_18 = *(float *)(iVar2 + 0x60) * local_24 + *(float *)(iVar2 + 0x68) * local_1c +
                 *(float *)(iVar2 + 100) * local_20 + *(float *)(iVar2 + 0x6c);
      local_14 = *(float *)(iVar2 + 0x74) * local_20 +
                 *(float *)(iVar2 + 0x78) * local_1c + *(float *)(iVar2 + 0x70) * local_24 +
                 *(float *)(iVar2 + 0x7c);
      local_10 = local_20 * *(float *)(iVar2 + 0x84) +
                 local_1c * *(float *)(iVar2 + 0x88) + *(float *)(iVar2 + 0x80) * local_24 +
                 *(float *)(iVar2 + 0x8c);
      iVar3 = FUN_10362b70();
      uVar1 = *(undefined4 *)(param_2 + 8);
      fVar6 = (float10)(**(code **)(*param_1 + 0x38))(iVar5,*(undefined4 *)(iVar5 + 0x24));
      fVar6 = (float10)(**(code **)(*param_1 + 0x34))(iVar5,(float)fVar6);
      uVar4 = (**(code **)(*param_1 + 0x44))(&local_14,iVar5,(float)(fVar6 * (float10)fStack_4));
      FUN_1007c650(uVar1,&local_18,uVar4);
      iVar5 = FUN_10071420((float)iVar3);
    }
  }
  return;
}



void __fastcall FUN_1012f5b0(int param_1)

{
  int *piVar1;
  int iVar2;
  float unaff_EBX;
  float unaff_ESI;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [8];
  undefined1 local_30 [48];
  
  piVar1 = (int *)FUN_100ac9a0(*(undefined4 *)(param_1 + 0x108));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x84))(*(undefined4 *)(param_1 + 0x10c),local_30);
    FUN_1034a5e0(auStack_38,3,auStack_38 + -0x24);
    FUN_101294f0(auStack_38);
    FUN_10131520(auStack_38 + -0x24);
    piVar1 = (int *)(**(code **)*piVar1)();
    iVar2 = (**(code **)(*piVar1 + 0x1c))();
    if (iVar2 != 0) {
      fStack_48 = *(float *)(iVar2 + 0x218);
      fStack_44 = unaff_ESI - fStack_48;
      fStack_40 = unaff_EBX - fStack_48;
      fStack_3c = uStack_54 - fStack_48;
      fStack_50 = unaff_ESI + fStack_48;
      fStack_4c = unaff_EBX + fStack_48;
      fStack_48 = uStack_54 + fStack_48;
      FUN_1012a290(&fStack_44,&fStack_50,1);
    }
  }
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) & 0xfffffbff;
  return;
}



int * FUN_1012f6a0(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10001090(0x114);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_101310f0(param_2);
    *piVar1 = (int)&PTR_FUN_103feb74;
    piVar1[0x42] = -1;
  }
  FUN_10130e20(1);
  piVar1[0x43] = param_4;
  piVar1[0x42] = param_3;
  piVar1[0x44] = param_5;
  (**(code **)(*piVar1 + 0x48))();
