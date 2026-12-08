    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) == 0) {
    *(int *)(param_2 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_10157c06:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_10157c06;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(param_1 + 0x10);
        uVar4 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar9;
        *(uint *)(param_1 + 0x10) = uVar5 >> ((byte)iVar9 & 0x1f);
        *(uint *)(param_2 + 4) = uVar10 | (uVar4 & uVar5) << ((byte)uVar3 & 0x1f);
      }
      else {
        *(undefined4 *)(param_2 + 4) = 0;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 4) = uVar3;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_2 + 4) = uVar3;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 4) = uVar3;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_2 + 4) = uVar3;
      }
    }
  }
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
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) == 0) {
    *(int *)(param_2 + 8) = *(int *)(param_3 + 8) + 1;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_10157d6d:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_10157d6d;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(param_1 + 0x10);
        uVar4 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar9;
        *(uint *)(param_1 + 0x10) = uVar5 >> ((byte)iVar9 & 0x1f);
        *(uint *)(param_2 + 8) = uVar10 | (uVar4 & uVar5) << ((byte)uVar3 & 0x1f);
      }
      else {
        *(undefined4 *)(param_2 + 8) = 0;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 8) = uVar3;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_2 + 8) = uVar3;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 8) = uVar3;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_2 + 8) = uVar3;
      }
    }
  }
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
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(param_1 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_10157ead:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_10157ead;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(param_1 + 0x10);
        uVar4 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar9;
        *(uint *)(param_1 + 0x10) = uVar5 >> ((byte)iVar9 & 0x1f);
        param_1 = uVar10 | (uVar4 & uVar5) << ((byte)uVar3 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          param_1 = uVar10;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          param_1 = uVar10;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          param_1 = uVar10;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        param_1 = uVar10;
      }
    }
    *(uint *)(param_2 + 0xc) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_10157fe3:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_10157fe3;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x10) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_10158119:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_10158119;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x14) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1015824f:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1015824f;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x18) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_10158385:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_10158385;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x1c) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_101584bb:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_101584bb;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x20) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_101585e6:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_101585e6;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar5 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        uVar10 = uVar10 | (uVar5 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        uVar10 = 0;
      }
    }
    else {
      uVar10 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x24) = uVar10;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 8) {
      uVar3 = *(undefined4 *)(iVar7 + 0x10);
      iVar9 = 8 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1015870d:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1015870d;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar6 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        bVar11 = (byte)uVar3 | (byte)((uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar6 & 0x1f));
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        bVar11 = 0;
      }
    }
    else {
      bVar11 = (byte)*(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -8;
      if (iVar9 + -8 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          uVar3 = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x10) = uVar3;
        }
      }
      else {
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 8;
      }
    }
    *(byte *)(param_2 + 0x28) = bVar11;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0xb) {
      uVar10 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0xb - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_10158836:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_10158836;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar5 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        uVar10 = uVar10 | (uVar5 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        uVar10 = 0;
      }
    }
    else {
      uVar10 = *(uint *)(iVar7 + 0x10) & 0x7ff;
      *(int *)(iVar7 + 0x14) = iVar9 + -0xb;
      if (iVar9 + -0xb == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          uVar3 = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x10) = uVar3;
        }
      }
      else {
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 0xb;
      }
    }
    *(uint *)(param_2 + 0x2c) = uVar10;
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      iVar9 = *(int *)(iVar7 + 0x14);
      if (iVar9 < 6) {
        uVar10 = *(uint *)(iVar7 + 0x10);
        iVar9 = 6 - iVar9;
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined1 *)(iVar7 + 4) = 1;
LAB_1015895b:
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else {
          if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
            *(undefined4 *)(iVar7 + 0x10) = *puVar2;
            goto LAB_1015895b;
          }
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        if (*(char *)(iVar7 + 4) == '\0') {
          uVar5 = *(uint *)(&DAT_10464380 + iVar9 * 4);
          uVar3 = *(undefined4 *)(iVar7 + 0x14);
          *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
          uVar10 = uVar10 | (uVar5 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
          *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = *(uint *)(iVar7 + 0x10) & 0x3f;
        *(int *)(iVar7 + 0x14) = iVar9 + -6;
        if (iVar9 + -6 == 0) {
          puVar2 = *(undefined4 **)(iVar7 + 0x18);
          *(undefined4 *)(iVar7 + 0x14) = 0x20;
          if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
            *(undefined4 *)(iVar7 + 0x14) = 1;
            *(undefined4 *)(iVar7 + 0x10) = 0;
            *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          }
          else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
            *(undefined1 *)(iVar7 + 4) = 1;
            *(undefined4 *)(iVar7 + 0x10) = 0;
          }
          else {
            *(undefined4 *)(iVar7 + 0x10) = *puVar2;
            *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          }
        }
        else {
          *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 6;
        }
      }
      *(uint *)(param_2 + 0x30) = uVar10;
    }
  }
  uVar10 = FUN_102ce810(*(undefined4 *)(param_2 + 4));
  *(uint *)(param_2 + 0x34) = uVar10 & 0x7fffffff;
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x10) {
      uVar3 = *(undefined4 *)(iVar7 + 0x10);
      iVar9 = 0x10 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_10158a9a:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_10158a9a;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
        uVar6 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        uVar12 = (ushort)uVar3 |
                 (ushort)((uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar6 & 0x1f));
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        uVar12 = 0;
      }
    }
    else {
      uVar12 = (ushort)*(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x10;
      if (iVar9 + -0x10 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 0x10;
      }
    }
    *(ushort *)(param_2 + 0x38) = uVar12;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) == 0) goto LAB_10158c03;
  iVar9 = *(int *)(iVar7 + 0x14);
  if (iVar9 < 0x10) {
    uVar3 = *(undefined4 *)(iVar7 + 0x10);
    iVar9 = 0x10 - iVar9;
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined1 *)(iVar7 + 4) = 1;
LAB_10158bbe:
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        goto LAB_10158bbe;
      }
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    if (*(char *)(iVar7 + 4) == '\0') {
      uVar10 = *(uint *)(&DAT_10464380 + iVar9 * 4);
      uVar6 = *(undefined4 *)(iVar7 + 0x14);
      *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
      uVar12 = (ushort)uVar3 | (ushort)((uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar6 & 0x1f));
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
    }
    else {
      uVar12 = 0;
    }
  }
  else {
    uVar12 = (ushort)*(uint *)(iVar7 + 0x10);
    *(int *)(iVar7 + 0x14) = iVar9 + -0x10;
    if (iVar9 + -0x10 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 0x10;
    }
  }
  *(ushort *)(param_2 + 0x3a) = uVar12;
LAB_10158c03:
  cVar8 = FUN_10015310();
  if (cVar8 != '\0') {
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      fVar13 = (float10)FUN_102c95d0(0x10);
      *(float *)(param_2 + 0x40) = (float)fVar13;
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      fVar13 = (float10)FUN_102c95d0(0x10);
      *(float *)(param_2 + 0x44) = (float)fVar13;
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      fVar13 = (float10)FUN_102c95d0(8);
      *(float *)(param_2 + 0x48) = (float)fVar13;
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      FUN_102c9a20(param_2 + 0x4c);
    }
  }
  return;
}



void __thiscall FUN_10158d80(int *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  
  iVar1 = param_1[3];
  if (param_1[2] < iVar1 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    pbVar3 = (byte *)((iVar1 >> 3) + *param_1);
    bVar2 = '\x01' << ((byte)iVar1 & 7);
    if (param_2 != 0) {
      *pbVar3 = *pbVar3 | bVar2;
      param_1[3] = param_1[3] + 1;
      return;
    }
    *pbVar3 = *pbVar3 & ~bVar2;
    param_1[3] = param_1[3] + 1;
  }
  return;
}



void FUN_10158dd0(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_1[3];
  if (*(int *)(param_2 + 4) == *(int *)(param_3 + 4) + 1) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_10157a40(*(undefined4 *)(param_2 + 4),0x20,1);
  }
  iVar3 = param_1[3];
  if (*(int *)(param_2 + 8) == *(int *)(param_3 + 8) + 1) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_10157a40(*(undefined4 *)(param_2 + 8),0x20,1);
  }
  iVar3 = param_1[3];
  if (*(float *)(param_3 + 0xc) == *(float *)(param_2 + 0xc)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102ceb40(*(undefined4 *)(param_2 + 0xc));
  }
  iVar3 = param_1[3];
  if (*(float *)(param_3 + 0x10) == *(float *)(param_2 + 0x10)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102ceb40(*(undefined4 *)(param_2 + 0x10));
  }
  iVar3 = param_1[3];
  if (*(float *)(param_3 + 0x14) == *(float *)(param_2 + 0x14)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102ceb40(*(undefined4 *)(param_2 + 0x14));
  }
  iVar3 = param_1[3];
  if (*(float *)(param_3 + 0x18) == *(float *)(param_2 + 0x18)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102ceb40(*(undefined4 *)(param_2 + 0x18));
  }
  iVar3 = param_1[3];
  if (*(float *)(param_3 + 0x1c) == *(float *)(param_2 + 0x1c)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102ceb40(*(undefined4 *)(param_2 + 0x1c));
  }
  iVar3 = param_1[3];
  if (*(float *)(param_3 + 0x20) == *(float *)(param_2 + 0x20)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102ceb40(*(undefined4 *)(param_2 + 0x20));
  }
  iVar3 = param_1[3];
  if (*(int *)(param_2 + 0x24) == *(int *)(param_3 + 0x24)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_10157a40(*(undefined4 *)(param_2 + 0x24),0x20,1);
  }
  iVar3 = param_1[3];
  if (*(char *)(param_2 + 0x28) == *(char *)(param_3 + 0x28)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_10157a40(*(undefined1 *)(param_2 + 0x28),8,1);
  }
  iVar3 = param_1[3];
  if (*(int *)(param_2 + 0x2c) != *(int *)(param_3 + 0x2c)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_10157a40(*(undefined4 *)(param_2 + 0x2c),0xb,1);
    iVar3 = param_1[3];
    if (*(int *)(param_2 + 0x30) != *(int *)(param_3 + 0x30)) {
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
        param_1[3] = param_1[3] + 1;
      }
      FUN_10157a40(*(undefined4 *)(param_2 + 0x30),6,1);
      goto LAB_101592f8;
    }
  }
  if (param_1[2] < iVar3 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
    *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
    param_1[3] = param_1[3] + 1;
  }
LAB_101592f8:
  iVar3 = param_1[3];
  if (*(short *)(param_2 + 0x38) == *(short *)(param_3 + 0x38)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102cee60((int)*(short *)(param_2 + 0x38));
  }
  iVar3 = param_1[3];
  if (*(short *)(param_2 + 0x3a) == *(short *)(param_3 + 0x3a)) {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
      param_1[3] = param_1[3] + 1;
    }
    FUN_102cee60((int)*(short *)(param_2 + 0x3a));
  }
  cVar2 = FUN_10015310();
  if (cVar2 != '\0') {
    iVar3 = param_1[3];
    if (*(float *)(param_3 + 0x40) == *(float *)(param_2 + 0x40)) {
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
        param_1[3] = param_1[3] + 1;
      }
    }
    else {
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
        param_1[3] = param_1[3] + 1;
      }
      FUN_102cead0(*(undefined4 *)(param_2 + 0x40),0x10);
    }
    iVar3 = param_1[3];
    if (*(float *)(param_3 + 0x44) == *(float *)(param_2 + 0x44)) {
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
        param_1[3] = param_1[3] + 1;
      }
    }
    else {
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
        param_1[3] = param_1[3] + 1;
      }
      FUN_102cead0(*(undefined4 *)(param_2 + 0x44),0x10);
    }
    iVar3 = param_1[3];
    if (*(float *)(param_3 + 0x48) == *(float *)(param_2 + 0x48)) {
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
        param_1[3] = param_1[3] + 1;
      }
    }
    else {
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
        param_1[3] = param_1[3] + 1;
      }
      FUN_102cead0(*(undefined4 *)(param_2 + 0x48),8);
    }
    if (((*(float *)(param_2 + 0x4c) != *(float *)(param_3 + 0x4c)) ||
        (*(float *)(param_2 + 0x50) != *(float *)(param_3 + 0x50))) ||
       (*(float *)(param_2 + 0x54) != *(float *)(param_3 + 0x54))) {
      iVar3 = param_1[3];
      if (param_1[2] < iVar3 + 1) {
        *(undefined1 *)(param_1 + 4) = 1;
      }
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)iVar3 & 7);
        param_1[3] = param_1[3] + 1;
      }
      FUN_102cecf0(param_2 + 0x4c);
      return;
    }
    iVar3 = param_1[3];
    if (param_1[2] < iVar3 + 1) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)((iVar3 >> 3) + *param_1);
      *pbVar1 = *pbVar1 & ~('\x01' << ((byte)iVar3 & 7));
      param_1[3] = param_1[3] + 1;
    }
  }
  return;
}



undefined4 __thiscall FUN_101595e0(int param_1,int param_2)

{
  if ((DAT_1051d00c & 1) == 0) {
    DAT_1051d00c = DAT_1051d00c | 1;
    DAT_1051cffc = 0xffffffff;
    DAT_1051d000 = 0xffffffff;
    DAT_1051d004 = 0xffffffff;
    DAT_1051d008 = 1;
  }
  if (param_2 == -1) {
    return DAT_1051d004;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_10159630(int param_1,int param_2)

{
  if ((DAT_1051d00c & 1) == 0) {
    DAT_1051d00c = DAT_1051d00c | 1;
    DAT_1051cffc = 0xffffffff;
    DAT_1051d000 = 0xffffffff;
    DAT_1051d004 = 0xffffffff;
    DAT_1051d008 = 1;
  }
  if (param_2 == -1) {
    return DAT_1051cffc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_10159680(int param_1,int param_2)

{
  if ((DAT_1051d00c & 1) == 0) {
    DAT_1051d00c = DAT_1051d00c | 1;
    DAT_1051cffc = 0xffffffff;
    DAT_1051d000 = 0xffffffff;
    DAT_1051d004 = 0xffffffff;
    DAT_1051d008 = 1;
  }
  if (param_2 == -1) {
    return DAT_1051d000;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_101596d0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
    iVar2 = iVar1 * 0x18;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1051cffc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1051cffc;
        iVar1 = DAT_1051cffc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



int __fastcall FUN_101597c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != -1) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 4);
    return iVar2;
  }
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
    FUN_1024b8b0(1);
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
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return iVar2;
}



undefined4 __thiscall FUN_10159890(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_101595e0(param_2);
  if ((DAT_1051d00c & 1) == 0) {
    DAT_1051d00c = DAT_1051d00c | 1;
    DAT_1051cffc = -1;
    DAT_1051d000 = 0xffffffff;
    DAT_1051d004 = 0xffffffff;
    DAT_1051d008 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1051cf,DAT_1051cffc == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_10159900(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_10159680(param_2);
  if ((DAT_1051d00c & 1) == 0) {
    DAT_1051d00c = DAT_1051d00c | 1;
    DAT_1051cffc = 0xffffffff;
    DAT_1051d000 = 0xffffffff;
    DAT_1051d004 = 0xffffffff;
    DAT_1051d008 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1051cffc;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_1051d00c & 1) == 0) {
    DAT_1051d00c = DAT_1051d00c | 1;
    DAT_1051cffc = 0xffffffff;
    DAT_1051d000 = 0xffffffff;
    DAT_1051d004 = 0xffffffff;
    DAT_1051d008 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1051cffc;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_10159630(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_101595e0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_10159890(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_101595e0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_101595e0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_10159a30(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1051d00c & 1) == 0) {
    DAT_1051d00c = DAT_1051d00c | 1;
    DAT_1051cffc = 0xffffffff;
    DAT_1051d000 = 0xffffffff;
    DAT_1051d004 = 0xffffffff;
    DAT_1051d008 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1051cffc;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_10159680(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_10159680(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_10159680(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_101595e0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_101595e0(param_2);
    iVar4 = FUN_10159680(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_101595e0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_101595e0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



int __thiscall FUN_10159b30(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10227a50((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar1 * 4);
  }
  return param_2;
}



int __thiscall FUN_10159b90(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = iVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1051cffc;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1051cffc;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_10159c80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_10159630(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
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



void __fastcall FUN_10159d10(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1051d00c;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1051cffc = -1;
      DAT_1051d000 = 0xffffffff;
      DAT_1051d004 = 0xffffffff;
      DAT_1051d008 = 1;
      DAT_1051d00c = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1051cffc;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1051cffc = -1;
      DAT_1051d000 = 0xffffffff;
      DAT_1051d004 = 0xffffffff;
      DAT_1051d008 = 1;
      DAT_1051d00c = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1051cffc;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_10159db0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_10159680(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_101595e0(param_2);
    uVar5 = DAT_1051d00c;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
        DAT_1051d00c = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1051cffc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
        DAT_1051d00c = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1051cffc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
        DAT_1051d00c = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_10159680(param_2);
    uVar5 = DAT_1051d00c;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
        DAT_1051d00c = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1051cffc;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1051cffc = -1;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
        DAT_1051d00c = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1051cffc;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_10159f40(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = 0xffffffff;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1051cffc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = 0xffffffff;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1051cffc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = 0xffffffff;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1051cffc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = 0xffffffff;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1051cffc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = 0xffffffff;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1051cffc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_1051d00c & 1) == 0) {
        DAT_1051d00c = DAT_1051d00c | 1;
        DAT_1051cffc = 0xffffffff;
        DAT_1051d000 = 0xffffffff;
        DAT_1051d004 = 0xffffffff;
        DAT_1051d008 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1051cffc;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1051d00c & 1) == 0) {
          DAT_1051d00c = DAT_1051d00c | 1;
          DAT_1051cffc = 0xffffffff;
          DAT_1051d000 = 0xffffffff;
          DAT_1051d004 = 0xffffffff;
          DAT_1051d008 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1051cffc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_1051d00c & 1) == 0) {
          DAT_1051d00c = DAT_1051d00c | 1;
          DAT_1051cffc = 0xffffffff;
          DAT_1051d000 = 0xffffffff;
          DAT_1051d004 = 0xffffffff;
          DAT_1051d008 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1051cffc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_1051d00c & 1) == 0) {
            DAT_1051d00c = DAT_1051d00c | 1;
            DAT_1051cffc = 0xffffffff;
            DAT_1051d000 = 0xffffffff;
            DAT_1051d004 = 0xffffffff;
            DAT_1051d008 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1051cffc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_1051d00c & 1) == 0) {
            DAT_1051d00c = DAT_1051d00c | 1;
            DAT_1051cffc = 0xffffffff;
            DAT_1051d000 = 0xffffffff;
            DAT_1051d004 = 0xffffffff;
            DAT_1051d008 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1051cffc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_10159900(iVar1);
            if ((DAT_1051d00c & 1) == 0) {
              DAT_1051d00c = DAT_1051d00c | 1;
              DAT_1051cffc = 0xffffffff;
              DAT_1051d000 = 0xffffffff;
              DAT_1051d004 = 0xffffffff;
              DAT_1051d008 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1051cffc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1051d00c & 1) == 0) {
              DAT_1051d00c = DAT_1051d00c | 1;
              DAT_1051cffc = 0xffffffff;
              DAT_1051d000 = 0xffffffff;
              DAT_1051d004 = 0xffffffff;
              DAT_1051d008 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1051cffc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10159a30(iVar5);
        }
      }
      else {
        if ((DAT_1051d00c & 1) == 0) {
          DAT_1051d00c = DAT_1051d00c | 1;
          DAT_1051cffc = 0xffffffff;
          DAT_1051d000 = 0xffffffff;
          DAT_1051d004 = 0xffffffff;
          DAT_1051d008 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1051cffc;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_1051d00c & 1) == 0) {
          DAT_1051d00c = DAT_1051d00c | 1;
          DAT_1051cffc = 0xffffffff;
          DAT_1051d000 = 0xffffffff;
          DAT_1051d004 = 0xffffffff;
          DAT_1051d008 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1051cffc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_10159890(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10159a30(iVar1);
            if ((DAT_1051d00c & 1) == 0) {
              DAT_1051d00c = DAT_1051d00c | 1;
              DAT_1051cffc = 0xffffffff;
              DAT_1051d000 = 0xffffffff;
              DAT_1051d004 = 0xffffffff;
              DAT_1051d008 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1051cffc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1051d00c & 1) == 0) {
              DAT_1051d00c = DAT_1051d00c | 1;
              DAT_1051cffc = 0xffffffff;
              DAT_1051d000 = 0xffffffff;
              DAT_1051d004 = 0xffffffff;
              DAT_1051d008 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1051cffc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10159900(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_1015a480(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  iVar2 = 1;
  piVar3 = (int *)(param_1 + 0x30);
  do {
    piVar4 = piVar3 + -5;
    piVar3[-2] = 0;
    if (-1 < piVar3[-3]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-1] = iVar1;
    if (-1 < piVar3[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  return;
}



undefined4 __thiscall FUN_1015a4f0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x14) <= param_2)) {
    Error("CUserMessages::GetUserMessageSize( %i ) out of range!!!\n",param_2);
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + param_2 * 0x18);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1015a520(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 auStack_24 [9];
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x14) <= param_2)) {
    DevMsg("CUserMessages::DispatchUserMessage:  Bogus msg type %i (max == %i)\n",param_2,
           *(undefined4 *)(param_1 + 0x14));
    return 0;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x14 + param_2 * 0x18);
  if (iVar6 == 0) {
    DevMsg("CUserMessages::DispatchUserMessage:  Missing client entry for msg type %i\n",param_2);
    return 0;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar1 = iVar6 + iVar2 * 0x14;
  if (*(int *)(iVar6 + 0x14 + iVar2 * 0x14) == 0) {
    uVar3 = FUN_1015a4f0(param_2);
    DevMsg("CUserMessages::DispatchUserMessage:  missing client hook for %s in split player slot %d\n"
           ,uVar3,iVar2);
    return 0;
  }
  iVar2 = 0;
  if ((_DAT_1051d024 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051d02c) != 0) {
    iVar2 = param_3[8];
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (param_3[3] & 3) * 8 + ((param_3[6] - iVar2 >> 2) * 0x20 - param_3[5]);
      if ((int)param_3[2] <= iVar4) {
        iVar4 = param_3[2];
      }
    }
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar5 = (param_3[3] & 3) * 8 + ((param_3[6] - iVar2 >> 2) * 0x20 - param_3[5]);
      iVar2 = param_3[2];
      if (iVar5 < (int)param_3[2]) {
        iVar2 = iVar5;
      }
    }
    Msg("msg %s (up to %d bytes, %d bits)\n",*(undefined4 *)(iVar6 + 4),param_3[2] - iVar2 >> 3,
        param_3[2] - iVar4);
  }
  iVar6 = 0;
  if (0 < *(int *)(iVar1 + 0x14)) {
    do {
      puVar7 = param_3;
      puVar8 = auStack_24;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      (**(code **)(*(int *)(iVar1 + 8) + iVar6 * 4))(auStack_24);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar1 + 0x14));
  }
  return 1;
}



void __thiscall FUN_1015a6c0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10159f40(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_10159f40(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_10159f40(param_2);
  return;
}



void __fastcall FUN_1015a730(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar2 = 1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}



void __fastcall FUN_1015a760(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10159d10();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_10159db0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_10159c80();
  return;
}



void __thiscall FUN_1015a7b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  if (param_2 != 0) {
    local_8[0] = param_2;
    iVar2 = FUN_10159b90(local_8);
    if (iVar2 != -1) {
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
      iVar3 = FUN_10159b30(*(undefined4 *)
                            (*(int *)(iVar1 + 0x14 + iVar2 * 0x18) + 0x14 + iVar3 * 0x14));
      iVar1 = *(int *)(param_1 + 4);
      iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
      *(undefined4 *)
       (*(int *)(*(int *)(iVar1 + 0x14 + iVar2 * 0x18) + 8 + iVar4 * 0x14) + iVar3 * 4) = param_3;
      return;
    }
  }
  DevMsg("CUserMessages::HookMessage:  no such message %s\n",param_2);
  return;
}



int __thiscall FUN_1015a860(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101596d0(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_1015a6c0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __fastcall FUN_1015a8c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(iVar2 + 0x14 + *(int *)(param_1 + 4));
      if (iVar1 != 0) {
        FUN_1015a480();
        FUN_100012f0(iVar1);
      }
      iVar2 = iVar2 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_1015a760();
  FUN_1015a760();
  FUN_10159c80();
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



void FUN_1015a960(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined4 *puStack_4;
  
  if (param_1 != 0) {
    local_8 = param_1;
    iVar1 = FUN_10159b90(&local_8);
    if (iVar1 != -1) {
      Error("CUserMessages::Register \'%\' already registered\n",param_1);
    }
  }
  iVar1 = FUN_10001310(0x30);
  if (iVar1 == 0) {
    puStack_4 = (undefined4 *)0x0;
  }
  else {
    puStack_4 = (undefined4 *)FUN_1015a730();
  }
  *puStack_4 = param_2;
  puStack_4[1] = param_1;
  local_8 = FUN_10003590(param_1);
  FUN_1015a860(&local_8);
  return;
}



undefined4 FUN_1015a9e0(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  char *unaff_ESI;
  undefined4 local_4;
  
  FUN_102cd5f0(&local_4);
  FUN_102cd610(&local_4,&param_1,4);
  FUN_102cd610(&local_4,&param_2,4);
  do {
    cVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 != '\0');
  FUN_102cd610(&local_4);
  FUN_102cd600(&local_4);
  return local_4;
}



void FUN_1015aa40(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *_String;
  undefined4 *puVar3;
  double dVar4;
  char local_80 [128];
  
  FUN_102c53f0(local_80,param_3,0x80);
  _String = local_80;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      dVar4 = _atof(_String);
      *(float *)(param_1 + iVar2 * 4) = (float)dVar4;
      cVar1 = *_String;
      while( true ) {
        if (cVar1 == '\0') goto LAB_1015aac9;
        if (' ' < cVar1) break;
        cVar1 = _String[1];
        _String = _String + 1;
      }
      cVar1 = *_String;
      while( true ) {
        if (cVar1 == '\0') goto LAB_1015aac9;
        if (cVar1 < '!') break;
        cVar1 = _String[1];
        _String = _String + 1;
      }
      if (*_String == '\0') break;
      _String = _String + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
LAB_1015aac9:
  iVar2 = iVar2 + 1;
  if (iVar2 < param_2) {
    puVar3 = (undefined4 *)(param_1 + iVar2 * 4);
    for (param_2 = param_2 - iVar2; param_2 != 0; param_2 = param_2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



void FUN_1015aaf0(undefined4 param_1,undefined4 param_2)

{
  FUN_1015aa40(param_1,3,param_2);
  return;
}



void FUN_1015ab10(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  long lVar2;
  int iVar3;
  char *_Str;
  undefined4 *puVar4;
  char local_80 [128];
  
  FUN_102c53f0(local_80,param_3,0x80);
  _Str = local_80;
  iVar3 = 0;
  if (0 < param_2) {
    do {
      lVar2 = _atol(_Str);
      *(long *)(param_1 + iVar3 * 4) = lVar2;
      cVar1 = *_Str;
      while( true ) {
        if (cVar1 == '\0') goto LAB_1015ab83;
        if (cVar1 == ' ') break;
        cVar1 = _Str[1];
        _Str = _Str + 1;
      }
      if (*_Str == '\0') break;
      _Str = _Str + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
LAB_1015ab83:
  iVar3 = iVar3 + 1;
  if (iVar3 < param_2) {
    puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
    for (param_2 = param_2 - iVar3; param_2 != 0; param_2 = param_2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



void FUN_1015aba0(undefined1 *param_1,undefined4 param_2)

{
  undefined1 local_10 [4];
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  FUN_1015ab10(local_10,4,param_2);
  *param_1 = local_10[0];
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[3] = local_4;
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1015abe0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_34 [4];
  
  if (param_3 != 0) {
    aiStack_34[3] = 0;
    aiStack_34[2] = 0x1015abfa;
    FUN_102c0f00();
    aiStack_34[3] = param_3;
    aiStack_34[2] = 0x1015ac03;
    FUN_102c1250();
    aiStack_34[3] = 0x1015ac0b;
    iVar2 = FUN_10275cc0();
    aiStack_34[3] = 0x1015ac1f;
    iVar1 = -(((iVar2 + -1 + param_2) / iVar2) * iVar2);
    param_3 = param_2;
    if (iVar2 <= param_2) {
      iVar3 = param_1;
      do {
        *(int *)((int)aiStack_34 + iVar1 + 0xc) = (int)aiStack_34 + iVar3 + (iVar1 - param_1) + 0x10
        ;
        *(int *)((int)aiStack_34 + iVar1 + 8) = iVar3;
        *(undefined4 *)((int)aiStack_34 + iVar1 + 4) = 0x1015ac44;
        FUN_102c1030();
        param_3 = param_3 - iVar2;
        iVar3 = iVar3 + iVar2;
      } while (iVar2 <= param_3);
    }
    *(int *)((int)aiStack_34 + iVar1 + 0xc) = param_2 - param_3;
    *(int *)((int)aiStack_34 + iVar1 + 8) = (int)aiStack_34 + iVar1 + 0x10;
    *(int *)((int)aiStack_34 + iVar1 + 4) = param_1;
    *(undefined4 *)((int)aiStack_34 + iVar1) = 0x1015ac63;
    _memcpy(*(void **)((int)aiStack_34 + iVar1 + 4),*(void **)((int)aiStack_34 + iVar1 + 8),
            *(size_t *)((int)aiStack_34 + iVar1 + 0xc));
    *(undefined4 *)((int)aiStack_34 + iVar1 + 0xc) = 0x1015ac6e;
    FUN_102c0f60();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015ac80(void)

{
  if ((_DAT_1051d100 & 1) == 0) {
    _DAT_1051d100 = _DAT_1051d100 | 1;
    FUN_100c78d0(&DAT_1051d088,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_1051d0c4,"m_timestamp",4,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1051d0c4,1,"DT_IntervalTimer");
  return 1;
}



undefined * FUN_1015ace0(void)

{
  return &DAT_104b6200;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015acf0(void)

{
  if ((_DAT_1051d1bc & 1) == 0) {
    _DAT_1051d1bc = _DAT_1051d1bc | 1;
    FUN_100c78d0(&DAT_1051d108,"should_never_see_this",0,4,0,0);
    FUN_100c7640(&DAT_1051d144,"m_duration",4,4,0,FUN_100c77d0);
    FUN_100c7640(&DAT_1051d180,"m_timestamp",8,4,0,FUN_100c77d0);
  }
  FUN_100c7610(&DAT_1051d144,2,"DT_CountdownTimer");
  return 1;
}



undefined * FUN_1015ad70(void)

{
  return &DAT_104b6218;
}



undefined1 * FUN_1015ad80(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  pcVar2 = (char *)FUN_102c87e0(param_2,0);
  if (pcVar2 == (char *)0x0) {
    if (param_3 != 0) {
      DevWarning("Can\'t get key value\t\'%s\' from file \'%s\'.\n",param_2,param_3);
    }
    return &DAT_10372001;
  }
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = (undefined1 *)FUN_10001310(pcVar3 + (1 - (int)(pcVar2 + 1)));
  FUN_102c53f0(puVar4,pcVar2,pcVar3 + (1 - (int)(pcVar2 + 1)));
  return puVar4;
}



float * FUN_1015adf0(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  param_1[2] = 0.0;
  fVar1 = (float10)fcos((float10)(param_2 * 0.017453292));
  fVar2 = (float10)fsin((float10)(param_2 * 0.017453292));
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  return param_1;
}



undefined4 FUN_1015ae30(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
  if (piVar3 == (int *)0x0) {
    return 1;
  }
  iVar4 = (**(code **)(*piVar3 + 0x114))();
  piVar1 = piVar3 + 1;
  uVar5 = (**(code **)(*piVar1 + 0x28))();
  iVar6 = (**(code **)(*DAT_104f31b8 + 0x24))(uVar5);
  if (((iVar6 == 1) && ((iVar4 == 1 || (iVar4 == 6)))) || (((uint)param_1 & 0x2000000) != 0)) {
    if (((((uint)param_1 & 2) == 0) && (cVar2 = (**(code **)(*piVar1 + 0x10))(), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(*piVar1 + 0xa4))(), cVar2 == '\0')) {
      return 0;
    }
    if ((((uint)param_1 & 0x4000) != 0) || ((char)piVar3[0x58] != '\a')) {
      return 1;
    }
  }
  return 0;
}



void FUN_1015aed0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5
                 ,char param_6,int param_7,undefined4 param_8)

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
  int local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_30 = 0;
  local_3c = 0;
  local_2c = 0xffffffff;
  local_38 = 0;
  local_1c = 0;
  local_34 = 0;
  local_18 = 0;
  local_14 = 0;
  local_28 = 0x3f800000;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_24 = 0;
  local_20 = 0;
  local_54 = *param_1;
  local_50 = param_1[1];
  local_4c = param_1[2];
  local_60 = *param_2;
  local_5c = param_2[1];
  local_58 = param_2[2];
  if (param_3 < -1) {
    local_2c = 0xffffffff;
  }
  else {
    if ((param_3 < 0) || (*(int **)(PTR_DAT_104aad74 + param_3 * 0x10 + 4) == (int *)0x0)) {
      param_1 = (undefined4 *)0xffffffff;
      puVar1 = &param_1;
    }
    else {
      puVar1 = (undefined4 *)(**(code **)(**(int **)(PTR_DAT_104aad74 + param_3 * 0x10 + 4) + 8))();
    }
    local_2c = *puVar1;
  }
  local_28 = param_5;
  local_c = param_8;
  if (param_6 != '\0') {
    local_30 = local_30 | 1;
  }
  if (param_4 != -1) {
    local_30 = local_30 | 2;
    local_1c = param_4;
  }
  if (param_7 == 0) {
    FUN_1019e320("Tracer",&local_60);
    return;
  }
  FUN_1019e320(param_7,&local_60);
  return;
}



void FUN_1015b000(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,int param_4)

{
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
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_54 = 0;
  local_30 = 0;
  local_50 = 0;
  local_1c = 0;
  local_4c = 0;
  local_18 = 0;
  local_3c = 0;
  local_14 = 0;
  local_38 = 0;
  local_10 = 0;
  local_34 = 0;
  local_c = 0;
  local_24 = 0;
  local_20 = 0;
  local_60 = *param_1;
  local_5c = param_1[1];
  local_2c = 0xffffffff;
  local_58 = param_1[2];
  local_48 = *param_2;
  local_44 = param_2[1];
  local_40 = param_2[2];
  local_28 = (float)param_4;
  local_8 = param_3;
  FUN_1019e320("bloodimpact",&local_60);
  return;
}



int * FUN_1015b0a0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_100a23f0(param_1);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x214))();
    if (cVar1 != '\0') {
      return piVar2;
    }
  }
  return (int *)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1015b0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = 0;
  if ((_DAT_1051d36c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d374) != 0) {
    local_4 = 0xff00ffff;
    ConColorMsg((Color *)&local_4,"%s: %s( %s %d %d )\n","CLIENT",param_1,param_2,param_3,param_4);
  }
  return;
}



float10 FUN_1015b140(undefined4 param_1,float param_2,float param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  
  iVar1 = FUN_1015a9e0(DAT_104a5d7c,param_4);
  FUN_1015b0d0("SharedRandomFloat",param_1,iVar1,param_4);
  CUniformRandomStream::SetSeed((CUniformRandomStream *)&DAT_1051d2b0,iVar1);
  fVar2 = CUniformRandomStream::RandomFloat((CUniformRandomStream *)&DAT_1051d2b0,param_2,param_3);
  return (float10)fVar2;
}



void FUN_1015b1a0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1015a9e0(DAT_104a5d7c,param_4);
  FUN_1015b0d0("SharedRandomInt",param_1,iVar1,param_4);
  CUniformRandomStream::SetSeed((CUniformRandomStream *)&DAT_1051d2b0,iVar1);
  CUniformRandomStream::RandomInt((CUniformRandomStream *)&DAT_1051d2b0,param_2,param_3);
  return;
}



bool FUN_1015b1f0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return true;
  }
  if (param_1 == param_2) {
    return false;
  }
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  iVar2 = (**(code **)(*param_2 + 0x1c))();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    return true;
  }
  iVar3 = FUN_100182b0();
  if (iVar3 == iVar2) {
    return false;
  }
  iVar2 = FUN_100182b0();
  return iVar2 != iVar1;
}



void __thiscall
FUN_1015b250(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  *param_1 = CTraceFilterSimple::vftable;
  param_1[2] = param_3;
  param_1[3] = param_4;
  return;
}



undefined4 __thiscall FUN_1015b270(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_1015ae30(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (cVar1 = FUN_1015b1f0(param_2,*(int *)(param_1 + 4)), cVar1 == '\0')) {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (((piVar2 == (int *)0x0) ||
      (cVar1 = (**(code **)(*piVar2 + 0x240))(*(undefined4 *)(param_1 + 8),param_3), cVar1 == '\0'))
     || (cVar1 = (**(code **)(*DAT_104f2cf0 + 0x70))(*(undefined4 *)(param_1 + 8),piVar2[0xc2]),
        cVar1 == '\0')) {
    return 0;
  }
  if ((*(code **)(param_1 + 0xc) == (code *)0x0) ||
     (cVar1 = (**(code **)(param_1 + 0xc))(param_2,param_3), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



uint FUN_1015b310(int *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = FUN_1015b270(param_1,param_2);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x218))();
      if ((char)uVar2 == '\0') {
        cVar1 = (**(code **)(*piVar3 + 0x220))();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*piVar3 + 0x214))();
          if (cVar1 == '\0') {
            return 1;
          }
        }
        return 0;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



void __thiscall
FUN_1015b380(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  param_1[2] = param_4;
  param_1[3] = 0;
  *param_1 = CTraceFilterSkipTwoEntities::vftable;
  param_1[4] = param_3;
  return;
}



void __thiscall FUN_1015b3b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1015b1f0(param_2,*(undefined4 *)(param_1 + 0x10));
  if (cVar1 == '\0') {
    return;
  }
  FUN_1015b270(param_2,param_3);
  return;
}



void FUN_1015b3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 param_6,void *param_7)

{
  char cVar1;
  undefined1 auStack_60 [92];
  
  if (param_5 != (int *)0x0) {
    cVar1 = (**(code **)(*param_5 + 0x240))(param_6,0xffffffff);
    if (cVar1 != '\0') {
      FUN_10010ad0(param_1,param_2,param_3,param_4);
      (**(code **)(*DAT_104f31e0 + 8))(auStack_60,0xffffffff,param_5,param_7);
      return;
    }
  }
  _memset(param_7,0,0x54);
  *(undefined4 *)((int)param_7 + 0x2c) = 0x3f800000;
  return;
}



undefined4 FUN_1015b460(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_10016930();
    if (param_1 == iVar2) {
      return 1;
    }
    uVar1 = *(uint *)(param_2 + 0x48c);
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      FUN_100182b0();
      iVar2 = FUN_10016930();
      if (param_1 == iVar2) {
        return 1;
      }
    }
  }
  return 0;
}



uint __thiscall FUN_1015b4d0(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = FUN_1015b460(*(undefined4 *)(param_1 + 0x10),piVar2);
    if ((char)uVar3 == '\0') {
      if (*(char *)(param_1 + 0x18) != '\0') {
        uVar3 = (**(code **)(*DAT_1051949c + 0xc))(*(undefined4 *)(param_1 + 0x14),piVar2);
        if ((char)uVar3 != '\0') goto LAB_1015b4e8;
      }
      if ((param_3 & 0x200) != 0) {
        cVar1 = (**(code **)(*piVar2 + 0x214))();
        if (cVar1 != '\0') {
          uVar3 = (**(code **)(*piVar2 + 0x374))();
          if ((char)uVar3 != '\0') {
            return uVar3 & 0xffffff00;
          }
        }
      }
      uVar3 = FUN_1015b270(param_2,param_3);
      return uVar3;
    }
  }
LAB_1015b4e8:
  return uVar3 & 0xffffff00;
}



uint __thiscall FUN_1015b570(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 == *(uint *)(param_1 + 0x1c)) {
    return param_2 & 0xffffff00;
  }
  uVar1 = FUN_1015b4d0();
  return uVar1;
}



void FUN_1015b590(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_1e [30];
  
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))();
  FUN_10016930();
  (**(code **)(*DAT_1051949c + 0x14))(param_1);
  iVar1 = *DAT_104f31e0;
  uVar3 = (**(code **)(*piVar2 + 0x24))(param_3,auStack_1e + -6,param_6);
  (**(code **)(iVar1 + 0x20))(piVar2,param_1,param_2,uVar3);
  return;
}



void FUN_1015b630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10098960(param_1);
  FUN_1015aed0(param_2,param_3,param_4,param_5,0,param_6,"ParticleTracer",uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015b670(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if ((_DAT_1051d3e4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  if (*(int *)(iVar1 + DAT_1051d3ec) != 0) {
    iVar1 = 0;
    if ((_DAT_1051d4d4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = (iVar1 + 3) * 0x10;
    if (*(int *)(iVar1 + DAT_1051d4dc) != 0) {
      iVar1 = 0;
      if ((_DAT_1051d45c & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar1 = (iVar1 + 3) * 0x10;
      if (*(int *)(iVar1 + DAT_1051d464) != 0) {
        iVar1 = 0;
        if ((_DAT_1051d54c & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar1 = (iVar1 + 3) * 0x10;
        if (*(int *)(iVar1 + DAT_1051d554) != 0) {
                    // WARNING: Could not recover jumptable at 0x1015b72d. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar2 = (**(code **)(*DAT_104f319c + 0x1cc))();
          return uVar2;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015b740(int param_1)

{
  int iVar1;
  
  if (param_1 == -1) {
    return 0xffffff00;
  }
  if (param_1 == 0) {
    iVar1 = 0;
    if ((_DAT_1051d3e4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar1 = (iVar1 + 3) * 0x10;
    return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_1051d3ec) != 0);
  }
  iVar1 = 0;
  if ((_DAT_1051d4d4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_1051d4dc) != 0);
}



void FUN_1015b7c0(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  
  cVar2 = FUN_1015b740(param_2);
  if (cVar2 != '\0') {
    bVar1 = *(float *)(param_1 + 0x2c) != 1.0;
    if (param_2 == 0) {
      if (bVar1) {
        (**(code **)(**(int **)(param_1 + 0x4c) + 0x1dc))(param_1,"Blood");
        return;
      }
    }
    else if (bVar1) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x1dc))(param_1,"YellowBlood");
    }
  }
  return;
}



uint __thiscall FUN_1015b820(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    piVar2 = *(int **)(param_1 + 0x10);
    do {
      if (*piVar2 == param_2) {
        if (uVar1 != 0xffffffff) {
          return uVar1 & 0xffffff00;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0x1c));
  }
  uVar1 = FUN_1015b270(param_2,param_3);
  return uVar1;
}



void FUN_1015b860(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5
                 )

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float local_bc;
  undefined1 auStack_b8 [44];
  float fStack_8c;
  undefined1 local_60 [92];
  
  local_bc = *(float *)(param_5 + 0x2c);
  FUN_10010a40(param_1,param_2);
  iVar4 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_100a23f0(iVar4);
      if (((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
           (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
          ((*(char *)((int)piVar2 + 0x8b) == '\0' &&
           (cVar1 = (**(code **)(piVar2[2] + 0x20))(), cVar1 == '\0')))) &&
         ((cVar1 = (**(code **)(*piVar2 + 0x374))(), cVar1 == '\0' &&
          ((param_4 == (undefined4 *)0x0 ||
           (cVar1 = (**(code **)*param_4)(piVar2,param_3), cVar1 != '\0')))))) {
        uVar3 = (**(code **)(*piVar2 + 0x10c))(param_1,param_2,0,0);
        fVar5 = (float10)FUN_1014b770(uVar3);
        if (((float10)0 <= fVar5) &&
           ((fVar5 <= (float10)60.0 &&
            ((**(code **)(*DAT_104f31e0 + 8))(local_60,param_3 | 0x40000000,piVar2,auStack_b8),
            fStack_8c < local_bc)))) {
          FUN_10016eb0(auStack_b8);
          local_bc = fStack_8c;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1015b9d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  cVar1 = FUN_1015b740(param_3);
  if (((cVar1 != '\0') && (param_3 != -1)) && (param_4 != 0)) {
    if ((_DAT_1050ff6c & 0x200) != 0) {
      (**(code **)(*DAT_10580c6c + 0x48))();
    }
    cVar1 = (**(code **)(*DAT_104f2cf0 + 0x84))();
    if (cVar1 != '\0') {
      param_4 = param_4 * 5;
    }
    if (0xff < param_4) {
      param_4 = 0xff;
    }
    if (param_3 == 3) {
      (**(code **)(*(int *)PTR_PTR_104adf70 + 0xc))(param_1,1,1,0);
      fVar3 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x40000000);
      if ((float10)1.0 <= fVar3) {
        iVar2 = (**(code **)(*DAT_104f31d8 + 8))(10,0xf,0x41200000);
        FUN_1009efa0(param_1,(float)iVar2);
        return;
      }
    }
    else {
      FUN_1015b000(param_1,param_2,param_3,param_4);
    }
  }
  return;
}



int __thiscall FUN_1015baf0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10227a50((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(iVar2 + (param_2 + param_3) * 4),(void *)(iVar2 + param_2 * 4),iVar1 * 4);
  }
  if ((param_4 != 0) && (iVar2 = 0, 0 < param_3)) {
    iVar1 = param_2 * 4;
    do {
      *(undefined4 *)(iVar1 + *param_1) = *(undefined4 *)(param_4 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (iVar2 < param_3);
  }
  return param_2;
}



void __thiscall FUN_1015bb90(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = 0;
  *param_1 = CTraceFilterSimpleList::vftable;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



void __thiscall FUN_1015bbc0(int param_1,undefined1 param_2)

{
  FUN_100608e0(*(undefined4 *)(param_1 + 0x1c),&param_2);
  return;
}



void __thiscall FUN_1015bbe0(int param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1015baf0(*(undefined4 *)(param_1 + 0x1c),param_2,0);
  _memcpy((void *)(*(int *)(param_1 + 0x10) + iVar1 * 4),param_3,param_2 * 4);
  return;
}



undefined4 FUN_1015bc20(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1015bc39. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))();
  return uVar1;
}



void FUN_1015bc40(void)

{
                    // WARNING: Could not recover jumptable at 0x1015bc4c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  return;
}



float10 FUN_1015bc50(float param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = (float10)FUN_102be2b0(param_3);
  fVar2 = ABS(fVar1);
  fVar3 = (float10)param_1;
  if (fVar2 < fVar3) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    return (float10)0;
  }
  fVar4 = (float10)param_2;
  if (fVar4 < fVar2) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 2;
    }
  }
  else {
    fVar2 = (fVar2 - fVar3) / (fVar4 - fVar3);
    fVar3 = fVar2 * fVar2 * fVar2;
    fVar4 = ((float10)3.0 * fVar2 * fVar2 - (fVar3 + fVar3)) * fVar4;
    if (fVar1 < (float10)0) {
      fVar4 = fVar4 * (float10)-1.0;
    }
    fVar1 = fVar4;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
      return fVar4;
    }
  }
  return fVar1;
}



float10 FUN_1015bcf0(float param_1,float param_2,float *param_3,int param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (*param_3 == 0.0) goto LAB_1015bd02;
  if (param_4 == 2) {
LAB_1015bdc7:
    *(undefined1 *)(param_3 + 1) = 1;
    param_3[2] = *(float *)(PTR_DAT_104aa844 + 0xc) + *param_3;
    fVar3 = (float10)param_1;
  }
  else {
    if (*(char *)(param_3 + 1) != '\0') {
      if (param_4 == 1) goto LAB_1015bdc7;
      if ((*(char *)(param_3 + 1) != '\0') && (param_3[2] < *(float *)(PTR_DAT_104aa844 + 0xc))) {
        *(undefined1 *)(param_3 + 1) = 0;
        if (param_3[3] <= 0.0) {
          param_3[2] = 0.0;
        }
        else {
          param_3[2] = *(float *)(PTR_DAT_104aa844 + 0xc);
        }
      }
    }
    if (*(char *)(param_3 + 1) != '\0') {
      return (float10)param_1;
    }
    if (param_3[2] == 0.0) {
LAB_1015bd02:
      return (float10)param_2;
    }
    fVar2 = (float10)FUN_10030af0(*(float *)(PTR_DAT_104aa844 + 0xc) - param_3[2],0,param_3[3],0,
                                  0x3f800000);
    fVar3 = ((float10)param_2 - (float10)param_1) * fVar2 + (float10)param_1;
    fVar1 = (float10)1;
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
      param_3[2] = 0.0;
      return fVar3;
    }
  }
  return fVar3;
}



void FUN_1015bde0(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 local_10;
  float local_c;
  float local_4;
  
  pfVar2 = param_2;
  iVar1 = param_1;
  fVar3 = (float10)FUN_1015bc50(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),*param_2
                                ,&param_1);
  local_c = (float)fVar3;
  fVar3 = (float10)FUN_102be2b0(pfVar2[2]);
  local_4 = (float)fVar3;
  pfVar2[2] = (float)fVar3;
  param_2 = (float *)0x3f800000;
  if (60.0 < ABS(*pfVar2)) {
    fVar3 = (float10)FUN_10030af0(ABS(local_c),0x42700000,0x42a00000,0x3f800000,0);
    param_2 = (float *)(float)fVar3;
    fVar3 = (float10)local_4;
  }
  fVar3 = (float10)FUN_1015bc50(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                                (float)fVar3,&local_10);
  local_4 = (float)((fVar3 - (float10)local_4) * (float10)(float)param_2 + (float10)local_4);
  fVar3 = (float10)FUN_1015bcf0(*pfVar2,local_c,iVar1 + 0x1c,param_1);
  *pfVar2 = (float)fVar3;
  fVar3 = (float10)FUN_1015bcf0(pfVar2[2],local_4,iVar1 + 0x2c,local_10);
  pfVar2[2] = (float)fVar3;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1015bf10(char param_1,float *param_2,undefined4 param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  char cVar11;
  float10 fVar12;
  char unaff_retaddr;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_126 [2];
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [48];
  undefined1 auStack_d0 [48];
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [52];
  int *piStack_c;
  float *pfStack_8;
  float *pfStack_4;
  
  uVar7 = (**(code **)(*(int *)(*param_7 + 4) + 0x90))("vehicle_driver_eyes");
  (**(code **)(*(int *)(*param_7 + 4) + 0x98))(uVar7,auStack_100,&fStack_118);
  FUN_102bc180(&fStack_124,auStack_100);
  pfVar8 = (float *)(**(code **)(*piStack_c + 0x234))();
  *pfStack_4 = *pfVar8;
  pfStack_4[1] = pfVar8[1];
  iVar9 = 0;
  pfStack_4[2] = pfVar8[2];
  if ((_DAT_10517d7c & 0x200) != 0) {
    iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar9 + 3) * 0x10 + DAT_10517d84) != 0) && ((char)param_7[0xf] != '\0')) {
    (**(code **)(*(int *)*param_7 + 0x30c))(auStack_10c,&fStack_124);
  }
  if ((unaff_retaddr == '\0') && (param_1 == '\0')) {
    cVar11 = '\0';
  }
  else {
    cVar11 = '\x01';
    if (*(char *)((int)param_7 + 0x3e) == '\0') {
      *(undefined1 *)((int)param_7 + 0x3d) = 1;
      param_7[0x10] = *(int *)(PTR_DAT_104aa844 + 0xc);
      fVar12 = (float10)FUN_10012ac0(*(undefined4 *)(*param_7 + 0x738));
      param_7[0x11] = (int)(float)fVar12;
      piVar10 = (int *)FUN_10164690();
      param_7[0x15] = *piVar10;
      param_7[0x16] = piVar10[1];
      param_7[0x17] = piVar10[2];
      piVar10 = (int *)FUN_101646b0();
      param_7[0x12] = *piVar10;
      param_7[0x13] = piVar10[1];
      param_7[0x14] = piVar10[2];
      fVar12 = (float10)FUN_102be220(fStack_124,param_7[0x12]);
      param_7[0x18] = (int)(float)fVar12;
      fVar12 = (float10)FUN_102be220(fStack_120,param_7[0x13]);
      param_7[0x19] = (int)(float)fVar12;
      fVar12 = (float10)FUN_102be220(fStack_11c,param_7[0x14]);
      param_7[0x1a] = (int)(float)fVar12;
      param_7[0x1b] = param_7[0x18];
      param_7[0x1c] = param_7[0x19];
      param_7[0x1d] = param_7[0x1a];
    }
  }
  fVar14 = 0.0;
  fVar13 = 0.0;
  *(char *)((int)param_7 + 0x3e) = cVar11;
  fVar15 = 0.0;
  if ((cVar11 == '\0') && (*(char *)((int)param_7 + 0x3d) == '\0')) goto LAB_1015c17e;
  *pfStack_4 = fStack_124;
  pfStack_4[1] = fStack_120;
  pfStack_4[2] = fStack_11c;
  fVar13 = (*(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_7[0x10]) / (float)param_7[0x11];
  if (fVar13 <= 1.0) {
    if (fVar13 < 0.0) goto LAB_1015c102;
  }
  else {
    fVar14 = 1.0;
LAB_1015c102:
    fVar13 = fVar14;
  }
  fVar15 = (*(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_7[0x10]) /
           ((float)param_7[0x11] * 0.85);
  if (fVar15 <= 1.0) {
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
  }
  else {
    fVar15 = 1.0;
  }
  if ((1.0 <= fVar13) && (*(undefined1 *)((int)param_7 + 0x3d) = 0, param_1 == '\0')) {
    FUN_10030f90(uVar7,auStack_126 + -10,&fStack_118);
    (**(code **)(*DAT_104f319c + 0x50))(&fStack_118);
  }
LAB_1015c17e:
  FUN_102bc180(pfStack_4,auStack_a0);
  FUN_102be7a0(auStack_100,auStack_70);
  FUN_102bb940(auStack_70,auStack_a0,auStack_40);
  if ((char)param_7[1] != '\0') {
    FUN_1015bde0(param_7,&fStack_124);
  }
  FUN_102be860(&fStack_124,auStack_10c,auStack_100);
  FUN_102bb940(auStack_100,auStack_40,auStack_d0);
  FUN_102bb4f0(auStack_d0,pfStack_4);
  FUN_102bb740(auStack_d0,3,pfStack_8);
  if ((cVar11 == '\0') && (*(char *)((int)param_7 + 0x3d) == '\0')) {
    if (param_4 != (float *)0x0) {
      *param_4 = (float)param_7[6];
      return;
    }
  }
  else {
    fVar14 = fVar13 * fVar13;
    if (fVar14 * 3.0 - fVar14 * fVar13 * 2.0 <= 1.0) {
      if (0.0 <= fVar14 * 3.0 - fVar14 * fVar13 * 2.0) {
        fVar14 = fVar14 * 3.0 - fVar14 * fVar13 * 2.0;
      }
      else {
        fVar14 = 0.0;
      }
    }
    else {
      fVar14 = 1.0;
    }
    fVar3 = 1.0 - fVar14;
    fVar13 = (float)param_7[0x18];
    fVar1 = (float)param_7[0x19];
    fVar2 = (float)param_7[0x1a];
    fVar12 = (float10)FUN_102be220(fStack_124,param_7[0x12]);
    fStack_118 = (float)fVar12;
    fVar12 = (float10)FUN_102be220(fStack_120,param_7[0x13]);
    fStack_114 = (float)fVar12;
    fVar12 = (float10)FUN_102be220(fStack_11c,param_7[0x14]);
    if (ABS(fStack_118) < ABS((float)param_7[0x1b])) {
      param_7[0x1b] = (int)fStack_118;
    }
    if (ABS(fVar13 * fVar3) < ABS((float)param_7[0x1b])) {
      param_7[0x1b] = (int)(fVar13 * fVar3);
    }
    if (ABS(fStack_114) < ABS((float)param_7[0x1c])) {
      param_7[0x1c] = (int)fStack_114;
    }
    if (ABS(fVar1 * fVar3) < ABS((float)param_7[0x1c])) {
      param_7[0x1c] = (int)(fVar1 * fVar3);
    }
    if (ABS(fVar12) < ABS((float10)(float)param_7[0x1d])) {
      param_7[0x1d] = (int)(float)fVar12;
    }
    if (ABS(fVar3 * fVar2) < ABS((float)param_7[0x1d])) {
      param_7[0x1d] = (int)(fVar3 * fVar2);
    }
    *pfStack_4 = *pfStack_4 - (float)param_7[0x1b];
    pfStack_4[1] = pfStack_4[1] - (float)param_7[0x1c];
    pfStack_4[2] = pfStack_4[2] - (float)param_7[0x1d];
    param_7[0x12] = (int)*pfStack_4;
    param_7[0x13] = (int)pfStack_4[1];
    param_7[0x14] = (int)pfStack_4[2];
    fVar13 = *pfStack_8;
    fVar1 = pfStack_8[1];
    fVar2 = pfStack_8[2];
    if (param_1 == '\0') {
      fVar3 = (float)param_7[0x16];
      fVar4 = (float)param_7[0x17];
      fVar5 = (float)param_7[0x16];
      fVar6 = (float)param_7[0x17];
      *pfStack_8 = (float)param_7[0x15] + (fVar13 - (float)param_7[0x15]) * fVar14;
      pfStack_8[1] = (fVar1 - fVar3) * fVar14 + fVar5;
      pfStack_8[2] = fVar14 * (fVar2 - fVar4) + fVar6;
      if (param_4 != (float *)0x0) {
        iVar9 = 0;
        if ((_DAT_1052f584 & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar14 = *(float *)(iVar9 * 0x10 + 0x2c + DAT_1052f58c);
        *param_4 = ((float)param_7[6] - fVar14) * fVar15 + fVar14;
      }
    }
    else {
      fVar3 = param_2[1];
      fVar4 = param_2[2];
      *pfStack_8 = (*param_2 - fVar13) * fVar14 + fVar13;
      pfStack_8[1] = (fVar3 - fVar1) * fVar14 + fVar1;
      pfStack_8[2] = fVar14 * (fVar4 - fVar2) + fVar2;
      if (param_4 != (float *)0x0) {
        iVar9 = 0;
        if ((_DAT_1052f584 & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *param_4 = (*(float *)(iVar9 * 0x10 + 0x2c + DAT_1052f58c) - (float)param_7[6]) * fVar15 +
                   (float)param_7[6];
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015c530(void)

{
  char *pcVar1;
  
  if ((_DAT_1051d5e8 & 1) == 0) {
    _DAT_1051d5e8 = _DAT_1051d5e8 | 1;
    _DAT_1051d5cc = "ViewSmoothingData_t";
    _DAT_1051d5d4 = 0;
    _DAT_1051d5d8 = 0;
    _DAT_1051d5dc = 0;
    _DAT_1051d5e0 = 0;
    _DAT_1051d5e4 = 0;
    pcVar1 = "ViewSmoothingData_t";
    do {
      _DAT_1051d5d0 = pcVar1;
      pcVar1 = _DAT_1051d5d0 + 1;
    } while (*_DAT_1051d5d0 != '\0');
    _DAT_1051d5d0 = _DAT_1051d5d0 + -0x103c0a60;
    _atexit((_func_4879 *)&LAB_103676c0);
  }
  _DAT_104b6428 = 0;
  _DAT_104b6420 = 9;
  _DAT_104b641c = &DAT_104b646c;
  return &DAT_104b641c;
}



void __fastcall FUN_1015c5d0(int param_1)

{
  if (*(char *)(param_1 + 0x1c) != '\0') {
    (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1 + 4));
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 8));
    (**(code **)(*DAT_105831a8 + 0x88))
              (*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x10),
               *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc),
               *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10));
  }
  return;
}



void __fastcall FUN_1015c630(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = param_1[0x3d];
  uStack_18 = 0x1015c64a;
  (**(code **)(*DAT_105831a8 + 0x28))();
  iVar1 = *DAT_105831a8;
  uStack_18 = 0x1015c659;
  uStack_18 = FUN_102d12f0();
  uVar2 = FUN_102d12c0();
  (**(code **)(iVar1 + 0x30))(0,0,uVar2);
  piVar3 = (int *)(**(code **)(*param_1 + 0x308))();
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar3;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x30c))(&uStack_18);
  (**(code **)(iVar1 + 0x14))(*puVar4);
                    // WARNING: Could not recover jumptable at 0x1015c6a8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)*piVar3)();
  return;
}



void __fastcall FUN_1015c6b0(undefined4 *param_1)

{
  *param_1 = CAvatarImage::vftable;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}



void __thiscall FUN_1015c6d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  *param_3 = *(undefined4 *)(param_1 + 0x18);
  return;
}



void __fastcall FUN_1015c6f0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1015c6f5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))();
  return;
}



void __thiscall FUN_1015c700(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}



void __thiscall FUN_1015c720(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_105831a8 + 0x90))(1);
  *(undefined4 *)(param_1 + 8) = uVar1;
  (**(code **)(*DAT_105831a8 + 0x7c))(uVar1,unaff_retaddr,param_2,param_3,0,0);
  FUN_1009e590();
  uVar1 = FUN_10323720();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  FUN_1009e570();
  uVar1 = FUN_10323720();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Type propagation algorithm not settling

undefined1 __thiscall FUN_1015c7c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
  undefined1 *puVar7;
  int iVar8;
  int *apiStack_34 [5];
  undefined4 uStack_20;
  int local_c;
  int local_8;
  
  *(undefined1 *)(param_1 + 0x1c) = 0;
  uStack_20 = 0x1015c7da;
  iVar3 = SteamFriends();
  if (iVar3 != 0) {
    uStack_20 = 0x1015c7ea;
    iVar3 = SteamUtils();
    if (iVar3 != 0) {
      uStack_20 = 0x1015c7f4;
      piVar4 = (int *)SteamFriends();
      uStack_20 = param_3;
      apiStack_34[4] = (int *)param_2;
      apiStack_34[3] = (int *)0x1015c805;
      uVar5 = (**(code **)(*piVar4 + 0x20))();
      apiStack_34[3] = (int *)0x1015c809;
      piVar4 = (int *)SteamUtils();
      apiStack_34[3] = &local_8;
      apiStack_34[2] = &local_c;
      apiStack_34[0] = (int *)0x1015c81b;
      apiStack_34[1] = (int *)uVar5;
      cVar2 = (**(code **)(*piVar4 + 0x14))();
      if (cVar2 == '\0') {
        return *(undefined1 *)(param_1 + 0x1c);
      }
      iVar8 = local_c * local_8;
      apiStack_34[0] = (int *)0x1015c831;
      ppiVar6 = apiStack_34 + -iVar8;
      apiStack_34[-iVar8] = (int *)0x1015c839;
      piVar4 = (int *)SteamUtils();
      iVar3 = *piVar4;
      *(int *)((int)ppiVar6 + -4) = iVar8 * 4;
      *(undefined4 **)((int)ppiVar6 + -8) =
           (undefined4 *)((int)apiStack_34 + iVar8 * 0xfffffffcU + 4U);
      pcVar1 = *(code **)(iVar3 + 0x18);
      *(undefined4 *)((int)ppiVar6 + -0xc) = uVar5;
      puVar7 = (undefined1 *)((int)ppiVar6 + -0x10);
      *(undefined4 *)((int)ppiVar6 + -0x10) = 0x1015c845;
      (*pcVar1)();
      *(int *)(puVar7 + -4) = local_8;
      *(int *)(puVar7 + -8) = local_c;
      *(undefined4 **)(puVar7 + -0xc) = (undefined4 *)((int)apiStack_34 + iVar8 * 0xfffffffcU + 4U);
      *(undefined4 *)(puVar7 + -0x10) = 0x1015c858;
      FUN_1015c720();
      return *(undefined1 *)(param_1 + 0x1c);
    }
  }
  return *(undefined1 *)(param_1 + 0x1c);
}



void __thiscall FUN_1015c890(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 uVar7;
  undefined1 auStack_84 [64];
  int iStack_44;
  
  iVar2 = (**(code **)(*param_1 + 0x308))();
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x308))();
    *(undefined1 *)(iVar2 + 0x1c) = 0;
  }
  if ((param_2 != 0) && (iVar2 = SteamUtils(), iVar2 != 0)) {
    uVar3 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
    cVar1 = (**(code **)(*DAT_104f319c + 0x20))(uVar3,auStack_84);
    if ((cVar1 != '\0') && (iStack_44 != 0)) {
      piVar4 = (int *)SteamUtils();
      uVar7 = 1;
      uVar3 = (**(code **)(*piVar4 + 8))(1);
      FUN_10001550(iStack_44,1,uVar3,uVar7);
      iVar2 = (**(code **)(*param_1 + 0x308))();
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)FUN_10001310(0x20);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          *puVar5 = CAvatarImage::vftable;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 7) = 0;
        }
        (**(code **)(*param_1 + 0x304))(puVar5);
      }
      (**(code **)(*param_1 + 0x308))(unaff_ESI,unaff_EBX);
      FUN_1015c7c0(unaff_ESI,unaff_EBX);
      piVar4 = (int *)(**(code **)(*param_1 + 0x308))();
      (**(code **)(*piVar4 + 4))(2,2);
      piVar4 = (int *)(**(code **)(*param_1 + 0x308))();
      iVar2 = *piVar4;
      iVar6 = FUN_102d12f0();
      iVar6 = FUN_102d12c0(iVar6 + -4);
      (**(code **)(iVar2 + 0x10))(iVar6 + -4);
    }
  }
  return;
}



void __thiscall FUN_1015c9e0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 uVar7;
  undefined1 auStack_84 [64];
  int iStack_44;
  
  iVar2 = (**(code **)(*param_1 + 0x308))();
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x308))();
    *(undefined1 *)(iVar2 + 0x1c) = 0;
  }
  if ((((param_2 != 0) && (iVar2 = SteamUtils(), iVar2 != 0)) &&
      (cVar1 = (**(code **)(*DAT_104f319c + 0x20))(param_2,auStack_84), cVar1 != '\0')) &&
     (iStack_44 != 0)) {
    piVar3 = (int *)SteamUtils();
    uVar7 = 1;
    uVar4 = (**(code **)(*piVar3 + 8))(1);
    FUN_10001550(iStack_44,1,uVar4,uVar7);
    iVar2 = (**(code **)(*param_1 + 0x308))();
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)FUN_10001310(0x20);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = CAvatarImage::vftable;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 7) = 0;
      }
      (**(code **)(*param_1 + 0x304))(puVar5);
    }
    (**(code **)(*param_1 + 0x308))(unaff_EBP,unaff_EBX);
    FUN_1015c7c0(unaff_EBP,unaff_EBX);
    piVar3 = (int *)(**(code **)(*param_1 + 0x308))();
    (**(code **)(*piVar3 + 4))(2,2);
    piVar3 = (int *)(**(code **)(*param_1 + 0x308))();
    iVar2 = *piVar3;
    iVar6 = FUN_102d12f0();
    iVar6 = FUN_102d12c0(iVar6 + -4);
    (**(code **)(iVar2 + 0x10))(iVar6 + -4);
  }
  return;
}



void FUN_1015cb20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051d617 == '\0') {
    DAT_1051d617 = '\x01';
    iVar1 = FUN_102e28e0("CAvatarImagePanel");
    local_18 = "color_outline";
    local_14 = "m_clrOutline";
    local_10 = "Color";
    local_c = "Black";
    local_4 = &LAB_1015c5c0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1015cb80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e38e0(param_2,param_3);
  *param_1 = CAvatarImagePanel::vftable;
  if (DAT_1051d614 == '\0') {
    DAT_1051d614 = '\x01';
    iVar1 = FUN_102dc8c0("CAvatarImagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1015c5b0;
    uVar2 = FUN_102dc8c0("vgui::ImagePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051d615 == '\0') {
    DAT_1051d615 = '\x01';
    iVar1 = FUN_102e28e0("CAvatarImagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1015c5b0;
    uVar2 = FUN_102e28e0("vgui::ImagePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051d616 == '\0') {
    DAT_1051d616 = '\x01';
    iVar1 = FUN_102dc900("CAvatarImagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1015c5b0;
    uVar2 = FUN_102dc900("vgui::ImagePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1015cb20();
  param_1[0x3d] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015cc50(void)

{
  if ((_DAT_1051d61c & 1) == 0) {
    _DAT_1051d61c = _DAT_1051d61c | 1;
    DAT_1051d618 = FUN_102dc8c0("CAvatarImagePanel");
    return DAT_1051d618;
  }
  return DAT_1051d618;
}



void FUN_1015cc80(void)

{
  FUN_102e28e0("CAvatarImagePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015cc90(void)

{
  if ((_DAT_1051d624 & 1) == 0) {
    _DAT_1051d624 = _DAT_1051d624 | 1;
    DAT_1051d620 = FUN_102dc900("CAvatarImagePanel");
    return DAT_1051d620;
  }
  return DAT_1051d620;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015ccf0(void)

{
  if ((_DAT_1051d62c & 1) == 0) {
    _DAT_1051d62c = _DAT_1051d62c | 1;
    DAT_1051d628 = FUN_102dc8c0("Label");
    return DAT_1051d628;
  }
  return DAT_1051d628;
}



void FUN_1015cd20(void)

{
  FUN_102e28e0("Label");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015cd30(void)

{
  if ((_DAT_1051d634 & 1) == 0) {
    _DAT_1051d634 = _DAT_1051d634 | 1;
    DAT_1051d630 = FUN_102dc900("Label");
    return DAT_1051d630;
  }
  return DAT_1051d630;
}



void __thiscall FUN_1015cd60(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  char *local_10 [4];
  
  FUN_102f9290(param_2);
  local_10[0] = "enabledImage";
  local_10[1] = "mouseOverImage";
  local_10[2] = "pressedImage";
  local_10[3] = "disabledImage";
  iVar3 = 0;
  iVar2 = param_1 + 0x16c;
  do {
    uVar1 = FUN_1015d4a0(param_2,local_10[iVar3],param_1,iVar2);
    *(undefined1 *)(param_1 + 0x28c + iVar3) = uVar1;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x48;
  } while (iVar3 < 4);
  return;
}



void __fastcall FUN_1015cdd0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  cVar1 = (**(code **)(*param_1 + 0x394))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 == '\0') {
      iVar3 = 3;
    }
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x398))();
    iVar3 = (cVar1 != '\0') + 1;
  }
  if (*(char *)(iVar3 + 0x28c + (int)param_1) != '\0') {
    uVar5 = 0x3f800000;
    uVar4 = 0;
    uVar2 = (**(code **)*param_1)(0,0x3f800000);
    FUN_1015d2c0(uVar2,uVar4,uVar5);
  }
  FUN_102f98c0();
  return;
}



undefined4 * __thiscall
FUN_1015ce50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_102fa5c0(param_2,param_3,param_4,0,0);
  *param_1 = CBitmapButton::vftable;
  iVar1 = 3;
  do {
    FUN_1015cfe0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_102d3ed0(0);
  param_1[0xa3] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015cec0(void)

{
  if ((_DAT_1051d63c & 1) == 0) {
    _DAT_1051d63c = _DAT_1051d63c | 1;
    DAT_1051d638 = FUN_102dc8c0("Button");
    return DAT_1051d638;
  }
  return DAT_1051d638;
}



void FUN_1015cef0(void)

{
  FUN_102e28e0("Button");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015cf00(void)

{
  if ((_DAT_1051d644 & 1) == 0) {
    _DAT_1051d644 = _DAT_1051d644 | 1;
    DAT_1051d640 = FUN_102dc900("Button");
    return DAT_1051d640;
  }
  return DAT_1051d640;
}



undefined4 * __thiscall FUN_1015cf30(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = CBitmapButton::vftable;
  iVar1 = 3;
  do {
    FUN_102fb620();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1015cf80(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  return;
}



void __thiscall FUN_1015cf90(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*DAT_105831a8 + 0x84))(*(undefined4 *)(param_1 + 0x18),param_2,param_3);
  return;
}



void __thiscall FUN_1015cfc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  return;
}



undefined4 * __fastcall FUN_1015cfe0(undefined4 *param_1)

{
  FUN_102fb9c0();
  *param_1 = BitmapImage::vftable;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 7) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1d) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[9] = 0;
  param_1[0x10] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[6] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_1015d030(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1015d035. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x2c))();
  return;
}



undefined4 __thiscall FUN_1015d040(undefined4 param_1,byte param_2)

{
  FUN_102fb620();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1015d060(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0xc] = param_2;
  iVar1 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  param_1[6] = iVar1;
  (**(code **)(*DAT_105831a8 + 0x78))(iVar1,param_2,1,1);
  (**(code **)(*param_1 + 0xc))(param_1 + 10,param_1 + 0xb);
  return 1;
}



void __fastcall FUN_1015d0b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float unaff_retaddr;
  undefined1 auStack_46 [54];
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x18));
  iVar1 = *DAT_105831a8;
  uVar2 = FUN_10323720();
  (**(code **)(iVar1 + 0x2c))
            (*(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
             *(undefined1 *)(param_1 + 0x1e),uVar2);
  if ((float10)unaff_retaddr != (float10)0) {
    fVar3 = -(float10)unaff_retaddr * (float10)0.017453292519943295;
    fcos(fVar3);
    fsin(fVar3);
    (**(code **)(*DAT_105831a8 + 0x18c))(4,auStack_46 + -0xe);
    return;
  }
  if (*(char *)(param_1 + 0x34) == '\0') {
    (**(code **)(*DAT_105831a8 + 0x88))(iStack_10,iStack_c,iStack_8 + iStack_10,iStack_4 + iStack_c)
    ;
    return;
  }
  (**(code **)(*DAT_105831a8 + 0x188))
            (iStack_10,iStack_c,iStack_8 + iStack_10,iStack_4 + iStack_c,
             *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
             *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  return;
}



void __thiscall FUN_1015d2c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_4;
  
  if (param_2 == 0) {
    local_4 = *(int *)(param_1 + 0x28);
    param_2 = *(int *)(param_1 + 0x2c);
  }
  else {
    local_4 = param_1;
    (**(code **)(*DAT_105831ac + 0x14))(param_2,&local_4,&param_2);
  }
  FUN_1015d0b0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),local_4,param_2,
               param_3,param_4);
  return;
}



void __fastcall FUN_1015d330(int param_1)

{
  FUN_1015d2c0(*(undefined4 *)(param_1 + 0x30),0,0x3f800000);
  return;
}



void __thiscall FUN_1015d350(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  return;
}



void __thiscall FUN_1015d360(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  *param_2 = (uint)*(byte *)(param_1 + 0x1c);
  *param_3 = (uint)*(byte *)(param_1 + 0x1d);
  *param_4 = (uint)*(byte *)(param_1 + 0x1e);
  *param_5 = (uint)*(byte *)(param_1 + 0x1f);
  return;
}



int * __thiscall FUN_1015d390(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_102fb9c0();
  *param_1 = (int)BitmapImage::vftable;
  param_1[7] = 0;
  param_1[6] = -1;
  *(undefined1 *)(param_1 + 7) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1d) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
  param_1[0xc] = param_2;
  param_1[9] = 0;
  param_1[8] = 0;
  iVar1 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  param_1[6] = iVar1;
  (**(code **)(*DAT_105831a8 + 0x78))(iVar1,param_2,1,1);
  (**(code **)(*param_1 + 0xc))(param_1 + 10,param_1 + 0xb);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}



undefined4 __thiscall FUN_1015d420(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  
  uVar1 = param_3;
  pcVar3 = (char *)FUN_102c87e0("material",&DAT_10372001);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    return 0;
  }
  param_3 = 0;
  cVar2 = FUN_10111070(uVar1,"color",&param_3);
  if (cVar2 == '\0') {
    param_3 = 0xffffffff;
  }
  FUN_1015d060(param_2,pcVar3);
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return 1;
}



undefined4 FUN_1015d4a0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_1 = FUN_102c7970(param_2,0), param_1 != 0)) {
    uVar1 = (**(code **)*param_3)(param_1);
    uVar1 = FUN_1015d420(uVar1,param_1);
    return uVar1;
  }
  return 0;
}



undefined4 * __thiscall FUN_1015d4e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102dd810(param_2,param_3);
  *param_1 = CBitmapPanel::vftable;
  param_1[0x33] = 0;
  FUN_102d3ed0(0);
  param_1[0x37] = 0xff;
  param_1[0x36] = 0xff;
  param_1[0x35] = 0xff;
  param_1[0x34] = 0xff;
  *(undefined1 *)((int)param_1 + 0xe1) = 0;
  *(undefined1 *)(param_1 + 0x38) = 1;
  return param_1;
}



void __thiscall FUN_1015d540(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_102dbec0(param_2);
  if (((int *)param_1[0x33] != (int *)0x0) && (*(char *)(param_1 + 0x38) != '\0')) {
    (**(code **)(*(int *)param_1[0x33] + 0x18))(1);
    param_1[0x33] = 0;
  }
  param_1[0x37] = 0xff;
  param_1[0x36] = 0xff;
  param_1[0x35] = 0xff;
  param_1[0x34] = 0xff;
  pcVar1 = (char *)FUN_102c87e0("color","255 255 255 255");
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = FID_conflict__sscanf(pcVar1,"%i %i %i %i",&param_2,&uStack_c,&uStack_8,&uStack_4);
    if (iVar2 == 4) {
      param_1[0x34] = param_2;
      param_1[0x35] = uStack_c;
      param_1[0x36] = uStack_8;
      param_1[0x37] = uStack_4;
    }
    else {
      Warning("Couldn\'t scan four color values from %s\n",pcVar1);
    }
  }
  *(undefined1 *)((int)param_1 + 0xe1) = 0;
  pcVar1 = (char *)FUN_102c87e0("material",&DAT_10372001);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*(char *)(param_1 + 0x38) != '\0')) {
    iVar2 = FUN_10001310(0x48);
    if (iVar2 != 0) {
      uVar3 = (**(code **)*param_1)(pcVar1);
      uVar3 = FUN_1015d390(uVar3,pcVar1);
      param_1[0x33] = uVar3;
      return;
    }
    param_1[0x33] = 0;
  }
  return;
}



void __thiscall FUN_1015d680(int param_1,int param_2)

{
  *(int *)(param_1 + 0xcc) = param_2;
  *(bool *)(param_1 + 0xe0) = param_2 == 0;
  if (param_2 != 0) {
    FUN_1015d360(param_1 + 0xd0,param_1 + 0xd4,param_1 + 0xd8,param_1 + 0xdc);
  }
  return;
}



undefined4 * __thiscall FUN_1015d6c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CBitmapPanel::vftable;
  if (((int *)param_1[0x33] != (int *)0x0) && (*(char *)(param_1 + 0x38) != '\0')) {
    (**(code **)(*(int *)param_1[0x33] + 0x18))(1);
    param_1[0x33] = 0;
  }
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1015d710(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  if (param_1[0x33] != 0) {
    _local_4 = CONCAT13(*(undefined1 *)(param_1 + 0x37),
                        CONCAT12(*(undefined1 *)(param_1 + 0x36),
                                 CONCAT11(*(undefined1 *)(param_1 + 0x35),
                                          *(undefined1 *)(param_1 + 0x34))));
    FUN_1015d350(&local_4);
    uVar3 = 0x3f800000;
    uVar2 = 0;
    uVar1 = (**(code **)*param_1)(0,0x3f800000);
    FUN_1015d2c0(uVar1,uVar2,uVar3);
  }
  return;
}



void __fastcall FUN_1015d7a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    iVar1 = *DAT_105831ac;
    uVar2 = (**(code **)(*param_1 + 0x94))(auStack_8,auStack_c);
    (**(code **)(iVar1 + 0x14))(uVar2);
    uVar2 = FUN_10323720();
    FUN_102d00d0(unaff_EBX,uVar2);
    uVar2 = FUN_10323720();
    FUN_102d0070(0,uVar2);
  }
  return;
}



void __thiscall FUN_1015d830(int *param_1,int *param_2)

{
  int iVar1;
  
  FUN_102e4f90(param_2);
  iVar1 = (**(code **)(*param_2 + 0xc))("Trebuchet24DropShadow",0);
  param_1[0x48] = iVar1;
  (**(code **)(*param_1 + 0x330))(iVar1);
  FUN_1015d7a0();
  return;
}



void __thiscall
FUN_1015d870(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x394))(param_2,param_3,param_4,param_5);
  (**(code **)(*param_1 + 0x39c))(param_2);
  return;
}



void __thiscall
FUN_1015d8b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x394))(param_2,param_3,param_4,param_5);
  (**(code **)(*param_1 + 0x398))(param_2);
  return;
}



void __fastcall FUN_1015d8f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x124) = 0;
  return;
}



void __fastcall FUN_1015d900(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x390))();
  (**(code **)(iVar1 + 0x7c))(uVar2);
  return;
}



uint __fastcall FUN_1015d920(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = (**(code **)(*DAT_104f319c + 0x70))();
  if ((char)uVar3 == '\0') {
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
    fVar2 = *(float *)(param_1 + 0x124);
    uVar3 = CONCAT22((short)((uint)PTR_DAT_104aa844 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



void __fastcall FUN_1015d960(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1015d971. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x394))();
  return;
}



void __thiscall FUN_1015d980(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x3a4))(0xff,0xff,0xff,0xff,param_2);
  }
  return;
}



void __thiscall FUN_1015d9b0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x3a0))(0xff,0xff,0xff,0xff,param_2);
  }
  return;
}



void __fastcall FUN_1015d9e0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1015d9f1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x3a4))();
  return;
}



void __fastcall FUN_1015da00(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1015da11. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x3a0))();
  return;
}



void __fastcall FUN_1015da20(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1015da31. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x3a8))();
  return;
}



void __fastcall FUN_1015da40(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x9c))(0);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x78))(1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



undefined * FUN_1015da70(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051d6e0 + iVar1 * 8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015daa0(void)

{
  if ((_DAT_1051d650 & 1) == 0) {
    _DAT_1051d650 = _DAT_1051d650 | 1;
    DAT_1051d64c = FUN_102dc8c0("CCenterStringLabel");
    return DAT_1051d64c;
  }
  return DAT_1051d64c;
}



void FUN_1015dad0(void)

{
  FUN_102e28e0("CCenterStringLabel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015dae0(void)

{
  if ((_DAT_1051d65c & 1) == 0) {
    _DAT_1051d65c = _DAT_1051d65c | 1;
    DAT_1051d658 = FUN_102dc900("CCenterStringLabel");
    return DAT_1051d658;
  }
  return DAT_1051d658;
}



undefined4 * __thiscall FUN_1015db10(undefined4 *param_1,byte param_2)

{
  *param_1 = CCenterStringLabel::vftable;
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1015db40(undefined4 param_1,undefined4 param_2)

{
  FUN_102d3580(param_1,param_2);
  FUN_1015d7a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1015db60(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x304))(param_2);
  iVar1 = 0;
  if ((_DAT_1051d67c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  param_1[0x49] =
       (int)(*(float *)(iVar1 * 0x10 + 0x2c + DAT_1051d684) + *(float *)(PTR_DAT_104aa844 + 0xc));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1015dbb0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x300))(param_2,0);
  iVar1 = 0;
  if ((_DAT_1051d67c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  param_1[0x49] =
       (int)(*(float *)(iVar1 * 0x10 + 0x2c + DAT_1051d684) + *(float *)(PTR_DAT_104aa844 + 0xc));
  return;
}



void __thiscall
FUN_1015dc10(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  _param_2 = CONCAT13(param_5,CONCAT12(param_4,CONCAT11(param_3,param_2)));
  (**(code **)(*param_1 + 0xdc))(_param_2);
  return;
}



void FUN_1015dc50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_102dc8c0("CCenterStringLabel");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



void FUN_1015dcd0(void)

{
  if (DAT_1051d660 == '\0') {
    DAT_1051d660 = '\x01';
    FUN_1015dc50("OnScreenSizeChanged",&LAB_1015da90,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



undefined4 * __thiscall FUN_1015dd20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e54c0(0,"CCenterStringLabel",&DAT_1038aae4);
  *param_1 = CCenterStringLabel::vftable;
  if (DAT_1051d648 == '\0') {
    DAT_1051d648 = '\x01';
    iVar1 = FUN_102dc8c0("CCenterStringLabel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1015d790;
    uVar2 = FUN_102dc8c0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051d654 == '\0') {
    DAT_1051d654 = '\x01';
    iVar1 = FUN_102e28e0("CCenterStringLabel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1015d790;
    uVar2 = FUN_102e28e0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051d655 == '\0') {
    DAT_1051d655 = '\x01';
    iVar1 = FUN_102dc900("CCenterStringLabel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1015d790;
    uVar2 = FUN_102dc900("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1015dcd0();
  FUN_102d5130(param_2);
  FUN_1015d7a0();
  FUN_102d0240(0);
  FUN_102d0e20(0);
  FUN_102d1b50(0);
  FUN_102d1c60(0);
  FUN_102e3f20(4);
  FUN_102d06f0("ClientScheme");
  param_1[0x48] = 0;
  FUN_102e3ff0(0xffffffff);
  FUN_102d3ed0(0);
  param_1[0x49] = 0;
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],100);
  return param_1;
}



void __thiscall FUN_1015de80(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1[1] != 0) {
    (**(code **)(*param_1 + 4))();
  }
  iVar1 = FUN_10001310(0x128);
  if (iVar1 == 0) {
    param_1[1] = 0;
    return;
  }
  iVar1 = FUN_1015dd20(param_2);
  param_1[1] = iVar1;
  return;
}



void __thiscall FUN_1015dec0(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_6 [6];
  
  FUN_102db850(param_2);
  uVar3 = 0;
  pcVar2 = "DebugOverlay";
  iVar1 = (**(code **)(*param_2 + 0xc))("DebugOverlay",0);
  *(int *)(param_1 + 0xcc) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*DAT_105831a8 + 0x10c))(iVar1);
    iVar1 = FUN_10323720();
    *(int *)(param_1 + 0xd0) = iVar1;
    if (iVar1 < 0xe) {
      iVar1 = 0xd;
    }
    *(int *)(param_1 + 0xd0) = iVar1;
  }
  (**(code **)(*DAT_105831a8 + 0x94))(auStack_6 + -6,auStack_6 + -10);
  FUN_102d00d0(uVar3,pcVar2);
  FUN_102d0070(0,0);
  return;
}



void __fastcall FUN_1015df70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x300))();
  (**(code **)(iVar1 + 0x7c))(uVar2);
  return;
}



bool FUN_1015df90(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f31ac + 0x30))();
  return iVar1 != 0;
}



undefined4 * __thiscall FUN_1015dfb0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDebugOverlay::vftable;
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1015dfe0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_c [12];
  
  iVar4 = (**(code **)(*DAT_104f31ac + 0x30))();
  if (iVar4 != 0) {
    do {
      if (iVar4 != -0x1c) {
        uVar6 = *(undefined4 *)(iVar4 + 0x230);
        uVar1 = *(undefined4 *)(iVar4 + 0x234);
        uVar2 = *(undefined4 *)(iVar4 + 0x228);
        uVar3 = *(undefined4 *)(iVar4 + 0x22c);
        if (*(char *)(iVar4 + 0xc) == '\0') {
          iVar5 = (**(code **)(*DAT_104f31ac + 0x28))
                            (*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),auStack_c);
          if (iVar5 == 0) {
            iVar5 = *DAT_105831a0;
            uVar6 = FUN_10323720(uVar2,uVar3,uVar6,uVar1,iVar4 + 0x1c);
            uVar6 = FUN_10323720(uVar6);
            goto LAB_1015e0f1;
          }
        }
        else {
          iVar5 = (**(code **)(*DAT_104f31ac + 0x2c))(iVar4);
          if (iVar5 == 0) {
            iVar5 = *DAT_105831a0;
            uVar6 = FUN_10323720(uVar2,uVar3,uVar6,uVar1,iVar4 + 0x1c);
            uVar6 = FUN_10323720(uVar6);
LAB_1015e0f1:
            (**(code **)(iVar5 + 0x234))(DAT_105831a0,*(undefined4 *)(param_1 + 0xcc),uVar6);
          }
        }
      }
      iVar4 = (**(code **)(*DAT_104f31ac + 0x34))(iVar4);
    } while (iVar4 != 0);
  }
                    // WARNING: Could not recover jumptable at 0x1015e134. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31ac + 0x38))();
  return;
}



void __fastcall FUN_1015e140(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x9c))(0);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x78))(1);
    }
  }
  return;
}



void FUN_1015e170(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = (float)param_2[2] + 0.1;
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = (float)param_1[2] + 0.1;
  (**(code **)(*DAT_104f31ac + 0xc))(&local_c,&local_18,param_3,param_4,param_5,param_6,param_7);
  return;
}



undefined4 * __fastcall FUN_1015e1f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_102dd810(0,"CDebugOverlay");
  *param_1 = CDebugOverlay::vftable;
  (**(code **)(*DAT_105831a8 + 0x94))(&local_4,local_8);
  FUN_102d5130(local_4);
  FUN_102d00d0(unaff_EBX,unaff_ESI);
  FUN_102d0070(0,0);
  FUN_102d0240(0);
  FUN_102d0e20(0);
  local_4 = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0xd;
  FUN_102d1390(0);
  FUN_102d3ed0(0);
  iVar1 = *DAT_105831b8;
  uVar2 = (**(code **)(*DAT_104f31bc + 4))(6,"resource/ClientScheme.res","Client");
  uVar2 = (**(code **)(iVar1 + 0x30))(uVar2);
  FUN_102d0750(uVar2);
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],0xfa);
  return param_1;
}



void __thiscall FUN_1015e2f0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_1015e1f0(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



void __fastcall FUN_1015e330(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)(*param_1 + 0x94))(local_8,local_4);
  (**(code **)(iVar2 + 0x14))(uVar1);
  FUN_102d0070(unaff_EDI + -300,0);
  iVar2 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x34]);
  FUN_102d00d0(300,iVar2 * (param_1[0x3a] + 2) + 4);
  return;
}



void __thiscall FUN_1015e3b0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_102db850(param_2);
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultFixedOutline",0);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  FUN_1015e330();
  return;
}



void FUN_1015e3e0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0xff;
  param_2[1] = 0;
  param_2[2] = 0;
  iVar2 = 0x14;
  iVar1 = (**(code **)(*DAT_10562cd8 + 0x44))();
  if (iVar1 < 0x5f) {
    iVar1 = (**(code **)(*DAT_10562cd8 + 0x44))();
    if (0x59 < iVar1) {
      iVar2 = 0x19;
    }
  }
  else {
    iVar2 = 0x32;
  }
  if (iVar2 <= param_1) {
    *param_2 = 0;
    param_2[1] = 0xff;
    return;
  }
  if (0xe < param_1) {
    param_2[1] = 0xff;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015e450(void)

{
  if ((_DAT_1051d78c & 1) == 0) {
    _DAT_1051d78c = _DAT_1051d78c | 1;
    DAT_1051d788 = FUN_102dc8c0("CFPSPanel");
    return DAT_1051d788;
  }
  return DAT_1051d788;
}



void FUN_1015e480(void)

{
  FUN_102e28e0("CFPSPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1015e490(void)

{
  if ((_DAT_1051d798 & 1) == 0) {
    _DAT_1051d798 = _DAT_1051d798 | 1;
    DAT_1051d794 = FUN_102dc900("CFPSPanel");
    return DAT_1051d794;
  }
  return DAT_1051d794;
}



undefined4 * __thiscall FUN_1015e4c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CFPSPanel::vftable;
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1015e4f0(undefined4 param_1,undefined4 param_2)

{
  FUN_102d3580(param_1,param_2);
  FUN_1015e330();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_1015e510(int param_1)

{
  int iVar1;
  
  if (DAT_1051876c != '\0') {
    return 1;
  }
  iVar1 = 0;
  if ((_DAT_1051d7b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1051d7bc) == 0) ||
     (*(float *)(PTR_DAT_104aa844 + 8) <= 0.0)) {
    iVar1 = 0;
    if ((_DAT_1051d82c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051d834) == 0) {
      *(undefined1 *)(param_1 + 0xe4) = 0;
      return 0;
    }
  }
  if (*(char *)(param_1 + 0xe4) == '\0') {
    *(undefined4 *)(param_1 + 0xd4) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xe4) = 1;
    *(undefined4 *)(param_1 + 0xd8) = 0xbf800000;
    *(undefined4 *)(param_1 + 0xdc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1015e5d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  uint uStack_b0;
  int iStack_ac;
  int *local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 uStack_64;
  undefined4 uStack_63;
  undefined4 uStack_5f;
  undefined4 uStack_5b;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined4 uStack_4f;
  undefined4 uStack_4b;
  undefined2 uStack_47;
  undefined1 uStack_45;
  
  local_a8 = (int *)0x0;
  iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0xd0));
  iVar1 = iVar1 + 1;
  if ((DAT_1051876c != '\0') && (iVar2 = FUN_10118be0(), iVar2 != 0)) {
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,*(undefined4 *)(param_1 + 0xd0),2,0x2a,0,0xff,0,0xff,
               "Particle Performance Metric : %d",(iVar2 + 0x32) / 100);
  }
  local_a8 = (int *)(*(float *)PTR_DAT_104aa844 - *(float *)(param_1 + 0xd8));
  iVar2 = 0;
  if ((_DAT_1051d7b4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (((*(int *)((iVar2 + 3) * 0x10 + DAT_1051d7bc) != 0) && (0.0 < (float)local_a8)) &&
     (*(float *)(param_1 + 0xd8) != -1.0)) {
    iVar2 = 0;
    if ((_DAT_1051d7b4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051d7bc) == 2) {
      if (0.0 <= *(float *)(param_1 + 0xd4)) {
        *(float *)(param_1 + 0xd4) =
             *(float *)(param_1 + 0xd4) * 0.9 + (1.0 / (float)local_a8) * 0.1;
      }
      else {
        *(float *)(param_1 + 0xd4) = 1.0 / (float)local_a8;
        uVar3 = FUN_10323720();
        *(undefined4 *)(param_1 + 0xdc) = uVar3;
        *(undefined4 *)(param_1 + 0xe0) = uVar3;
      }
      iVar2 = FUN_10323720();
      if (iVar2 < *(int *)(param_1 + 0xe0)) {
        *(int *)(param_1 + 0xe0) = iVar2;
      }
      if (*(int *)(param_1 + 0xdc) < iVar2) {
        *(int *)(param_1 + 0xdc) = iVar2;
      }
      uVar3 = FUN_10323720();
      FUN_1015e3e0(uVar3,&uStack_b0);
      iVar2 = *DAT_105831a0;
      uVar4 = (**(code **)(*DAT_104f319c + 0xcc))();
      (**(code **)(iVar2 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xd0),2,2,uStack_b0 & 0xff,
                 uStack_b0 >> 8 & 0xff,uStack_b0 >> 0x10 & 0xff,0xff,
                 "%3i fps (%3i, %3i) %.1f ms on %s",uVar3,*(undefined4 *)(param_1 + 0xe0),
                 *(undefined4 *)(param_1 + 0xdc),(double)((float)local_a8 * 1000.0),uVar4);
    }
    else {
      *(undefined4 *)(param_1 + 0xd4) = 0xbf800000;
      uVar3 = FUN_10323720();
      FUN_1015e3e0(uVar3,&uStack_b0);
      iVar2 = *DAT_105831a0;
      uVar4 = (**(code **)(*DAT_104f319c + 0xcc))();
      (**(code **)(iVar2 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xd0),2,2,uStack_b0 & 0xff,
                 uStack_b0 >> 8 & 0xff,uStack_b0 >> 0x10 & 0xff,0xff,"%3i fps on %s",uVar3,uVar4);
    }
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)PTR_DAT_104aa844;
  if ((_DAT_1051d82c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_b0 = *(uint *)((iVar2 + 3) * 0x10 + DAT_1051d834);
  if ((0 < (int)uStack_b0) && (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(), iVar2 != -1)) {
    iVar6 = 2;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\vgui_fpspanel.cpp",0x115,
                   iVar2);
      pfVar5 = (float *)FUN_101645f0();
      fStack_a4 = *pfVar5;
      fStack_a0 = pfVar5[1];
      fStack_9c = pfVar5[2];
      pfVar5 = (float *)FUN_10164610();
      fStack_98 = *pfVar5;
      fStack_8c = 0.0;
      fStack_94 = pfVar5[1];
      fStack_88 = 0.0;
      fStack_90 = pfVar5[2];
      fStack_84 = 0.0;
      uStack_64 = 0;
      uStack_63 = 0;
      uStack_5f = 0;
      uStack_5b = 0;
      uStack_57 = 0;
      uStack_53 = 0;
      uStack_4f = 0;
      uStack_4b = 0;
      uStack_47 = 0;
      uStack_45 = 0;
      local_a8 = (int *)FUN_100579a0();
      if (local_a8 != (int *)0x0) {
        uVar3 = FUN_10057920(0x20);
        FUN_102c53f0(&uStack_64,uVar3);
        fStack_8c = (float)local_a8[0x42];
        fStack_88 = (float)local_a8[0x43];
        fStack_84 = (float)local_a8[0x44];
      }
      if ((uStack_b0 == 2) && (local_a8 != (int *)0x0)) {
        pfVar5 = (float *)(**(code **)(*local_a8 + 0x28))();
        fStack_a4 = *pfVar5;
        fStack_a0 = pfVar5[1];
        fStack_9c = pfVar5[2];
        pfVar5 = (float *)(**(code **)(*local_a8 + 0x2c))();
        fStack_98 = *pfVar5;
        fStack_94 = pfVar5[1];
        fStack_90 = pfVar5[2];
      }
      iStack_ac = iStack_ac + 1;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xd0),2,iVar6 + iVar1,0xff,0xff,0xff,0xff,
                 "name: %s",&uStack_64);
      iStack_ac = iStack_ac + 1;
      iVar6 = iVar6 + iVar1 + iVar1;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xd0),2,iVar6,0xff,0xff,0xff,0xff,
                 "pos:  %.02f %.02f %.02f",(double)fStack_a4,(double)fStack_a0,(double)fStack_9c);
      iStack_ac = iStack_ac + 1;
      iVar6 = iVar6 + iVar1;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xd0),2,iVar6,0xff,0xff,0xff,0xff,
                 "ang:  %.02f %.02f %.02f",(double)fStack_98,(double)fStack_94,(double)fStack_90);
      iStack_ac = iStack_ac + 1;
      iVar6 = iVar6 + iVar1;
      fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 (fStack_8c * fStack_8c +
                                  fStack_88 * fStack_88 + fStack_84 * fStack_84);
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xd0),2,iVar6,0xff,0xff,0xff,0xff,
                 "vel:  %.2f",(double)fVar7);
      FUN_100992b0();
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
    } while (iVar2 != -1);
  }
  if (*(int *)(param_1 + 0xe8) != iStack_ac) {
    *(int *)(param_1 + 0xe8) = iStack_ac;
    FUN_1015e330();
  }
  return;
}



void FUN_1015eb80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_102dc8c0("CFPSPanel");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



void FUN_1015ec00(void)

{
  if (DAT_1051d79c == '\0') {
    DAT_1051d79c = '\x01';
    FUN_1015eb80("OnScreenSizeChanged",&LAB_1015da90,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



undefined4 * __thiscall FUN_1015ec50(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(0,"CFPSPanel");
  *param_1 = CFPSPanel::vftable;
  if (DAT_1051d784 == '\0') {
    DAT_1051d784 = '\x01';
    iVar1 = FUN_102dc8c0("CFPSPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1015e320;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051d790 == '\0') {
    DAT_1051d790 = '\x01';
    iVar1 = FUN_102e28e0("CFPSPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1015e320;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051d791 == '\0') {
    DAT_1051d791 = '\x01';
    iVar1 = FUN_102dc900("CFPSPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1015e320;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1015ec00();
  FUN_102d5130(param_2);
  FUN_102d0240(0);
  FUN_102d0e20(0);
  FUN_102d1390(0xff000000);
  FUN_102d3ed0(0);
  param_1[0x34] = 0;
  param_1[0x3a] = 5;
  FUN_1015e330();
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],0xfa);
  *(undefined1 *)(param_1 + 0x39) = 0;
  return param_1;
}



void __thiscall FUN_1015ed90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0xec);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_1015ec50(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



undefined ** FUN_1015edc0(void)

{
  return &PTR_vftable_104b68a0;
}



char * FUN_1015edd0(void)

{
  return "CViewportClientSystem";
}



undefined4 FUN_1015ede0(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\vgui_game_viewport.cpp",0x21,
                 iVar2);
    piVar1 = (int *)FUN_101c1910();
    (**(code **)(*piVar1 + 0x1c))();
    FUN_100992b0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 1;
}



void FUN_1015ee20(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_105831a4 + 0x1c))(param_1,param_2);
  return;
}



void FUN_1015ee40(undefined4 param_1,undefined4 param_2)

{
  if (DAT_104f319b == '\0') {
    (**(code **)(*DAT_105831a4 + 0x18))(param_1,param_2);
  }
  return;
}



void FUN_1015ee70(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = (**(code **)(*DAT_104f31bc + 4))(6);
  uVar2 = (**(code **)(*DAT_104f31bc + 4))(3);
  iVar5 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\vgui_int.cpp",0xb2,iVar5);
    uVar3 = FUN_101cf2b0();
    puVar4 = (undefined4 *)FUN_1015da70();
    (**(code **)*puVar4)(uVar3);
    FUN_100992b0();
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  (*(code *)**(undefined4 **)PTR_PTR_104b6904)(uVar1);
  (*(code *)**(undefined4 **)PTR_PTR_104b6980)(uVar1);
  (*(code *)**(undefined4 **)PTR_PTR_104b682c)(uVar2);
  (*(code *)**(undefined4 **)PTR_PTR_104b69e8)(uVar2);
  (*(code *)**(undefined4 **)PTR_PTR_104b67bc)(uVar1);
  FUN_10245e20(uVar2);
  return;
}



void FUN_1015ef30(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_10245e20();
  (**(code **)(*(int *)PTR_PTR_104b69e8 + 4))();
  (**(code **)(*(int *)PTR_PTR_104b67bc + 4))();
  (**(code **)(*(int *)PTR_PTR_104b682c + 4))();
  (**(code **)(*(int *)PTR_PTR_104b6980 + 4))();
  (**(code **)(*(int *)PTR_PTR_104b6904 + 4))();
  iVar3 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\vgui_int.cpp",0xd8,iVar3);
    piVar1 = (int *)FUN_1015da70();
    (**(code **)(*piVar1 + 4))();
    FUN_100992b0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  iVar3 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\vgui_int.cpp",0xde,iVar3);
    iVar2 = FUN_101c1910();
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_101c1910();
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_100992b0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  FUN_101cf280();
                    // WARNING: Could not recover jumptable at 0x1015f005. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831b0 + 0x20))();
  return;
}



void FUN_1015f010(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_105831a8 + 0x94))(param_1,param_2);
  return;
}



void FUN_1015f030(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_1051d8e8;
  *param_2 = DAT_1051d8ec;
  return;
}



void FUN_1015f050(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x204))(param_1);
  if (cVar1 == '\0') {
    *param_2 = 0;
    *param_1 = 0;
    (**(code **)(*DAT_105831a8 + 0x94))(param_3,param_4);
    return;
  }
  *param_1 = *(undefined4 *)(&DAT_1051d890 + (int)param_1 * 0x14);
  *param_2 = *(undefined4 *)(&DAT_1051d894 + (int)param_1 * 0x14);
  *param_3 = *(undefined4 *)(&DAT_1051d898 + (int)param_1 * 0x14);
  *param_4 = *(undefined4 *)(&DAT_1051d89c + (int)param_1 * 0x14);
  return;
}



void FUN_1015f0e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(*(code *)param_3[5])(param_1);
  if (*piVar1 == 0) {
    FUN_102c7ea0(*param_3,&DAT_10372001);
    return;
  }
  FUN_102c7ea0(*param_3,*piVar1);
  return;
}



void FUN_1015f120(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(*(code *)param_3[5])(param_1);
  pcVar2 = (char *)FUN_102c87e0(*param_3,&DAT_10372001);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    *puVar1 = 0;
    return;
  }
  FUN_100e1ba0(pcVar2);
  uVar3 = FUN_100e4520(pcVar2);
  *puVar1 = uVar3;
  return;
}



void FUN_1015f170(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  puVar1 = (undefined4 *)(**(code **)(param_2 + 0x14))(param_1);
  pcVar3 = *(char **)(param_2 + 0xc);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    *puVar1 = 0;
    return;
  }
  FUN_100e1ba0(pcVar3);
  uVar2 = FUN_100e4520(pcVar3);
  *puVar1 = uVar2;
  return;
}



// WARNING: Removing unreachable block (ram,0x1015f2d6)
// WARNING: Removing unreachable block (ram,0x1015f2e0)
// WARNING: Removing unreachable block (ram,0x1015f312)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1015f1e0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_1c;
  
  uStack_1c = 0x1015f1f1;
  uStack_1c = (**(code **)(*DAT_104f319c + 0x70))();
  if ((char)uStack_1c == '\0') {
LAB_1015f20f:
    uStack_1c = uStack_1c & 0xffffff00;
  }
  else {
    uStack_1c = 0x1015f207;
    uStack_1c = (**(code **)(*DAT_104f319c + 300))();
    if ((char)uStack_1c != '\0') goto LAB_1015f20f;
    uStack_1c = CONCAT31((int3)(uStack_1c >> 8),1);
  }
  (**(code **)(*(int *)PTR_PTR_104b6904 + 8))();
  cVar1 = (**(code **)(*DAT_104f31bc + 8))();
  if (cVar1 == '\0') {
    iVar2 = 0;
    if ((_DAT_1051d90c & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((((*(int *)((iVar2 + 3) * 0x10 + DAT_1051d914) != 0) &&
         (cVar1 = (**(code **)(*DAT_104f319c + 0x14c))(), cVar1 != '\0')) &&
        (cVar1 = (**(code **)(*DAT_104f319c + 0x150))(), cVar1 == '\0')) &&
       (cVar1 = (**(code **)(*DAT_104f319c + 300))(), cVar1 == '\0')) {
      uVar3 = 1;
      goto LAB_1015f29e;
    }
  }
  uVar3 = 0;
LAB_1015f29e:
  (**(code **)(*(int *)PTR_PTR_104b6904 + 0xc))(uVar3);
  uStack_1c = 0;
  FUN_101cf2d0(&uStack_1c);
  if (uStack_1c != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uStack_1c);
    uStack_1c = 0;
  }
  if (uStack_1c != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uStack_1c);
  }
  return;
}



void FUN_1015f370(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EBP;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_101cf2d0(&local_14);
  for (iVar3 = (**(code **)(*DAT_104f319c + 0x208))(); iVar3 != -1;
      iVar3 = (**(code **)(*DAT_104f319c + 0x20c))(iVar3)) {
    FUN_1015f050(iVar3,auStack_18,&uStack_1c,&uStack_20,&uStack_24);
    (**(code **)(**(int **)(local_14 + iVar3 * 4) + 0x7c))(1);
    uVar2 = uStack_1c;
    uVar1 = uStack_20;
    FUN_102d0130(uStack_1c,uStack_20,uStack_24,unaff_EBP);
    (**(code **)(*DAT_105831a8 + 0x208))(iVar3,uVar2,uVar1);
  }
  local_8 = 0;
  if (-1 < local_c) {
    if (local_14 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14);
      local_14 = 0;
    }
    local_10 = 0;
  }
  if ((-1 < local_c) && (local_14 != 0)) {
    local_4 = local_14;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1015f480(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  DAT_1051d8ec = param_5;
  _DAT_1051d8e0 = param_2;
  _DAT_1051d8e4 = param_3;
  DAT_1051d8e8 = param_4;
  local_8 = 0;
  iVar1 = (**(code **)(*DAT_104f319c + 0x208))();
  while (iVar2 = _DAT_00000000, iVar1 != -1) {
    if (0 < local_8 + 1) {
      FUN_10227a50(local_8 + 1);
    }
    iVar2 = ((local_8 + 1) - local_8) + -1;
    if (0 < iVar2) {
      _memmove((void *)(local_8 * 4 + 4),(void *)(local_8 * 4),iVar2 * 4);
    }
    if ((int *)(local_8 * 4) != (int *)0x0) {
      *(int *)(local_8 * 4) = iVar1;
    }
    iVar1 = (**(code **)(*DAT_104f319c + 0x20c))(iVar1);
    local_8 = local_8 + 1;
  }
  if (param_1 == 2) {
    iVar1 = 0;
    if ((_DAT_1051d9ac & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar2 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051d9b4);
    iVar1 = _DAT_00000000 * 0x14;
    *(int *)(&DAT_1051d890 + iVar1) = param_2;
    *(int *)(&DAT_1051d894 + iVar1) = param_3;
    if (iVar2 == 0) {
      param_5 = param_5 / 2;
      *(int *)(&DAT_1051d898 + iVar1) = param_4;
      *(int *)(&DAT_1051d89c + iVar1) = param_5;
      iVar1 = iRam00000004 * 0x14;
      param_3 = param_3 + param_5;
      *(int *)(&DAT_1051d898 + iVar1) = param_4;
      *(int *)(&DAT_1051d89c + iVar1) = param_5;
    }
    else {
      param_4 = param_4 / 2;
      *(int *)(&DAT_1051d898 + iVar1) = param_4;
      *(int *)(&DAT_1051d89c + iVar1) = param_5;
      iVar1 = iRam00000004 * 0x14;
      param_2 = param_2 + param_4;
      *(int *)(&DAT_1051d898 + iVar1) = param_4;
      *(int *)(&DAT_1051d89c + iVar1) = param_5;
    }
    *(int *)(&DAT_1051d894 + iVar1) = param_3;
    *(int *)(&DAT_1051d890 + iVar1) = param_2;
  }
  else if (param_1 == 3) {
    iVar1 = _DAT_00000000 * 0x14;
    iVar2 = param_4 / 2;
    *(int *)(&DAT_1051d894 + iVar1) = param_3;
    *(int *)(&DAT_1051d898 + iVar1) = iVar2;
    param_5 = param_5 / 2;
    *(int *)(&DAT_1051d89c + iVar1) = param_5;
    *(int *)(&DAT_1051d890 + iVar1) = (param_4 - iVar2) / 2 + param_2;
    iVar1 = iRam00000004 * 0x14;
    *(int *)(&DAT_1051d890 + iVar1) = param_2;
    *(int *)(&DAT_1051d898 + iVar1) = iVar2;
    *(int *)(&DAT_1051d89c + iVar1) = param_5;
    *(int *)(&DAT_1051d894 + iVar1) = param_3 + param_5;
    iVar1 = _DAT_00000008 * 0x14;
    *(int *)(&DAT_1051d890 + iVar1) = param_2 + iVar2;
    *(int *)(&DAT_1051d894 + iVar1) = param_3 + param_5;
    *(int *)(&DAT_1051d898 + iVar1) = iVar2;
    *(int *)(&DAT_1051d89c + iVar1) = param_5;
  }
  else if (param_1 == 4) {
    *(int *)(&DAT_1051d894 + _DAT_00000000 * 0x14) = param_3;
    *(int *)(&DAT_1051d890 + iVar2 * 0x14) = param_2;
    iVar2 = iVar2 * 0x14;
    param_4 = param_4 / 2;
    *(int *)(&DAT_1051d898 + iVar2) = param_4;
    param_5 = param_5 / 2;
    *(int *)(&DAT_1051d89c + iVar2) = param_5;
    iVar1 = iRam00000004;
    *(int *)(&DAT_1051d894 + iRam00000004 * 0x14) = param_3;
    *(int *)(&DAT_1051d898 + iVar1 * 0x14) = param_4;
    *(int *)(&DAT_1051d89c + iVar1 * 0x14) = param_5;
    *(int *)(&DAT_1051d890 + iVar1 * 0x14) = param_2 + param_4;
    iVar1 = _DAT_00000008 * 0x14;
    *(int *)(&DAT_1051d890 + iVar1) = param_2;
    *(int *)(&DAT_1051d898 + iVar1) = param_4;
    *(int *)(&DAT_1051d89c + iVar1) = param_5;
    *(int *)(&DAT_1051d894 + iVar1) = param_3 + param_5;
    iVar1 = iRam0000000c * 0x14;
    *(int *)(&DAT_1051d890 + iVar1) = param_2 + param_4;
    *(int *)(&DAT_1051d894 + iVar1) = param_3 + param_5;
    *(int *)(&DAT_1051d898 + iVar1) = param_4;
    *(int *)(&DAT_1051d89c + iVar1) = param_5;
  }
  else {
    iVar1 = _DAT_00000000 * 0x14;
    *(int *)(&DAT_1051d890 + iVar1) = param_2;
    *(int *)(&DAT_1051d894 + iVar1) = param_3;
    *(int *)(&DAT_1051d898 + iVar1) = param_4;
    *(int *)(&DAT_1051d89c + iVar1) = param_5;
  }
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(0);
  return;
}



void FUN_1015f770(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  int iVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_101cf2d0(&local_14);
  iVar5 = 0;
  for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
    iVar5 = iVar5 + 1;
  }
  do {
    iVar2 = **(int **)(local_14 + iVar6 * 4);
    uVar3 = (**(code **)(*DAT_104f319c + 0x204))(iVar6);
    (**(code **)(iVar2 + 0x7c))(uVar3);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  (**(code **)(*DAT_105831a8 + 0x94))(&iStack_18,&iStack_1c);
  FUN_1015f480(iVar5,0,0,uStack_20,uStack_24);
  for (iVar5 = (**(code **)(*DAT_104f319c + 0x208))(); iVar5 != -1;
      iVar5 = (**(code **)(*DAT_104f319c + 0x20c))(iVar5)) {
    cVar1 = (**(code **)(*DAT_104f319c + 0x204))(iVar5);
    if (cVar1 == '\0') {
      uVar4 = 0;
      uVar3 = 0;
      (**(code **)(*DAT_105831a8 + 0x94))
                ((int)register0x00000010 + -0x2c,(int)register0x00000010 + -0x30);
    }
    else {
      unaff_EBP = *(undefined4 *)(&DAT_1051d898 + iVar5 * 0x14);
      unaff_ESI = *(undefined4 *)(&DAT_1051d89c + iVar5 * 0x14);
      uVar3 = *(undefined4 *)(&DAT_1051d890 + iVar5 * 0x14);
      uVar4 = *(undefined4 *)(&DAT_1051d894 + iVar5 * 0x14);
    }
    FUN_102d0130(uVar3,uVar4,unaff_EBP,unaff_ESI);
    (**(code **)(*DAT_105831a8 + 0x208))(iVar5,uVar3,uVar4);
  }
  local_10 = 0;
  if (-1 < local_14) {
    if (iStack_1c != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_1c);
      iStack_1c = 0;
    }
    iStack_18 = 0;
  }
  if ((-1 < local_14) && (iStack_1c != 0)) {
    local_c = iStack_1c;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_1c);
  }
  return;
}



undefined4 FUN_1015f950(code *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int aiStack_30 [12];
  
  cVar1 = FUN_103163f0("CLIENT",&param_1,1);
  if ((cVar1 == '\0') || (cVar1 = FUN_102836d0("CLIENT",&param_1,1), cVar1 == '\0')) {
    return 0;
  }
  DAT_1051d8f4 = (*param_1)("VGUI_InputInternal001",0);
  if (DAT_1051d8f4 == 0) {
    return 0;
  }
  if (DAT_1051da10 == '\0') {
    DAT_1051da10 = '\x01';
    FUN_102dc5e0("CHudTextureHandle",&PTR_vftable_104b6900);
  }
  FUN_101cf230();
  iVar3 = 0;
  do {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\vgui_int.cpp",0x90,iVar3);
    iVar2 = FUN_101cf2b0();
    if (iVar2 == 0) {
      FUN_100992b0();
      return 0;
    }
    FUN_100992b0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  FUN_101cf2d0(aiStack_30);
  iVar3 = 0;
  if (0 < aiStack_30[3]) {
    do {
      FUN_102d3a40(iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < aiStack_30[3]);
  }
  FUN_1015f770();
  aiStack_30[3] = 0;
  if (-1 < aiStack_30[2]) {
    if (aiStack_30[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_30[0]);
      aiStack_30[0] = 0;
    }
    aiStack_30[1] = 0;
  }
  if ((-1 < aiStack_30[2]) && (aiStack_30[0] != 0)) {
    aiStack_30[4] = aiStack_30[0];
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_30[0]);
  }
  return 1;
}



void __thiscall FUN_1015fba0(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *local_4;
  
  local_4 = param_1;
  FUN_102db850(param_2);
  iVar2 = FUN_1009e590();
  iVar3 = FUN_1009e570();
  if ((iVar2 != param_1[0x41]) || (iVar3 != param_1[0x42])) {
    pcVar1 = *(code **)(*param_1 + 0x300);
    param_1[0x41] = iVar2;
    param_1[0x42] = iVar3;
    (*pcVar1)("resource/LoadingDiscPanel.res",0,0);
  }
  FUN_102d0100(&local_4,&param_2);
  FUN_102d0070((iVar2 - (int)local_4) / 2,(iVar3 - param_2) / 2);
  return;
}



void __fastcall FUN_1015fc30(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1015fc3e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x304))();
  return;
}



undefined4 * __thiscall FUN_1015fc40(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 uStack_8;
  
  FUN_102e69c0(0,"CLoadingDiscPanel");
  *param_1 = CLoadingDiscPanel::vftable;
  iVar1 = FUN_1009e590();
  iVar2 = FUN_1009e570();
  FUN_102d5130(param_2);
  FUN_102d4940(1);
  FUN_102d06f0("ClientScheme");
  FUN_102d0240(0);
  FUN_102d0e20(0);
  iVar3 = FUN_10001310(0x11c);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102e54c0(param_1,"LoadingLabel",&DAT_10372001);
  }
  FUN_102cff80();
  param_1[0x3f] = piVar4;
  (**(code **)(*piVar4 + 0x108))(0);
  iVar3 = FUN_10001310(0xf0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_1030dbb0(param_1,"LoadingProgress");
  }
  FUN_102cff80();
  param_1[0x40] = uVar5;
  FUN_102e6720("resource/LoadingDiscPanel.res",0,0);
  FUN_102d0100(&uStack_8,(int)register0x00000010 + -0xc);
  FUN_102d0070((iVar1 - uStack_8) / 2,(iVar2 - unaff_EBX) / 2);
  param_1[0x41] = iVar1;
  param_1[0x43] = 0;
  param_1[0x42] = iVar2;
  return param_1;
}



undefined4 * __thiscall FUN_1015fd80(undefined4 *param_1,byte param_2)

{
  *param_1 = CLoadingDiscPanel::vftable;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1015fdb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



void __fastcall FUN_1015fdc0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x9c))(0);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x78))(1);
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x9c))(0);
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x78))(1);
    }
  }
  return;
}



undefined4 __fastcall FUN_1015fe10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x100) == 0)) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x1015fe2c. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)**(undefined4 **)(iVar1 + 0x100))();
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __thiscall FUN_1015fe40(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  float unaff_EBX;
  float10 fVar5;
  
  FUN_1030d7e0(2);
  FUN_1030d750();
  (**(code **)(**(int **)(param_1 + 0x100) + 0x300))(param_2);
  fVar5 = (float10)FUN_1030d750();
  bVar4 = fVar5 != (float10)unaff_EBX;
  fVar5 = (float10)Plat_FloatTime();
  iVar3 = 0;
  fVar1 = (float)(fVar5 - (float10)*(float *)(param_1 + 0x10c));
  if ((_DAT_1051da3c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_1051da44);
  if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
    iVar3 = FUN_1022dca0();
    if (iVar3 != 0) {
      FUN_1022dca0();
      FUN_1022cfb0();
    }
    bVar4 = iVar3 != 0 || bVar4;
    *(float *)(param_1 + 0x10c) = (float)fVar5;
  }
  return bVar4;
}



void __thiscall FUN_1015ff10(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((char)param_2 != '\0') && (*(int *)(param_1 + 4) == 0)) {
    iVar1 = FUN_10001310(0x110);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1015fc40(*(undefined4 *)(param_1 + 0xc));
    }
    FUN_102cff80();
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x7c))(param_2);
  }
  return;
}



void __thiscall FUN_1015ff70(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (((char)param_2 != '\0') && (*(int *)(param_1 + 8) == 0)) {
    iVar1 = FUN_10001310(0x110);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_1015fc40(*(undefined4 *)(param_1 + 0xc));
    }
    FUN_102cff80();
    *(int **)(param_1 + 8) = piVar2;
    (**(code **)(*piVar2 + 0x364))("#gameui_paused");
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x7c))(param_2);
  }
  return;
}



uint __thiscall FUN_1015ffe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    in_EAX = (**(code **)(**(int **)(param_1 + 4) + 0x80))();
    if ((char)in_EAX != '\0') {
      uVar1 = FUN_1015fe40(param_2,param_3);
      return uVar1;
    }
  }
  return in_EAX & 0xffffff00;
}



void FUN_10160020(void)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_102d0100(&local_4,&local_8);
  FUN_101d17e0(0xff000000,local_4,local_8);
  return;
}



void __thiscall FUN_10160060(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_102db850(param_2);
  uVar1 = (**(code **)(*param_2 + 0xc))("Default",0);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  uVar1 = FUN_1009e570();
  uVar2 = FUN_1009e590(uVar1);
  FUN_102d00d0(uVar2,uVar1);
  FUN_102d0070(0,0);
  return;
}



void __fastcall FUN_101600b0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x2034] = 0;
  piVar3 = param_1 + 0x38;
  iVar2 = 0x3ff;
  do {
    if (*piVar3 != 0) {
      FUN_100012f0(*piVar3);
      *piVar3 = 0;
    }
    piVar3[-4] = (int)(piVar3 + 4);
    piVar3 = piVar3 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x202c] = 0;
  pcVar1 = *(code **)(*param_1 + 0x7c);
  param_1[0x2035] = (int)(param_1 + 0x34);
  (*pcVar1)(0);
  return;
}



void __thiscall
FUN_10160120(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    iVar1 = *DAT_105831b8;
    uVar2 = (**(code **)(*param_1 + 0x50))();
    piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
    param_2 = (**(code **)(*piVar3 + 0xc))("Default",0);
  }
  uVar2 = (**(code **)(*DAT_105831a0 + 0x240))(DAT_105831a0,param_2,param_5);
  *param_3 = uVar2;
  uVar2 = (**(code **)(*DAT_105831a8 + 0x10c))(param_2);
  *param_3 = uVar2;
  return;
}



void __fastcall FUN_10160190(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x308))();
  (**(code **)(iVar1 + 0x7c))(uVar2);
  return;
}



bool __fastcall FUN_101601b0(int param_1)

{
  return *(int *)(param_1 + 0x80d0) != 0;
}



void __fastcall FUN_101601c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x80d0); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,puVar1[5],puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3),
               *(undefined1 *)((int)puVar1 + 0xd),*(undefined1 *)((int)puVar1 + 0xe),
               *(undefined1 *)((int)puVar1 + 0xf),puVar1[4]);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x80d0);
  puVar3 = (undefined4 *)0x0;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (*(float *)(PTR_DAT_104aa844 + 0xc) < (float)puVar2[6]) {
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
    else {
      if (puVar3 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x80d0) = *puVar2;
      }
      else {
        *puVar3 = *puVar2;
      }
      puVar1 = (undefined4 *)*puVar2;
      FUN_100012f0(puVar2[4]);
      puVar2[4] = 0;
      *puVar2 = *(undefined4 *)(param_1 + 0x80d4);
      *(undefined4 **)(param_1 + 0x80d4) = puVar2;
    }
  }
  return;
}



void __thiscall FUN_10160280(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x80d0); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[7] == param_2) {
      puVar1[6] = *(float *)(PTR_DAT_104aa844 + 0xc) - 1000.0;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101602c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CMessageCharsPanel::vftable;
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int FUN_101602f0(int *param_1,float param_2,undefined4 param_3,int param_4,int param_5,
                undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9,
                undefined4 param_10,int param_11)

{
  char cVar1;
  int *piVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  char local_400 [1023];
  undefined1 local_1;
  
  FUN_102c54c0(local_400,0x400,param_10,&param_11);
  piVar2 = (int *)param_1[0x2035];
  local_1 = 0;
  if (piVar2 == (int *)0x0) {
    return param_4;
  }
  param_1[0x2035] = *piVar2;
  *piVar2 = param_1[0x2034];
  param_1[0x2034] = (int)piVar2;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *(undefined1 *)(piVar2 + 3) = param_6;
  piVar2[2] = param_5;
  *(undefined1 *)((int)piVar2 + 0xd) = param_7;
  *(undefined1 *)((int)piVar2 + 0xf) = param_9;
  pcVar4 = local_400;
  *(undefined1 *)((int)piVar2 + 0xe) = param_8;
  piVar2[1] = param_4;
  piVar2[7] = param_11;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_10001310(pcVar4 + (1 - (int)(local_400 + 1)));
  piVar2[4] = iVar5;
  FUN_102c53f0(iVar5,local_400,4);
  fVar3 = 0.0;
  if (param_2 != 0.0) {
    fVar3 = param_2 + *(float *)(PTR_DAT_104aa844 + 0xc);
  }
  piVar2[6] = (int)fVar3;
  (**(code **)(*param_1 + 0x7c))(1);
  if (param_2 == 0.0) {
    piVar2[5] = param_1[0x33];
  }
  else {
    piVar2[5] = (int)param_2;
  }
  iVar5 = (**(code **)(*DAT_105831a0 + 0x240))(DAT_105831a0,piVar2[5],local_400 + -4);
  return iVar5 + param_4;
}



undefined4
FUN_10160460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_400 [1023];
  undefined1 local_1;
  
  FUN_102c54c0(local_400,0x400,param_10,&param_11);
  piVar1 = *(int **)(param_1 + 4);
  local_1 = 0;
  if (piVar1 == (int *)0x0) {
    return param_4;
  }
  uVar2 = (**(code **)(*piVar1 + 0x300))
                    (piVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     local_400,param_11);
  return uVar2;
}



void FUN_10160520(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_1 + 0xc))
            (param_1,param_3,param_4,param_5,0xc0,0xc0,0xc0,0xff,param_6,param_7,&param_7);
  return;
}



void FUN_10160570(void)

{
  FUN_10160280();
  return;
}



void FUN_10160580(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  (**(code **)(*param_1 + 0x14))
            (param_1,0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             &param_10);
  return;
}



void FUN_101605d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x10))(param_1,0,param_2,param_3,param_4,param_5,param_6,&param_6);
  return;
}



void FUN_10160610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  undefined1 local_400 [1023];
  undefined1 local_1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_102c54c0(local_400,0x400,param_5,&param_6);
    local_1 = 0;
    (**(code **)(**(int **)(param_1 + 4) + 0x304))(param_2,param_3,param_4,local_400);
  }
  return;
}



void __fastcall FUN_10160680(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  FUN_101600b0();
  return;
}



undefined4 * __thiscall FUN_10160690(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_102dd810(0,"CMessageCharsPanel");
  *param_1 = CMessageCharsPanel::vftable;
  FUN_102d5130(param_2);
  uVar1 = FUN_1009e570();
  uVar2 = FUN_1009e590(uVar1);
  FUN_102d00d0(uVar2,uVar1);
  FUN_102d0070(0,0);
  FUN_102d0240(1);
  FUN_102d0e20(0);
  FUN_102d1b50(0);
  FUN_102d1c60(0);
  param_1[0x33] = 0;
  FUN_102d1390(0xff000000);
  FUN_102d3ed0(0);
  _memset(param_1 + 0x34,0,0x8000);
  FUN_101600b0();
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],100);
  return param_1;
}



void __thiscall FUN_10160760(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0x80d8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_10160690(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



void __thiscall
FUN_10160790(int param_1,int *param_2,undefined1 *param_3,undefined4 *param_4,undefined1 *param_5)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_4 = 0;
  if (iVar1 == 0x270d) {
    *param_3 = *(undefined1 *)(param_1 + 0xe164);
    param_3[1] = *(undefined1 *)(param_1 + 0xe165);
    param_3[2] = *(undefined1 *)(param_1 + 0xe166);
    *param_5 = *(undefined1 *)(param_1 + 0xe167);
    return;
  }
  if (iVar1 == 0x270e) {
    *param_3 = *(undefined1 *)(param_1 + 0xe160);
    param_3[1] = *(undefined1 *)(param_1 + 0xe161);
    param_3[2] = *(undefined1 *)(param_1 + 0xe162);
    *param_5 = *(undefined1 *)(param_1 + 0xe163);
    return;
  }
  if (iVar1 == 9999) {
    *param_3 = *(undefined1 *)(param_1 + 0xe15c);
    param_3[1] = *(undefined1 *)(param_1 + 0xe15d);
    param_3[2] = *(undefined1 *)(param_1 + 0xe15e);
    *param_5 = *(undefined1 *)(param_1 + 0xe15f);
    return;
  }
  *param_4 = 1;
  if (param_2[1] == 0) {
    *param_3 = *(undefined1 *)(param_1 + 0xe16c);
    param_3[1] = *(undefined1 *)(param_1 + 0xe16d);
    param_3[2] = *(undefined1 *)(param_1 + 0xe16e);
    *param_5 = *(undefined1 *)(param_1 + 0xe16f);
    return;
  }
  *param_3 = *(undefined1 *)(param_1 + 0xe168);
  param_3[1] = *(undefined1 *)(param_1 + 0xe169);
  param_3[2] = *(undefined1 *)(param_1 + 0xe16a);
  *param_5 = *(undefined1 *)(param_1 + 0xe16b);
  return;
}



void __fastcall FUN_101608c0(int param_1)

{
  float *pfVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  undefined1 local_24;
  byte local_20 [8];
  float local_18 [6];
  
  local_18[0] = -63.0;
  local_20[0] = 0x3f;
  local_18[3] = -5.0;
  local_20[1] = 0;
  local_20[2] = 100;
  local_18[1] = 63.0;
  local_20[3] = 0xff;
  local_20[4] = 0x7f;
  local_18[4] = -127.0;
  local_20[5] = 0;
  local_28 = 0;
  local_18[2] = 155.0;
  param_1 = param_1 + 0xcc;
  local_18[5] = 0.0;
  do {
    if (local_28 < 8) {
      iVar5 = 0;
      do {
        pfVar1 = local_18 + iVar5;
        pbVar2 = local_20 + iVar5;
        iVar5 = iVar5 + 1;
        local_24 = (undefined1)(int)ROUND(*pfVar1 * (float)local_28 * 0.125 + (float)*pbVar2);
        *(undefined1 *)(param_1 + -1 + iVar5) = local_24;
      } while (iVar5 < 3);
    }
    else {
      iVar5 = 0;
      do {
        iVar3 = iVar5 + 3;
        iVar4 = iVar5 + 3;
        iVar5 = iVar5 + 1;
        local_24 = (undefined1)
                   (int)ROUND(local_18[iVar4] * (float)(local_28 + -8) * 0.0625 +
                              (float)local_20[iVar3]);
        *(undefined1 *)(param_1 + -1 + iVar5) = local_24;
      } while (iVar5 < 3);
    }
    local_28 = local_28 + 1;
    param_1 = param_1 + 3;
  } while (local_28 < 0x18);
  return;
}



void __thiscall FUN_101609f0(int param_1,int *param_2,int param_3)

{
  float *pfVar1;
  undefined1 uVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  
  uVar4 = (*(int *)(param_1 + 0xe134) - *(int *)(param_1 + 0xe138)) + 1;
  if ((int)uVar4 <= *(int *)(param_1 + 0xe134)) {
    do {
      pfVar1 = (float *)(param_3 + (uVar4 & 0x3ff) * 0xc);
      fVar5 = (float10)(**(code **)(*param_2 + 0x58))(0,uVar4);
      *pfVar1 = (float)fVar5;
      uVar2 = (**(code **)(*param_2 + 0x44))(0,uVar4);
      *(undefined1 *)(pfVar1 + 2) = uVar2;
      fVar3 = (float)(**(code **)(*param_2 + 0x4c))(0,uVar4,0xd);
      uVar4 = uVar4 + 1;
      pfVar1[1] = fVar3;
    } while ((int)uVar4 <= *(int *)(param_1 + 0xe134));
  }
  return;
}



void __thiscall FUN_10160a70(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_24;
  undefined1 local_20 [32];
  
  local_24 = 0;
  if (0 < param_3) {
    iVar6 = param_2 + -1 + param_3;
    do {
      uVar4 = *(int *)(param_1 + 0xe130) - local_24 & 0x3ff;
      iVar2 = *(int *)(param_1 + 0x513c + uVar4 * 0x24);
      uVar1 = *(ushort *)(param_1 + uVar4 * 0x24 + 0x513a);
      if (param_5 != 0.0) {
        if (300.0 <= param_5) {
          fVar3 = param_5;
        }
        else {
          fVar3 = 300.0;
        }
        if (fVar3 < (float)uVar1) {
          FUN_102c5470(local_20,0x20,&DAT_1039722c,uVar1);
          iVar5 = (**(code **)(*DAT_105831a0 + 0x240))
                            (DAT_105831a0,*(undefined4 *)(param_1 + 0xe174),local_20);
          uVar4 = iVar2 - 0xb;
          (**(code **)(*DAT_105831a0 + 0x234))
                    (DAT_105831a0,*(undefined4 *)(param_1 + 0xe174),iVar6 - iVar5 / 2,
                     uVar4 & ((int)uVar4 < 0) - 1,0xff,0xff,0xff,0xff,local_20);
        }
      }
      local_24 = local_24 + 1;
      iVar6 = iVar6 + -1;
    } while (local_24 < param_3);
  }
  return;
}



void __thiscall FUN_10160bb0(int param_1,int *param_2)

{
  float unaff_ESI;
  
  (**(code **)(*param_2 + 0x60))(&param_2,param_1 + 0xe1a8);
  if (0.001 < unaff_ESI) {
    *(float *)(param_1 + 0xe1a4) = 1.0 / unaff_ESI;
    return;
  }
  return;
}



void __thiscall
FUN_10160c00(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *unaff_EBP;
  int iVar8;
  float *unaff_ESI;
  int iVar9;
  uint *unaff_EDI;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  int iStack_30;
  
  iVar5 = 0;
  *param_3 = 0;
  *param_4 = 0;
  iVar8 = *param_2;
  *param_5 = 0;
  uVar3 = (**(code **)(iVar8 + 0x40))(1);
  *(undefined4 *)(param_1 + 0xe130) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x40))(0);
  *(undefined4 *)(param_1 + 0xe134) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x10))();
  *(undefined4 *)(param_1 + 0xe138) = uVar3;
  fVar10 = (float10)(**(code **)(*param_2 + 0x2c))(1);
  *(float *)(param_1 + 0xe128) = (float)fVar10;
  fVar10 = (float10)(**(code **)(*param_2 + 0x30))();
  *(float *)(param_1 + 0xe12c) = (float)fVar10;
  iStack_30 = 0;
  fVar10 = (float10)(**(code **)(*param_2 + 0x28))();
  *(float *)(param_1 + 0xe124) = (float)fVar10;
  fVar10 = (float10)(**(code **)(*param_2 + 0x34))(1);
  *(float *)(param_1 + 0xe13c) = (float)(fVar10 * (float10)0.0009765625);
  fVar10 = (float10)(**(code **)(*param_2 + 0x34))(0);
  *(float *)(param_1 + 0xe140) = (float)(fVar10 * (float10)0.0009765625);
  fVar10 = (float10)(**(code **)(*param_2 + 0x38))(1);
  *(float *)(param_1 + 0xe144) = (float)fVar10;
  fVar10 = (float10)(**(code **)(*param_2 + 0x38))(0);
  *(float *)(param_1 + 0xe148) = (float)fVar10;
  iVar8 = param_1 + 0xe14c;
  do {
    (**(code **)(*param_2 + 0x50))(iVar5,iVar8,iVar8 + 8);
    iVar5 = iVar5 + 1;
    iVar8 = iVar8 + 4;
  } while (iVar5 < 2);
  iVar8 = *(int *)(param_1 + 0xe17c);
  iVar5 = 0;
  if ((*(uint *)(iVar8 + 0x14) & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0.001 < *(float *)(iVar5 * 0x10 + 0x2c + *(int *)(iVar8 + 0x1c))) {
    iVar8 = *(int *)(param_1 + 0xe17c);
    iVar5 = 0;
    if ((*(uint *)(iVar8 + 0x14) & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    *(float *)(param_1 + 0xe124) =
         *(float *)(param_1 + 0xe124) +
         -0.5 / *(float *)(iVar5 * 0x10 + 0x2c + *(int *)(iVar8 + 0x1c));
  }
  if (0.0 <= *(float *)(param_1 + 0xe124)) {
    uVar3 = *(undefined4 *)(param_1 + 0xe124);
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0xe124) = uVar3;
  uVar6 = (*(int *)(param_1 + 0xe130) - *(int *)(param_1 + 0xe138)) + 1;
  if ((int)uVar6 <= *(int *)(param_1 + 0xe130)) {
    do {
      (**(code **)(*param_2 + 0x48))(1,uVar6);
      puVar1 = (uint *)(param_1 + 0x120 + (uVar6 & 0x3ff) * 8);
      (**(code **)(*param_2 + 0x5c))(1,uVar6,puVar1,puVar1 + 1);
      if ((int)*puVar1 < 0x270b) {
        uVar4 = FUN_10323720();
        *puVar1 = uVar4 & ((int)uVar4 < 1) - 1;
      }
      iVar8 = 0;
      do {
        uVar2 = (**(code **)(*param_2 + 0x4c))(1,uVar6,iVar8);
        *(undefined2 *)(iVar8 * 2 + 1) = uVar2;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0xe);
      if ((int)*unaff_EDI < (int)(uint)uRam0000001b) {
        *unaff_EDI = (uint)uRam0000001b;
      }
      iStack_30 = iStack_30 + 1;
      uVar6 = uVar6 + 1;
      *unaff_ESI = (float)uRam0000001b + *unaff_ESI;
    } while ((int)uVar6 <= *(int *)(param_1 + 0xe130));
  }
  if (1000 < (int)*unaff_EDI) {
    *unaff_EDI = 1000;
  }
  if (0 < iStack_30) {
    iVar7 = 0;
    fVar10 = (float10)*unaff_ESI / (float10)iStack_30;
    *unaff_ESI = (float)fVar10;
    iVar8 = *(int *)(param_1 + 0xe130);
    iVar9 = (iVar8 - *(int *)(param_1 + 0xe138)) + 1;
    iVar5 = 0;
    if (iVar9 <= iVar8) {
      do {
        iVar5 = FUN_10323720();
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + iVar5 * iVar5;
      } while (iVar9 <= iVar8);
      fVar10 = extraout_ST0;
      iVar5 = iVar7;
    }
    fVar11 = SQRT((float10)iVar5 / (float10)(iStack_30 + -1));
    *unaff_EBP = (float)(fVar11 + fVar11 + fVar10);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_10160f20(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051de04 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051de0c);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\vgui_netgraphpanel.cpp",0x374,0);
  if (iVar1 == 0) {
    iVar1 = FUN_10100d50();
    if ((*(byte *)(iVar1 + 8) & 1) == 0) {
      FUN_100992b0();
      return 0;
    }
    iVar1 = 2;
  }
  FUN_100992b0();
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10160fa0(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_3 = *param_1 + 5;
  iVar1 = 0;
  if ((_DAT_1051db34 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051db3c);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      *param_3 = (param_1[2] - param_2) + -5 + *param_1;
    }
    else if (iVar1 == 2) {
      *param_3 = ((param_1[2] - param_2) + -10) / 2 + *param_1;
    }
    else {
      iVar1 = 0;
      if ((_DAT_1051db34 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051db3c);
      iVar3 = param_1[2];
      iVar2 = FUN_1009e590();
      if ((float)iVar2 * 0.0015625 * (float)iVar1 <= (float)((iVar3 - param_2) + -5)) {
        iVar1 = 0;
        if ((_DAT_1051db34 & 0x200) != 0) {
          iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar1 = *(int *)((iVar1 + 3) * 0x10 + DAT_1051db3c);
        iVar3 = FUN_1009e590();
        if (5.0 <= (float)iVar3 * 0.0015625 * (float)iVar1) {
          if ((_DAT_1051db34 & 0x200) != 0) {
            (**(code **)(*DAT_10580c6c + 0x48))();
          }
          FUN_1009e590();
        }
      }
      iVar1 = FUN_10323720();
      *param_3 = iVar1;
    }
  }
  *param_4 = param_1[3] + -0x1d + param_1[1];
  return;
}



bool FUN_10161150(void)

{
  int iVar1;
  
  iVar1 = FUN_10160f20();
  return iVar1 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10161160(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  if ((_DAT_1051de7c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(undefined4 *)(param_1 + 0xe1a0) = *(undefined4 *)((iVar1 + 3) * 0x10 + DAT_1051de84);
  iVar1 = 0;
  if ((_DAT_1051def4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051defc) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xe174);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xe170);
  }
  iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(uVar2);
  iVar3 = 0;
  iVar4 = 3;
  if ((_DAT_1051de04 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051de0c) < 4) {
    iVar3 = 0;
    if ((_DAT_1051de04 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (2 < *(int *)((iVar3 + 3) * 0x10 + DAT_1051de0c)) {
      iVar4 = 4;
    }
  }
  else {
    iVar4 = 5;
  }
  if (*(int *)(param_1 + 0xe1a0) < iVar4 * iVar1) {
    *(int *)(param_1 + 0xe1a0) = iVar4 * iVar1;
    return;
  }
  *(int *)(param_1 + 0xe1a0) = *(int *)(param_1 + 0xe1a0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10161270(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined1 local_60 [20];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [40];
  int iStack_18;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0xe17c);
  iVar1 = 0;
  if ((*(uint *)(iVar2 + 0x14) & 0x200) != 0) {
    uStack_74 = 0x10161295;
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_74 = *(undefined4 *)((iVar1 + 3) * 0x10 + *(int *)(iVar2 + 0x1c));
  puStack_78 = &DAT_103c2d4c;
  puStack_7c = (undefined1 *)0x20;
  FUN_102c5470(local_60);
  uStack_74 = 0x40;
  puStack_78 = auStack_40;
  puStack_7c = local_60;
  (**(code **)(*DAT_105831b4 + 0xc))();
  iVar2 = 0;
  if ((_DAT_1051def4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051defc) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xe174);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xe170);
  }
  puVar4 = &uStack_74;
  (**(code **)(*DAT_105831a0 + 0x120))(uVar3,auStack_4c,puVar4,local_60 + -0x10);
  iVar2 = 0;
  if ((_DAT_1051def4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051defc) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xe174);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xe170);
  }
  (**(code **)(*DAT_105831a0 + 0x234))
            (DAT_105831a0,uVar3,(iStack_18 - (int)puVar4) + -1,uStack_14,0xe5,0xe5,0xb2,0xff,
             &DAT_10381128,&puStack_7c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101613c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined1 local_60 [20];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [40];
  int iStack_18;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0xe180);
  iVar1 = 0;
  if ((*(uint *)(iVar2 + 0x14) & 0x200) != 0) {
    uStack_74 = 0x101613e5;
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_74 = *(undefined4 *)((iVar1 + 3) * 0x10 + *(int *)(iVar2 + 0x1c));
  puStack_78 = &DAT_103c2d4c;
  puStack_7c = (undefined1 *)0x20;
  FUN_102c5470(local_60);
  uStack_74 = 0x40;
  puStack_78 = auStack_40;
  puStack_7c = local_60;
  (**(code **)(*DAT_105831b4 + 0xc))();
  iVar2 = 0;
  if ((_DAT_1051def4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051defc) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xe174);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xe170);
  }
  puVar4 = &uStack_74;
  (**(code **)(*DAT_105831a0 + 0x120))(uVar3,auStack_4c,puVar4,local_60 + -0x10);
  iVar2 = 0;
  if ((_DAT_1051def4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051defc) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xe174);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xe170);
  }
  (**(code **)(*DAT_105831a0 + 0x234))
            (DAT_105831a0,uVar3,(iStack_18 - (int)puVar4) + -1,uStack_14,0xe5,0xe5,0xb2,0xff,
             &DAT_10381128,&puStack_7c);
  return;
}



void __thiscall FUN_10161510(int *param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Dst = (void *)(*param_1 + param_2 * 0x18);
    _memmove(_Dst,(void *)((int)_Dst + 0x18),iVar1 * 0x18);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



void __fastcall FUN_10161550(int param_1)

{
  undefined1 **ppuVar1;
  undefined4 uVar2;
  undefined1 *puStack_628;
  int iStack_624;
  undefined1 *puStack_620;
  undefined1 *puStack_61c;
  undefined1 *puStack_618;
  undefined4 uStack_614;
  undefined1 local_600 [500];
  undefined1 auStack_40c [12];
  undefined1 local_400 [1024];
  
  uStack_614 = "fps:  435  ping: 533 ms lerp 112.3 ms   0/0";
  puStack_61c = local_600;
  puStack_618 = (undefined1 *)0x200;
  puStack_620 = (undefined1 *)0x1016156d;
  FUN_102c5470();
  uStack_614 = (char *)0x400;
  puStack_618 = local_400;
  puStack_61c = local_600;
  puStack_620 = (undefined1 *)0x1016158f;
  (**(code **)(*DAT_105831b4 + 0xc))();
  puStack_620 = local_600 + -0x10;
  iStack_624 = param_1 + 0xe19c;
  puStack_628 = auStack_40c;
  uVar2 = *(undefined4 *)(param_1 + 0xe170);
  (**(code **)(*DAT_105831a0 + 0x120))(uVar2);
  ppuVar1 = &puStack_628;
  (**(code **)(*DAT_105831a8 + 0x94))(&iStack_624,ppuVar1);
  FUN_102d00d0(uVar2,ppuVar1);
  FUN_102d0070(0,0);
  FUN_10161160();
  return;
}



void __thiscall FUN_10161600(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_102db850(param_2);
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultFixedOutline",0);
  *(undefined4 *)(param_1 + 0xe174) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultFixedOutline",1);
  *(undefined4 *)(param_1 + 0xe170) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultVerySmall",0);
  *(undefined4 *)(param_1 + 0xe178) = uVar1;
  FUN_10161550();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10161660(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EDI;
  undefined4 uVar7;
  float10 fVar8;
  int unaff_retaddr;
  int iVar9;
  undefined4 uStack_128;
  int iStack_124;
  int iStack_11c;
  int iStack_118;
  float fStack_114;
  int iStack_110;
  int iStack_10c;
  int aiStack_104 [65];
  
  iVar3 = 0;
  if ((_DAT_1051dc24 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051dc2c) != 0) {
    iVar3 = 0;
    if ((_DAT_1051def4 & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051defc) == 0) {
      uVar7 = *(undefined4 *)(param_1 + 0xe174);
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0xe170);
    }
    iVar3 = param_4 - *(int *)(param_1 + 0xe1a0);
    fVar1 = *(float *)(param_1 + 0xe120) * 0.9 + *(float *)(PTR_DAT_104aa844 + 8) * 0.1;
    *(float *)(param_1 + 0xe120) = fVar1;
    if (fVar1 <= 0.0) {
      *(undefined4 *)(param_1 + 0xe120) = 0x3f800000;
    }
    aiStack_104[0] = iVar3;
    cVar2 = (**(code **)(*DAT_104f319c + 300))();
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0xe124) = 0;
    }
    iVar4 = (**(code **)(*DAT_105831a8 + 0x10c))(uVar7);
    FUN_10323720();
    uVar5 = FUN_10323720();
    FUN_102c5470(aiStack_104,0x100,"fps:%4i   ping: %i ms",uVar5);
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,uVar7,param_2,iVar3,0xe5,0xe5,0xb2,0xff,aiStack_104);
    iStack_110 = param_4 + param_2;
    FUN_10161270(iStack_110,iVar3);
    iVar3 = iVar3 + iVar4;
    iStack_10c = *(int *)(param_6 + 4 + (*(int *)(param_1 + 0xe134) - 1U & 0x3ff) * 0xc);
    if (iStack_10c == 0) {
      iStack_10c = DAT_1051df58;
    }
    DAT_1051df58 = iStack_10c;
    FUN_102c5470(aiStack_104,0x100,"in :%4i   %2.2f k/s ",
                 *(undefined2 *)(param_5 + 0x1a + (*(uint *)(param_1 + 0xe130) & 0x3ff) * 0x24),
                 (double)*(float *)(param_1 + 0xe13c));
    iStack_118 = (**(code **)(*DAT_105831a0 + 0x240))(DAT_105831a0,uVar7,&DAT_10381128,aiStack_104);
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,uVar7,param_2,iVar3,0xe5,0xe5,0xb2,0xff,aiStack_104);
    fVar8 = (float10)FUN_10098070();
    FUN_102c5470(aiStack_104,0x100,"lerp: %5.1f ms",(double)(fVar8 * (float10)1000.0));
    iVar9 = 0xe5;
    uStack_128 = 0xe5;
    iStack_124 = 0xb2;
    fVar8 = (float10)FUN_10098070();
    fStack_114 = (float)fVar8;
    if ((float10)0.001 < fVar8) {
      if ((float10)*(float *)(param_1 + 0xe1a4) < (float10)1 / fVar8) {
        iVar9 = 0xff;
        uStack_128 = 0xff;
        iStack_124 = 0x1f;
      }
      else {
        iStack_11c = *(int *)(param_1 + 0xe17c);
        iVar6 = 0;
        if ((*(uint *)(iStack_11c + 0x14) & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar8 = (float10)fStack_114;
        }
        if (fVar8 < (float10)2.0 /
                    (float10)*(float *)(iVar6 * 0x10 + 0x2c + *(int *)(iStack_11c + 0x1c))) {
          iVar9 = 0xff;
          uStack_128 = 0x7d;
          iStack_124 = 0x1f;
        }
      }
    }
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,uVar7,iStack_118 + param_2,iVar3,iVar9,uStack_128,iStack_124,0xff,
               aiStack_104);
    FUN_102c5470(aiStack_104,0x100,"%3.1f/s",(double)*(float *)(param_1 + 0xe144));
    iVar6 = (**(code **)(*DAT_105831a0 + 0x240))(DAT_105831a0,uVar7,&DAT_10381128,aiStack_104);
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,uVar7,(param_2 - iVar6) + -1 + param_4,iVar3,0xe5,0xe5,0xb2,0xff,
               aiStack_104);
    iVar3 = iVar3 + iVar4;
    FUN_102c5470(aiStack_104,0x100,"out:%4i   %2.2f k/s",iStack_10c,
                 (double)*(float *)(param_1 + 0xe140));
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,uVar7,param_2,iVar3,0xe5,0xe5,0xb2,0xff,aiStack_104);
    FUN_102c5470(aiStack_104,0x100,"%3.1f/s",(double)*(float *)(param_1 + 0xe148));
    iVar6 = (**(code **)(*DAT_105831a0 + 0x240))(DAT_105831a0,uVar7,&DAT_10381128,aiStack_104);
    (**(code **)(*DAT_105831a0 + 0x234))
              (DAT_105831a0,uVar7,(param_2 - iVar6) + -1 + param_4,iVar3,0xe5,0xe5,0xb2,0xff,
               aiStack_104);
    iVar3 = iVar3 + iVar4;
    FUN_101613c0(iStack_110,iVar3);
    if (2 < unaff_retaddr) {
      FUN_10323720();
      uVar5 = FUN_10323720();
      FUN_102c5470(aiStack_104,0x100,"loss:%3i    choke: %2i ",uVar5);
      (**(code **)(*DAT_105831a0 + 0x240))(DAT_105831a0,uVar7,&DAT_10381128,aiStack_104);
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,uVar7,param_2,iVar3,0xe5,0xe5,0xb2,0xff,aiStack_104);
      if (3 < unaff_retaddr) {
        FUN_102c5470(aiStack_104,0x100,"sv  : %5.1f   var: %4.2f msec",
                     (double)*(float *)(param_1 + 0xe1a4),
                     (double)(*(float *)(param_1 + 0xe1a8) * 1000.0));
        uVar5 = 0xe5;
        uStack_128 = 0xe5;
        iStack_124 = 0xb2;
        if (10.0 <= *(float *)(param_1 + 0xe1a4)) {
          if (*(float *)(param_1 + 0xe1a4) < 20.0) {
            uVar5 = 0xff;
            uStack_128 = 0xff;
            iStack_124 = 0;
          }
        }
        else {
          uVar5 = 0xff;
          uStack_128 = 0x1f;
          iStack_124 = 0x1f;
        }
        (**(code **)(*DAT_105831a0 + 0x234))
                  (DAT_105831a0,uVar7,param_2,iVar3 + iVar4,uVar5,uStack_128,iStack_124,0xff,
                   aiStack_104);
      }
    }
    if (2 < unaff_retaddr) {
      iVar3 = (**(code **)(*DAT_105831a0 + 0x10c))();
      iVar3 = (iStack_10c - iVar3) + -5;
      (**(code **)(*DAT_105831a0 + 0x120))
                (*(undefined4 *)(param_1 + 0xe178),L"otherplayersWWW",&iStack_11c,&iStack_118);
      param_2 = param_2 - iVar9;
      if (param_2 < 0) {
        param_2 = iStack_124 + 5;
      }
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0,0,0xff,0xff,
                 "localplayer");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0,0xff,0,0xff,
                 "otherplayers");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0xff,0,0,0xff,
                 "entities");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0xff,0xff,0,0xff,
                 "sounds");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0,0xff,0xff,0xff,
                 "events");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0x80,0x80,0,0xff,
                 "usermessages");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0,0x80,0x80,0xff,
                 "entmessages");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0x80,0,0,0xff,
                 "stringcmds");
      iVar3 = iVar3 - unaff_EDI;
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3,0,0x80,0,0xff,
                 "stringtables");
      (**(code **)(*DAT_105831a0 + 0x234))
                (DAT_105831a0,*(undefined4 *)(param_1 + 0xe178),param_2,iVar3 - unaff_EDI,0,0,0x80,
                 0xff,"voice");
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10161ed0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_84;
  undefined4 uStack_64;
  float *pfStack_5c;
  undefined4 *puStack_54;
  undefined4 *puStack_34;
  
  iVar6 = *(int *)(param_1 + 0xe190);
  if (0 < iVar6) {
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uStack_204 = *(undefined4 *)(param_1 + 0xe198);
    uStack_208 = 0;
    iStack_210 = 1;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xe0))();
    FUN_1001e2e0();
    iVar6 = iVar6 * 2;
    (**(code **)(*piVar3 + 0x28))(1);
    (**(code **)(*piStack_148 + 0x44))(iVar6,iVar6,(int)register0x00000010 + -0x1fc);
    FUN_1001dff0(piVar3,iVar6,&uStack_208);
    FUN_1001e060();
    iVar6 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xe184);
      piVar5 = (int *)(iVar1 + iVar6);
      *puStack_34 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar1 + 0x13 + iVar6),(char)piVar5[4]
                                              ),*(undefined1 *)(iVar1 + 0x11 + iVar6)),
                             *(undefined1 *)(iVar1 + 0x12 + iVar6));
      *puStack_54 = 0;
      puStack_54[1] = 0;
      iVar1 = piVar5[1];
      *pfStack_5c = (float)*piVar5;
      pfStack_5c[1] = (float)iVar1;
      pfStack_5c[2] = 0.0;
      FUN_1001e0e0();
      *puStack_34 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)piVar5 + 0x17),(char)piVar5[5]),
                                      *(undefined1 *)((int)piVar5 + 0x15)),
                             *(undefined1 *)((int)piVar5 + 0x16));
      *puStack_54 = 0;
      puStack_54[1] = 0;
      iVar1 = piVar5[3];
      *pfStack_5c = (float)piVar5[2];
      pfStack_5c[1] = (float)iVar1;
      pfStack_5c[2] = 0.0;
      FUN_1001e0e0();
      iVar6 = iVar6 + 0x18;
      iStack_210 = iStack_210 + -1;
    } while (iStack_210 != 0);
    if ((char)piStack_14c != '\0') {
      uVar4 = FUN_1001e460(uStack_150,uStack_64);
      FUN_1001e1c0(uStack_150,uVar4);
    }
    (**(code **)(*piStack_154 + 0x50))(uStack_64,0,&uStack_208);
    (**(code **)(*piVar3 + 0x30))(0xffffffff,0);
    if ((piStack_84 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_84 + 8))(), cVar2 != '\0')) {
      (**(code **)(*piStack_84 + 0x10))();
    }
    if ((piStack_14c != (int *)0x0) && (cVar2 = (**(code **)(*piStack_14c + 8))(), cVar2 != '\0')) {
      (**(code **)(*piStack_14c + 0x10))();
    }
    (**(code **)(_DAT_00000000 + 0xc))();
    (**(code **)(_DAT_00000000 + 4))();
  }
  return;
}



int __thiscall FUN_101621c0(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1024b8b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x18);
    _memmove((void *)((int)_Src + 0x18),_Src,iVar1 * 0x18);
  }
  return param_2;
}



undefined4 * __fastcall FUN_10162220(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_102dd810(0,"CNetGraphPanel");
  *param_1 = CNetGraphPanel::vftable;
  param_1[0x3861] = 0;
  param_1[0x3862] = 0;
  param_1[0x3863] = 0;
  param_1[0x3864] = 0;
  param_1[0x3865] = 0;
  FUN_10283af0(0,0,1);
  (**(code **)(*DAT_105831a8 + 0x94))(&local_4,local_8);
  FUN_102d5130(local_4);
  FUN_102d00d0(unaff_EBX,unaff_ESI);
  FUN_102d0070(0,0);
  FUN_102d0240(0);
  FUN_102d0e20(0);
  local_4 = 0xff000000;
  param_1[0x385d] = 0;
  param_1[0x385c] = 0;
  param_1[0x385e] = 0;
  param_1[0x3867] = 1;
  param_1[0x3868] = 100;
  FUN_102d1390(0xff000000);
  FUN_102d3ed0(0);
  FUN_101608c0();
  uVar1 = (**(code **)(*DAT_10580c68 + 0x34))("cl_updaterate");
  param_1[0x385f] = uVar1;
  uVar1 = (**(code **)(*DAT_10580c68 + 0x34))("cl_cmdrate");
  param_1[0x3860] = uVar1;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined1 *)((int)param_1 + 0x116) = 0;
  *(undefined2 *)((int)param_1 + 0x117) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0;
  *(undefined1 *)((int)param_1 + 0x115) = 0xff;
  *(undefined1 *)(param_1 + 0x45) = 0xff;
  *(undefined2 *)((int)param_1 + 0x11a) = 0xffff;
  *(undefined1 *)(param_1 + 0x47) = 0xff;
  _memset(param_1 + 0x48,0,0x2000);
  _memset(param_1 + 0x848,0,0x3000);
  _memset(param_1 + 0x1448,0,0x9000);
  param_1[0x3848] = 0;
  param_1[0x3849] = 0;
  param_1[0x384a] = 0;
  *(undefined1 *)((int)param_1 + 0xe166) = 0x3f;
  param_1[0x384b] = 0;
  *(undefined1 *)(param_1 + 0x385b) = 0x3f;
  param_1[0x384f] = 0;
  *(undefined1 *)((int)param_1 + 0xe16e) = 0x3f;
  param_1[0x3850] = 0;
  param_1[0x3851] = 0;
  param_1[0x384c] = 0;
  param_1[0x3852] = 0;
  param_1[0x384d] = 0;
  param_1[0x3869] = 0;
  param_1[0x384e] = 0;
  param_1[0x386a] = 0;
  *(undefined1 *)(param_1 + 0x3857) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe15d) = 0;
  *(undefined1 *)((int)param_1 + 0xe15e) = 0;
  *(undefined1 *)((int)param_1 + 0xe15f) = 0xff;
  *(undefined1 *)(param_1 + 0x3858) = 0;
  *(undefined1 *)((int)param_1 + 0xe161) = 0;
  *(undefined1 *)((int)param_1 + 0xe162) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe163) = 0xff;
  *(undefined1 *)(param_1 + 0x3859) = 0xf0;
  *(undefined1 *)((int)param_1 + 0xe165) = 0x7f;
  *(undefined1 *)((int)param_1 + 0xe167) = 0xff;
  *(undefined1 *)(param_1 + 0x385a) = 0xe1;
  *(undefined1 *)((int)param_1 + 0xe169) = 0xe1;
  *(undefined1 *)((int)param_1 + 0xe16a) = 0;
  *(undefined1 *)((int)param_1 + 0xe16b) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe16d) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe16f) = 0xe8;
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],500);
  FUN_10283a30("vgui/white","Other textures",1);
  DAT_1051daa0 = param_1;
  return param_1;
}



void __thiscall FUN_101624d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001310(0xe1ac);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_10162220(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



undefined4 * __thiscall FUN_10162500(undefined4 *param_1,byte param_2)

{
  *param_1 = CNetGraphPanel::vftable;
  DAT_1051daa0 = 0;
  FUN_10283770();
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10162550(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,undefined1 param_5,
            undefined1 param_6)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_101621c0(*(undefined4 *)(param_1 + 0xe190));
  piVar1 = (int *)(*(int *)(param_1 + 0xe184) + iVar2 * 0x18);
  *(undefined1 *)(piVar1 + 4) = *param_3;
  *(undefined1 *)((int)piVar1 + 0x11) = param_3[1];
  *(undefined1 *)((int)piVar1 + 0x12) = param_3[2];
  *(undefined1 *)((int)piVar1 + 0x13) = param_5;
  *(undefined1 *)(piVar1 + 5) = *param_4;
  *(undefined1 *)((int)piVar1 + 0x15) = param_4[1];
  *(undefined1 *)((int)piVar1 + 0x16) = param_4[2];
  *(undefined1 *)((int)piVar1 + 0x17) = param_6;
  if (param_2[2] == 1) {
    *piVar1 = *param_2;
    piVar1[1] = param_2[1];
    piVar1[2] = *param_2;
    piVar1[3] = param_2[3] + param_2[1];
    return;
  }
  if (param_2[3] == 1) {
    *piVar1 = *param_2;
    piVar1[1] = param_2[1];
    piVar1[2] = *param_2 + param_2[2];
    piVar1[3] = param_2[1];
    return;
  }
  FUN_10161510(iVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10162610(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_24;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = 0;
  if ((_DAT_1051dd8c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1051dd94) != 0) && (1 < param_10)) {
    *(undefined4 *)(param_1 + 0xe190) = 0;
    local_24 = 0;
    if (0 < param_9) {
      iVar1 = param_5 + -4 + param_3;
      param_8 = param_8 + -1 + param_9;
      do {
        iVar6 = *(int *)(param_1 + 0xe134);
        iVar2 = FUN_10323720();
        iVar3 = 0;
        iStack_14 = param_8;
        uStack_c = 1;
        uStack_8 = 1;
        if (iVar2 < 8) {
          iVar4 = iVar1 - iVar2;
          iVar5 = 8 - iVar2;
          iStack_10 = iVar4;
          if ((_DAT_1051dbac & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051dbb4) == 0) {
            iVar5 = 1;
          }
          else if (iVar5 < 1) goto LAB_1016280c;
          iVar2 = param_1 + (iVar2 + 0x44) * 3;
          do {
            FUN_10162550(&iStack_14,iVar2,iVar2,0xff,0xff);
            iVar4 = iVar4 + -1;
            iVar2 = iVar2 + 3;
            iVar5 = iVar5 + -1;
            iStack_10 = iVar4;
          } while (iVar5 != 0);
        }
        else {
          iVar4 = iVar1 + -8;
          iVar5 = iVar2 + -8;
          param_10 = 0;
          iStack_10 = iVar4;
          if ((_DAT_1051dbac & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051dbb4) == 0) {
            param_10 = iVar2 + -9;
            iVar4 = iVar4 + (1 - iVar5);
            iStack_10 = iVar4;
          }
          if (param_10 < iVar5) {
            iVar2 = param_1 + (param_10 + 0x4c) * 3;
            iVar5 = iVar5 - param_10;
            do {
              FUN_10162550(&iStack_14,iVar2,iVar2,0xff,0xff);
              iVar4 = iVar4 + -1;
              iVar2 = iVar2 + 3;
              iVar5 = iVar5 + -1;
              iStack_10 = iVar4;
            } while (iVar5 != 0);
          }
        }
LAB_1016280c:
        iStack_10 = param_5 + -0xc + param_3;
        FUN_10162550(&iStack_14,param_1 + 0x11a,param_1 + 0x11a,0xff,0xff);
        if (*(char *)(param_7 + (iVar6 - local_24 & 0x3ffU) * 0xc + 8) == '\0') {
          uVar8 = 200;
          uVar7 = 200;
          iVar6 = param_1 + 0x117;
        }
        else {
          uVar8 = 0xff;
          uVar7 = 0xff;
          iVar6 = param_1 + 0x114;
        }
        iStack_10 = param_5 + -3 + param_3;
        FUN_10162550(&iStack_14,iVar6,iVar6,uVar7,uVar8);
        param_8 = param_8 + -1;
        local_24 = local_24 + 1;
      } while (local_24 < param_9);
    }
    FUN_10161ed0();
  }
  return;
}



void __thiscall FUN_101628b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar2 = param_4;
  iVar1 = param_3;
  local_8 = 1;
  local_14 = param_2;
  param_2 = CONCAT13((char)((uint)param_2 >> 0x18),0xc800);
  if (0 < *(int *)(param_1 + 0xe158)) {
    local_10 = (param_3 - *(int *)(param_1 + 0xe1a0)) + 0x1d;
    local_c = (*(int *)(param_1 + 0xe150) * param_4) / *(int *)(param_1 + 0xe158);
    FUN_10162550(&local_14,&param_2,&param_2,0xff,0xff);
  }
  if (0 < *(int *)(param_1 + 0xe154)) {
    local_c = (*(int *)(param_1 + 0xe14c) * iVar2) / *(int *)(param_1 + 0xe154);
    local_10 = (iVar1 - *(int *)(param_1 + 0xe1a0)) + 0x2c;
    FUN_10162550(&local_14,&param_2,&param_2,0xff,0xff);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10162980(undefined4 param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((_DAT_1051dabc & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = FUN_10323720();
  iVar2 = param_2;
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  uStack_8 = 1;
  uStack_14 = param_1;
  uStack_c = 4;
  param_2 = CONCAT13((char)((uint)param_2 >> 0x18),0xc800);
  param_1 = CONCAT13(param_1._3_1_,0x3f3f);
  if (0 < iVar2) {
    param_3 = (float)((int)param_3 + 0x32);
    fVar1 = (float)(int)param_3;
    iVar6 = iVar2;
    while( true ) {
      iVar4 = 0;
      iStack_10 = iVar6;
      if ((_DAT_1051dabc & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_3 = (float)(iVar2 - iVar6);
      if (fVar1 <= *(float *)(iVar4 * 0x10 + 0x2c + DAT_1051dac4) * param_3) break;
      if ((_DAT_1051dabc & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = FUN_10323720();
      if (iVar4 % 0x32 == 0) {
        uVar8 = 0xff;
        puVar5 = &param_2;
        uVar7 = 0xff;
LAB_10162adf:
        FUN_10162550(&uStack_14,puVar5,puVar5,uVar7,uVar8);
      }
      else if (5 < iVar3) {
        uVar8 = 200;
        puVar5 = &param_1;
        uVar7 = 200;
        goto LAB_10162adf;
      }
      iVar6 = iVar6 - iVar3;
      if (iVar6 < 1) {
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4
FUN_10162b20(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined1 uStack0000000d;
  undefined1 uStack0000000e;
  
  if ((_DAT_1051dabc & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = FUN_10323720();
  uStack0000000d = param_4;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar1;
  uStack0000000e = param_5;
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 4) < 2) {
    return 0;
  }
  FUN_10162550(param_1,&param_3,&param_3,param_6,param_6);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10162bb0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int local_24;
  int local_20;
  undefined4 uStack_1c;
  int iStack_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0xe190) = 0;
  local_20 = *(int *)(param_1 + 0xe1a0) + -0x1a;
  iVar2 = 0;
  local_24 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if ((_DAT_1051dc9c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051dca4) < 0x32) {
    FUN_102c6690(0x32);
  }
  iVar2 = 0;
  if ((_DAT_1051dd14 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_1051dd1c) == 0) || (bVar1 = true, param_5 < 2)) {
    bVar1 = false;
  }
  iStack_30 = 0;
  if (0 < param_4) {
    iStack_2c = param_2 + -1 + param_4;
    do {
      uVar4 = *(int *)(param_1 + 0xe130) - iStack_30 & 0x3ff;
      if (bVar1) {
        uStack_28 = *(uint *)(param_1 + 0x120 + uVar4 * 8);
      }
      else {
        uStack_28 = 0;
      }
      FUN_10160790(param_1 + 0x120 + uVar4 * 8,&uStack_34,&iStack_18,&uStack_1c);
      iVar2 = iStack_18;
      if (iStack_18 != 0) {
        if ((_DAT_1051dc9c & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        local_24 = FUN_10323720();
      }
      local_8 = local_24;
      if (local_20 < local_24) {
        local_8 = local_20;
      }
      local_10 = param_3 - local_8;
      local_14 = iStack_2c;
      local_c = 1;
      if (iVar2 == 0) {
        uVar5 = 0x1f;
      }
      else {
        local_8 = (*(int *)(param_1 + 0x124 + uVar4 * 8) != 0) + 1;
        uVar5 = uStack_1c;
      }
      FUN_10162550(&local_14,&uStack_34,&uStack_34,uStack_1c,uVar5);
      local_10 = param_3;
      local_8 = 1;
      uStack_34 = 0;
      uStack_33 = 0xff;
      uStack_32 = 0;
      FUN_10162550(&local_14,&uStack_34,&uStack_34,0xa0,0xa0);
      if (1 < param_5) {
        iVar2 = param_3 - *(int *)(param_1 + 0xe1a0);
        local_10 = iVar2 + -1;
        local_8 = 1;
        uStack_34 = 0xff;
        uStack_33 = 0xff;
        uStack_32 = 0xff;
        FUN_10162550(&local_14,&uStack_34,&uStack_34,0xff,0xff);
        local_10 = iVar2 + -2;
        if (*(int *)(param_1 + 0x120 + uVar4 * 8) < 0x270c) {
          iVar2 = param_1 + uVar4 * 0x24;
          iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(param_1 + 0x5122 + uVar4 * 0x24),0,0,0xff,
                               0xff);
          if (iVar3 != 0) {
            iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(param_1 + (uVar4 * 9 + 0x1449) * 4),0,
                                 0xff,0,0xff);
            if (iVar3 != 0) {
              iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x5126),0xff,0,0,0xff);
              if (iVar3 != 0) {
                iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x5128),0xff,0xff,0,0xff);
                if (iVar3 != 0) {
                  iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x512a),0,0xff,0xff,0xff);
                  if (iVar3 != 0) {
                    iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x512c),0x80,0x80,0,0xff)
                    ;
                    if (iVar3 != 0) {
                      iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x512e),0,0x80,0x80,
                                           0xff);
                      if (iVar3 != 0) {
                        iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x5136),0x80,0,0,0xff
                                            );
                        if (iVar3 != 0) {
                          iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x5132),0,0x80,0,
                                               0xff);
                          if (iVar3 != 0) {
                            iVar3 = FUN_10162b20(&local_14,*(undefined2 *)(iVar2 + 0x5130),0,0,0x80,
                                                 0xff);
                            if (iVar3 != 0) {
                              if ((_DAT_1051dabc & 0x200) != 0) {
                                (**(code **)(*DAT_10580c6c + 0x48))();
                              }
                              uStack_28 = (uint)*(ushort *)(iVar2 + 0x513a);
                              uStack_32 = 0xf0;
                              uStack_33 = 0xf0;
                              uStack_34 = 0xf0;
                              local_8 = 1;
                              iVar3 = FUN_10323720();
                              iVar3 = ((param_3 - iVar3) - *(int *)(param_1 + 0xe1a0)) + -1;
                              local_10 = iVar3;
                              if (1 < iVar3) {
                                FUN_10162550(&local_14,&uStack_34,&uStack_34,0x80,0x80);
                                *(int *)(iVar2 + 0x513c) = iVar3;
                                *(undefined4 *)(iVar2 + 0x5140) = 1;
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
          }
        }
      }
      iStack_2c = iStack_2c + -1;
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < param_4);
  }
  if (1 < param_5) {
    FUN_10162980(param_2,(param_3 - *(int *)(param_1 + 0xe1a0)) + -1,param_6);
    FUN_101628b0(param_2,param_3,param_4);
  }
  FUN_10161ed0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101630d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  iVar1 = FUN_10160f20();
  if (iVar1 != 0) {
    iVar2 = 0;
    local_24 = iVar1;
    if ((_DAT_1051dabc & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar2 * 0x10 + 0x2c + DAT_1051dac4) <= 0.0) {
      FUN_102c6670(0x3dcccccd);
    }
    (**(code **)(*DAT_105831a8 + 0x94))(&uStack_20,&uStack_1c);
    uStack_1c = 0;
    uStack_18 = 0;
    iVar2 = *(int *)(param_1 + 0xe19c);
    iStack_14 = local_28;
    iStack_10 = local_24;
    if (0x400 < iVar2) {
      iVar2 = 0x400;
    }
    if (local_28 < iVar2 + 10) {
      iVar2 = local_28 + -10;
    }
    iVar3 = (**(code **)(*DAT_104f319c + 0x11c))();
    if (iVar3 != 0) {
      FUN_10160c00(iVar3,(int)register0x00000010 + -0x38,&local_30,(int)register0x00000010 + -0x34);
      FUN_101609f0(iVar3,param_1 + 0x2120);
      FUN_10160bb0(iVar3);
    }
    FUN_10160fa0(&uStack_1c,iVar2,&uStack_20,&local_30);
    if (1 < iVar1) {
      FUN_10162bb0(uStack_20,local_30,iVar2,iVar1,unaff_EBP);
      FUN_10160a70(uStack_20,iVar2,iVar1,unaff_EBX);
    }
    FUN_10162610(uStack_1c,uStack_18,iStack_14,iStack_10,uStack_c,param_1 + 0x2120,uStack_20,iVar2,
                 local_2c);
    FUN_10161660(local_2c,uStack_20,local_30,iVar2,param_1 + 0x5120,param_1 + 0x2120);
  }
  return;
}



void __thiscall FUN_10163280(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 auStack_2 [2];
  
  iVar1 = *param_2;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&param_2);
  piVar3 = (int *)(**(code **)(iVar1 + 0x14))
                            (auStack_2 + -6,"CSlideshowDisplayScreen_Default",*puVar2);
  param_1[0x47] = *piVar3;
  param_1[0x48] = 0;
                    // WARNING: Could not recover jumptable at 0x101632f3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x40] + 0xdc))(param_1[0x47]);
  return;
}



undefined4 * __fastcall FUN_10163300(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar2 = *DAT_105831b8;
  uVar1 = (**(code **)(*DAT_104f31bc + 4))
                    (2,"resource/SlideshowDisplayScreen.res","SlideshowDisplayScreen");
  uVar1 = (**(code **)(iVar2 + 0x30))(uVar1);
  FUN_100948a0(unaff_EDI,"CSlideshowDisplayScreen",uVar1);
  *param_1 = CSlideshowDisplayScreen::vftable;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    param_1[0x46] = 0;
    param_1[0x40] = 0;
    return param_1;
  }
  uVar1 = FUN_102e54c0(param_1,"NumberDisplay",&DAT_103ac438);
  param_1[0x46] = 0;
  param_1[0x40] = uVar1;
  return param_1;
}



int * FUN_101633c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_10001310(0x128);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_10163300(param_4,param_1);
  if ((piVar3 == (int *)0x0) ||
     (cVar1 = (**(code **)(*piVar3 + 0x364))(param_2,param_3), cVar1 != '\0')) {
    return piVar3;
  }
  (**(code **)(*piVar3 + 0x78))(1);
  return (int *)0x0;
}



void __thiscall FUN_10163420(int param_1,int param_2)

{
  int *piVar1;
  void *_Src;
  undefined4 *puVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int unaff_retaddr;
  int iVar9;
  char local_100 [256];
  
  pcVar4 = (char *)(param_2 + 0x4c9);
  iVar5 = -(int)pcVar4;
  do {
    cVar3 = *pcVar4;
    pcVar4[(int)(local_100 + iVar5)] = cVar3;
    pcVar4 = pcVar4 + 1;
  } while (cVar3 != '\0');
  (**(code **)(**(int **)(param_1 + 0x100) + 0x304))(local_100);
  if (*(int *)(param_1 + 0x110) == 0) {
    iVar9 = 0;
    iVar5 = FUN_1008afa0();
    if (0 < iVar5) {
      piVar1 = (int *)(param_1 + 0x104);
      do {
        iVar5 = FUN_10001310(0xf0);
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_102e38e0(param_1,"SlideshowImage");
        }
        FUN_102cff80();
        iVar5 = *(int *)(param_1 + 0x110);
        if (*(int *)(param_1 + 0x108) < iVar5 + 1) {
          FUN_10227a50((iVar5 - *(int *)(param_1 + 0x108)) + 1);
        }
        *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
        iVar7 = (*(int *)(param_1 + 0x110) - iVar5) + -1;
        *(int *)(param_1 + 0x114) = *piVar1;
        if (0 < iVar7) {
          _Src = (void *)(*piVar1 + iVar5 * 4);
          _memmove((void *)((int)_Src + 4),_Src,iVar7 * 4);
        }
        puVar2 = (undefined4 *)(*piVar1 + iVar5 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = uVar6;
        }
        iVar5 = FUN_1008af80(iVar9);
        if (0 < iVar5) {
          pcVar4 = (char *)FUN_10098900(iVar5);
          if (pcVar4 != (char *)0x0) {
            pcVar8 = pcVar4;
            do {
              cVar3 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar3 != '\0');
            iVar5 = FUN_102c5090(pcVar4,0x2f,(int)pcVar8 - (int)(pcVar4 + 1));
            if (iVar5 != 0) {
              (**(code **)(**(int **)(iVar9 * 4 + *piVar1) + 0x300))(iVar5 + 1);
              (**(code **)(**(int **)(iVar9 * 4 + *piVar1) + 0x7c))(0);
              FUN_102d04a0(0xfffffffd);
              uVar6 = FUN_102d12c0();
              FUN_102d3f30(uVar6);
              uVar6 = FUN_102d12f0();
              FUN_102d1320(uVar6);
            }
          }
        }
        iVar9 = iVar9 + 1;
        iVar5 = FUN_1008afa0();
      } while (iVar9 < iVar5);
      param_2 = unaff_retaddr;
    }
  }
  iVar5 = *(int *)(param_2 + 0x5f4);
  if (iVar5 != *(int *)(param_1 + 0x118)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x118) * 4) + 0x7c))(0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x104) + iVar5 * 4) + 0x7c))(1);
    *(int *)(param_1 + 0x118) = iVar5;
  }
  return;
}



void __fastcall FUN_10163620(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10245e20();
  if (0 < DAT_104f0be8) {
    iVar2 = 0;
    if (0 < DAT_104f0be8) {
      do {
        iVar1 = *(int *)(DAT_104f0bdc + iVar2 * 4);
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0x4c8) != '\0')) {
          if ((char)param_1[0x49] == '\0') {
            (**(code **)(*param_1 + 0x7c))(1);
            *(undefined1 *)(param_1 + 0x49) = 1;
          }
          FUN_10163420(iVar1);
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_104f0be8);
    }
    if ((char)param_1[0x49] != '\0') {
      (**(code **)(*param_1 + 0x7c))(0);
      *(undefined1 *)(param_1 + 0x49) = 0;
      return;
    }
  }
  return;
}



void __thiscall thunk_FUN_102d1410(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c7020(param_2);
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



undefined4 __thiscall FUN_101636c0(int param_1,undefined4 param_2)

{
  float fVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 uStack_14;
  
  uStack_14 = (undefined *)(uint)*(ushort *)(param_1 + 0x100);
  if (*(ushort *)(param_1 + 0x100) != 0xffff) {
    (**(code **)(*DAT_104f3204 + 0x18))();
    *(undefined2 *)(param_1 + 0x100) = 0xffff;
  }
  uStack_14 = &DAT_10389ac0;
  sVar2 = (**(code **)(*DAT_104f3204 + 0x14))("VideoBIKMaterial",param_2);
  *(short *)(param_1 + 0x100) = sVar2;
  if (sVar2 == -1) {
    return 0;
  }
  (**(code **)(*DAT_104f31d4 + 0x50))();
  (**(code **)(*DAT_104f3204 + 0x28))
            (*(undefined2 *)(param_1 + 0x100),&uStack_14,(int)register0x00000010 + -0x10);
  (**(code **)(*DAT_104f3204 + 0x24))(*(undefined2 *)(param_1 + 0x100));
  uVar5 = (uint)*(ushort *)(param_1 + 0x100);
  uVar3 = (**(code **)(*DAT_104f3204 + 0x20))(uVar5);
  *(undefined4 *)(param_1 + 0x104) = uVar3;
  iVar4 = FUN_102d12c0();
  fVar6 = (float)iVar4;
  iVar4 = FUN_102d12f0();
  fVar1 = (float)(param_1 + 0x214) / (float)(param_1 + 0x218);
  if (fVar6 / (float)iVar4 < fVar1) {
    uVar3 = FUN_102d12c0();
    *(undefined4 *)(param_1 + 0x10c) = uVar3;
    FUN_102d12c0();
    uVar3 = FUN_10323720();
    *(undefined4 *)(param_1 + 0x108) = uVar3;
    return 1;
  }
  if (fVar6 / (float)iVar4 <= fVar1) {
    uVar3 = FUN_102d12c0();
  }
  else {
    uVar3 = FUN_102d12f0();
    uVar3 = FUN_10323720(uVar5,uVar3);
  }
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  uVar3 = FUN_102d12f0();
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  return 1;
}



void __fastcall FUN_10163840(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0xd4))();
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0x7c))(1);
  (**(code **)(*param_1 + 200))(1);
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xa8))(uVar2);
  return;
}



void __fastcall FUN_101638a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102d0df0(1,0);
  (**(code **)(*param_1 + 0x364))();
  iVar1 = *DAT_105831a4;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x4c))(uVar2);
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0xe0))(uVar2);
  return;
}



void __thiscall FUN_10163900(int *param_1,int param_2)

{
  if (param_2 == 0x46) {
    (**(code **)(*param_1 + 0x360))();
    return;
  }
  FUN_102e59b0();
  return;
}



void __fastcall FUN_10163920(int *param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(*DAT_104f31d4 + 0x54))();
  FUN_102e5f50();
  iVar1 = (**(code **)(*DAT_105831a4 + 0x48))();
  iVar2 = (**(code **)*param_1)();
  if (iVar1 == iVar2) {
    (**(code **)(*DAT_105831a4 + 0x50))();
  }
  (**(code **)(*DAT_105831a8 + 0xe0))(0);
  if ((char)param_1[0x44] != '\0') {
    (**(code **)(*DAT_104f319c + 0x1c))(param_1 + 0x44);
  }
  (**(code **)(*param_1 + 0x7c))(0);
                    // WARNING: Could not recover jumptable at 0x101639a6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 300))();
  return;
}



void FUN_101639b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_102d12c0();
  uVar1 = FUN_10323720();
  *param_1 = uVar1;
  FUN_102d12f0();
  uVar1 = FUN_10323720();
  *param_2 = uVar1;
  return;
}



int FUN_10163a10(int param_1)

{
  uint uVar1;
  
  if (param_1 - 0x72U < 0x80) {
    uVar1 = param_1 - 0x72U & 0x8000001f;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
    }
    return uVar1 + 0x72;
  }
  if (param_1 - 0xf2U < 0x10) {
    uVar1 = param_1 - 0xf2U & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    return uVar1 + 0xf2;
  }
  if (param_1 - 0x102U < 0x30) {
    param_1 = (param_1 + -0x102) % 0xc + 0x102;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10163a80(void)

{
  if ((_DAT_1051df64 & 1) == 0) {
    _DAT_1051df64 = _DAT_1051df64 | 1;
    DAT_1051df60 = FUN_102dc8c0("VideoPanel");
    return DAT_1051df60;
  }
  return DAT_1051df60;
}



void FUN_10163ab0(void)

{
  FUN_102e28e0("VideoPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10163ac0(void)

{
  if ((_DAT_1051df70 & 1) == 0) {
    _DAT_1051df70 = _DAT_1051df70 | 1;
    DAT_1051df6c = FUN_102dc900("VideoPanel");
    return DAT_1051df6c;
  }
  return DAT_1051df6c;
}



undefined4 * __thiscall
FUN_10163af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  FUN_102e69c0(0,"VideoPanel");
  *param_1 = VideoPanel::vftable;
  if (DAT_1051df5c == '\0') {
    DAT_1051df5c = '\x01';
    iVar1 = FUN_102dc8c0("VideoPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101636a0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051df68 == '\0') {
    DAT_1051df68 = '\x01';
    iVar1 = FUN_102e28e0("VideoPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101636a0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051df69 == '\0') {
    DAT_1051df69 = '\x01';
    iVar1 = FUN_102dc900("VideoPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101636a0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined2 *)(param_1 + 0x40) = 0xffff;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  uVar2 = (**(code **)(*DAT_104f31bc + 4))(1);
  FUN_102d5130(uVar2);
  FUN_102d0240(0);
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x87) = 1;
  FUN_102d1b50(1);
  FUN_102d1c60(0);
  FUN_102d4940(0);
  FUN_102d0240(1);
  FUN_102d3ed0(0);
  FUN_102d3eb0(0);
  FUN_102d1320(param_3);
  FUN_102d3f30(param_4);
  FUN_102d0070(unaff_retaddr,param_2);
  uVar2 = (**(code **)(*DAT_105831b8 + 4))("resource/VideoPanelScheme.res","VideoPanelScheme");
  FUN_102d0750(uVar2);
  FUN_102e6720("resource/UI/VideoPanel.res",0,0);
  return param_1;
}



undefined4 * __thiscall FUN_10163c80(undefined4 *param_1,byte param_2)

{
  *param_1 = VideoPanel::vftable;
  FUN_102d0440(0);
  if (*(short *)(param_1 + 0x40) != -1) {
    (**(code **)(*DAT_104f3204 + 0x18))(*(short *)(param_1 + 0x40));
    *(undefined2 *)(param_1 + 0x40) = 0xffff;
  }
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10163ce0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_10163a10(param_2);
  if ((((((iVar1 == 0x46) || (iVar1 == 0x39)) || (iVar1 == 0x41)) ||
       ((iVar1 == 0x40 || (iVar1 == 0x72)))) ||
      ((iVar1 == 0x73 || ((iVar1 == 0x74 || (iVar1 == 0x75)))))) ||
     ((iVar1 == 0x79 || (iVar1 == 0x78)))) {
    (**(code **)(*param_1 + 0x360))();
    return;
  }
  FUN_102d0a70(iVar1);
  return;
}



undefined4
FUN_10163d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_10001310(0x220);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_10163af0(param_1,param_2,param_4,param_3);
    if (piVar3 != (int *)0x0) {
      if ((param_6 != (char *)0x0) && (*param_6 != '\0')) {
        FUN_102c53f0(piVar3 + 0x44,param_6,0x104);
      }
      cVar1 = FUN_101636c0(param_5);
      if (cVar1 != '\0') {
        (**(code **)(*piVar3 + 0x368))();
        return 1;
      }
      (**(code **)(*piVar3 + 0x78))(1);
    }
  }
  return 0;
}



void __fastcall FUN_10164020(int *param_1)

{
  undefined1 *puVar1;
  undefined1 **ppuVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 **ppuVar13;
  float fVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 *puStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_238;
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [8];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [136];
  undefined4 uStack_190;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  char cStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int *piStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_134;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int *piStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_94;
  int iStack_90;
  float *pfStack_8c;
  undefined4 *puStack_88;
  float *pfStack_84;
  undefined4 *puStack_64;
  
  uStack_238 = 0x1016402e;
  FUN_10245e20();
  uStack_238 = (uint)*(ushort *)(param_1 + 0x40);
  if (*(ushort *)(param_1 + 0x40) != 0xffff) {
    cVar6 = (**(code **)(*DAT_104f3204 + 0x1c))();
    if (cVar6 == '\0') {
      (**(code **)(*param_1 + 0x370))();
      (**(code **)(*param_1 + 0x360))();
    }
    puStack_248 = auStack_218;
    puStack_24c = auStack_21c;
    (**(code **)(*param_1 + 0x36c))();
    if ((char)param_1[0x87] != '\0') {
      (**(code **)(*DAT_105831a8 + 0x2c))(0,0,0,0xff);
      iVar10 = *DAT_105831a8;
      uVar7 = FUN_102d12f0();
      uVar7 = FUN_102d12c0(uVar7);
      (**(code **)(iVar10 + 0x30))(0,0,uVar7);
    }
    piVar8 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))();
    }
    (**(code **)(*piVar8 + 0x50))(0);
    (**(code **)(*piVar8 + 0x54))();
    (**(code **)(*piVar8 + 0x7c))();
    fVar18 = 1.4013e-45;
    (**(code **)(*piVar8 + 0x50))();
    (**(code **)(*piVar8 + 0x54))();
    (**(code **)(*piVar8 + 0x7c))();
    (**(code **)(*piVar8 + 0x24))(param_1[0x41],0);
    FUN_1001e2e0();
    piVar9 = (int *)(**(code **)(*piVar8 + 0xe0))(1,0,0,0);
    uStack_158 = 1;
    uStack_15c = 7;
    piStack_160 = piVar9;
    (**(code **)(*piVar9 + 0x28))();
    fVar14 = 5.60519e-45;
    (**(code **)(*piStack_164 + 0x44))(4,6);
    piStack_154 = piVar9 + 1;
    uStack_148 = uStack_188;
    uStack_158 = (undefined1)uStack_174;
    uStack_14c = 0;
    uStack_150 = 6;
    uStack_134 = 0;
    piStack_164 = (int *)uStack_180;
    uStack_144 = 0;
    FUN_1001dff0(piVar9,4,auStack_224);
    uStack_144 = 0;
    FUN_1001e060();
    fVar17 = (float)(int)fVar18;
    fVar16 = (float)(param_1[0x43] + -1 + (int)fVar18);
    ppuVar13 = &puStack_24c;
    (**(code **)(*piVar8 + 0x9c))(auStack_228,auStack_230,auStack_230 + -0xc);
    puVar15 = (undefined1 *)((fVar14 * 2.0) / (float)(int)puStack_24c - 1.0);
    fVar16 = (fVar16 * 2.0) / (float)(int)puStack_24c - 1.0;
    iVar10 = (**(code **)(*param_1 + 0xe4))(auStack_230 + -0xc);
    uVar12 = 0;
    fVar14 = (float)*(byte *)(iVar10 + 3) * 0.003921569 * 255.0 + 8388608.0;
    do {
      if ((uVar12 == 0) || (uVar12 == 3)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((uVar12 & 2) == 0) {
        puVar1 = auStack_218;
      }
      else {
        puVar1 = puVar15;
      }
      if (bVar5) {
        ppuVar2 = (undefined1 **)(1.0 - 5.60519e-45 / (float)(int)fVar17);
      }
      else {
        ppuVar2 = ppuVar13;
      }
      *pfStack_8c = (float)ppuVar2;
      pfStack_8c[1] = (float)puVar1;
      pfStack_8c[2] = 0.0;
      *puStack_88 = 0;
      puStack_88[1] = 0;
      puStack_88[2] = 0x3f800000;
      if ((uVar12 & 2) == 0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = fVar16;
      }
      if (bVar5) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = fVar18;
      }
      *pfStack_84 = fVar3;
      pfStack_84[1] = fVar4;
      puVar11 = (undefined4 *)(iStack_10c * iStack_90 + iStack_b8);
      *puVar11 = 0;
      puVar11[1] = 0x3f800000;
      puVar11[2] = 0;
      puVar11 = (undefined4 *)(iStack_108 * iStack_90 + iStack_b4);
      *puVar11 = 0x3f800000;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puStack_24c = (undefined1 *)0x4b0000ff;
      puStack_248._0_1_ = SUB41(fVar14,0);
      *puStack_64 = CONCAT31(CONCAT21(CONCAT11(puStack_248._0_1_,0xff),0xff),0xff);
      puStack_248 = (undefined1 *)fVar14;
      FUN_1001e0e0();
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < 4);
    if (cStack_17c != '\0') {
      uVar7 = FUN_1001e460(uStack_180,uStack_94);
      FUN_1001e1c0(uStack_180,uVar7);
    }
    (**(code **)(*piStack_184 + 0x50))(uStack_94,piStack_160,&uStack_238);
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_a4 = 0;
    uStack_ac = 0;
    uStack_104 = 0xffffffff;
    uStack_190 = 0;
    (**(code **)(*piVar9 + 0x30))(0xffffffff,0);
    (**(code **)(*piVar8 + 0x50))(0);
    (**(code **)(*piVar8 + 0x58))();
    (**(code **)(*piVar8 + 0x50))(1);
    (**(code **)(*piVar8 + 0x58))();
    if (piStack_bc != (int *)0x0) {
      cVar6 = (**(code **)(*piStack_bc + 8))();
      if (cVar6 != '\0') {
        (**(code **)(*piStack_bc + 0x10))();
      }
    }
    if (piStack_184 != (int *)0x0) {
      cVar6 = (**(code **)(*piStack_184 + 8))();
      if (cVar6 != '\0') {
        (**(code **)(*piStack_184 + 0x10))();
      }
    }
    (**(code **)(*piVar8 + 0xc))();
    (**(code **)(*piVar8 + 4))();
  }
  return;
}



undefined1 __fastcall FUN_10164560(int param_1)

{
  return *(undefined1 *)(param_1 + 0x264);
}



int __fastcall FUN_10164570(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c8) == 0) {
    return param_1 + 0x368;
  }
  iVar1 = FUN_101738a0();
  return iVar1;
}



undefined4 __fastcall FUN_10164590(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c8) == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x101645a4. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 0x3c8) + 8))();
  return uVar1;
}



undefined4 * __thiscall FUN_101645b0(undefined4 *param_1,byte param_2)

{
  *param_1 = CViewRender::vftable;
  FUN_10283770();
  FUN_10283770();
  FUN_10283770();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * FUN_101645f0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051e430 + iVar1 * 3;
}



undefined4 * FUN_10164610(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051e448 + iVar1 * 3;
}



undefined4 * FUN_10164630(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051e490 + iVar1 * 3;
}



undefined4 * FUN_10164650(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051e4a8 + iVar1 * 3;
}



undefined4 * FUN_10164670(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051e4c0 + iVar1 * 3;
}



undefined4 * FUN_10164690(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051e460 + iVar1 * 3;
}



undefined4 * FUN_101646b0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_1051e478 + iVar1 * 3;
}



void __fastcall FUN_101646e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 8))();
  (**(code **)(*(int *)PTR_PTR_104b9060 + 0x18))();
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x3d8);
  iVar2 = 2;
  do {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + -1) = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10283860(0);
  (*(code *)**(undefined4 **)PTR_PTR_104b3b70)();
  return;
}



void thunk_FUN_1014ab70(void)

{
  (**(code **)(*(int *)PTR_PTR_104b3b70 + 4))();
  return;
}



void FUN_10164750(void)

{
  FUN_10283770();
  FUN_10283770();
  (**(code **)(*(int *)PTR_PTR_104b6b30 + 4))();
  (**(code **)(*(int *)PTR_PTR_104b9060 + 8))();
  return;
}



undefined4 __fastcall FUN_10164790(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a0);
}



void __fastcall FUN_101647a0(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0xc);
  *(undefined1 *)(param_1 + 0x18c) = 1;
  *(double *)(param_1 + 0x198) = (double)fVar1;
  *(undefined4 *)(param_1 + 0x188) = 0;
  return;
}



int __fastcall FUN_101647c0(int param_1)

{
  return param_1 + 0x1a4;
}



int __fastcall FUN_101647d0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = *(undefined1 *)(param_1 + 0x184);
  *(undefined1 *)(param_1 + 0x184) = 1;
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined1 *)(param_1 + 0x184) = uVar1;
  return iVar2 * 0xc0 + 4 + param_1;
}



void __fastcall FUN_10164810(int param_1)

{
  *(undefined1 *)(param_1 + 0x264) = 1;
  return;
}



float10 FUN_10164820(void)

{
  return (float10)7.0;
}



void __thiscall FUN_10164830(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x5c))(param_2,0xb4,100);
  return;
}



float10 FUN_10164850(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)fptan((float10)param_1 * (float10)0.008726646259971648);
  fVar1 = (float10)fpatan(fVar1 * (float10)param_2,(float10)1);
  return fVar1 * (float10)57.29577951308232 + fVar1 * (float10)57.29577951308232;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10164870(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  float fStack_34;
  float fStack_30;
  undefined *puStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [28];
  
  puStack_2c = &DAT_1051ea08;
  fStack_30 = 2.963815e-29;
  (**(code **)(*DAT_104f319c + 0x50))();
  fStack_34 = *(float *)(PTR_DAT_104aa844 + 8);
  fStack_30 = 1.4013e-45;
  (**(code **)(*(int *)PTR_DAT_104ba438 + 0x10))();
  (**(code **)(*DAT_104f319c + 0x4c))(&DAT_1051ea08);
  FUN_102bbd80(&DAT_1051ea08,&fStack_34,auStack_28,auStack_1c);
  iVar1 = 0;
  if ((_DAT_1051e9a4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  puVar5 = &DAT_10513f40;
  fVar6 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e9ac) * *(float *)(PTR_DAT_104aa844 + 8) * 320.0;
  fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))();
  fVar2 = fVar2 * (float10)(float)puVar5;
  puVar4 = &DAT_10513f28;
  _DAT_1051dfc4 = (float)((float10)_DAT_1051dfc4 + (float10)fVar6 * fVar2);
  _DAT_1051dfc8 = (float)((float10)fStack_34 * fVar2 + (float10)_DAT_1051dfc8);
  _DAT_1051dfcc = (float)((float10)fStack_30 * fVar2 + (float10)_DAT_1051dfcc);
  fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))();
  fVar2 = fVar2 * (float10)(float)puVar4;
  puVar4 = &DAT_10513ef8;
  _DAT_1051dfc4 = (float)((float10)_DAT_1051dfc4 - (float10)(float)puVar5 * fVar2);
  _DAT_1051dfc8 = (float)((float10)_DAT_1051dfc8 - (float10)fVar6 * fVar2);
  _DAT_1051dfcc = (float)((float10)_DAT_1051dfcc - (float10)fStack_34 * fVar2);
  fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))();
  fVar2 = fVar2 * (float10)(float)puVar4;
  puVar4 = &DAT_10513f10;
  _DAT_1051dfc4 = (float)((float10)_DAT_1051dfc4 + (float10)fStack_34 * fVar2);
  _DAT_1051dfc8 = (float)((float10)fStack_30 * fVar2 + (float10)_DAT_1051dfc8);
  _DAT_1051dfcc = (float)((float10)(float)puStack_2c * fVar2 + (float10)_DAT_1051dfcc);
  fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 0x28))();
  fVar2 = fVar2 * (float10)(float)puVar4;
  fVar3 = (float10)_DAT_1051dfc4 - (float10)fVar6 * fVar2;
  _DAT_1051dfc4 = (float)fVar3;
  _DAT_1051dfc8 = (float)((float10)_DAT_1051dfc8 - (float10)fStack_34 * fVar2);
  _DAT_1051dfcc = (float)((float10)_DAT_1051dfcc - (float10)fStack_30 * fVar2);
  *unaff_EDI = (float)fVar3;
  unaff_EDI[1] = _DAT_1051dfc8;
  unaff_EDI[2] = _DAT_1051dfcc;
  *unaff_ESI = _DAT_1051ea08;
  unaff_ESI[1] = _DAT_1051ea0c;
  unaff_ESI[2] = _DAT_1051ea10;
  return;
}



void FUN_10164a80(float *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  FUN_102bbd80(param_2,param_3,param_4,param_5);
  *param_6 = *param_4;
  param_6[4] = *param_5;
  param_6[8] = -*param_3;
  param_6[0xc] = 0.0;
  param_6[1] = param_4[1];
  param_6[5] = param_5[1];
  param_6[9] = -param_3[1];
  param_6[0xd] = 0.0;
  param_6[2] = param_4[2];
  param_6[6] = param_5[2];
  param_6[10] = -param_3[2];
  param_6[0xe] = 0.0;
  param_6[3] = -(*param_1 * *param_4 + param_4[2] * param_1[2] + param_1[1] * param_4[1]);
  param_6[7] = -(*param_1 * *param_5 + param_1[1] * param_5[1] + param_5[2] * param_1[2]);
  param_6[0xb] = param_3[2] * param_1[2] + *param_1 * *param_3 + param_1[1] * param_3[1];
  param_6[0xf] = 1.0;
  return;
}



ushort FUN_10164b40(int param_1,int param_2,float *param_3,float param_4)

{
  float fVar1;
  ushort in_AX;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    param_4 = -param_4;
    pfVar2 = (float *)(param_1 + 4);
    do {
      fVar1 = (param_3[1] * *pfVar2 + pfVar2[1] * param_3[2] + pfVar2[-1] * *param_3) - pfVar2[2];
      in_AX = (ushort)(fVar1 < param_4) << 8 | (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
              (ushort)(fVar1 == param_4) << 0xe;
      if (fVar1 < param_4) {
        return CONCAT11((char)(in_AX >> 8),1);
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 4;
    } while (iVar3 < param_2);
  }
  return in_AX & 0xff00;
}



void __fastcall FUN_10164ba0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x358) = 0;
  uVar1 = (**(code **)(*DAT_10580c68 + 0x34))("r_drawentities");
  *(undefined4 *)(param_1 + 0x268) = uVar1;
  uVar1 = (**(code **)(*DAT_10580c68 + 0x34))("r_drawbrushmodels");
  *(undefined4 *)(param_1 + 0x26c) = uVar1;
  (*(code *)**(undefined4 **)PTR_PTR_104b6b30)();
  (**(code **)(*(int *)PTR_PTR_104b9060 + 4))();
  FUN_10283a30("debug/debugtranslucentsinglecolor","Other textures",1);
  FUN_10283a30("engine/modulatesinglecolor","Other textures",1);
  FUN_10283a30("engine/writez","Other textures",1);
  puVar3 = &DAT_1051e4d8;
  iVar2 = 0;
  do {
    *(undefined4 *)((int)&DAT_1051e430 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e434 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e438 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e448 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e44c + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e450 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e460 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e464 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e468 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e478 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e47c + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e480 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e490 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e494 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e498 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e4a8 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e4ac + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e4b0 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e4c0 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e4c4 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1051e4c8 + iVar2) = 0;
    FUN_102bff30(puVar3);
    iVar2 = iVar2 + 0xc;
    puVar3 = puVar3 + 0x40;
  } while (iVar2 < 0x18);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10164d00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(float *)(PTR_DAT_104aa844 + 0xc) != (float)*(double *)(param_1 + 0x198)) &&
     ((*(char *)(param_1 + 0x18c) != '\0' || (*(float *)(param_1 + 0x188) == 0.0)))) {
    iVar2 = 0;
    if ((_DAT_1051e5e4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar1 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1051e5ec);
    *(undefined1 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x188) = uVar1;
    *(undefined4 *)(param_1 + 400) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10164d70(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar3 = (int *)FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_104f319c + 0x154))();
    if (((cVar2 != '\0') || (iVar4 = FUN_10125a90(), iVar4 == 0)) ||
       (cVar2 = (**(code **)(*DAT_104f319c + 300))(), cVar2 != '\0')) {
      param_1[100] = 0;
      param_1[0x62] = 0;
      return;
    }
    if ((char)param_1[99] == '\0') {
      fVar1 = *(float *)(PTR_DAT_104ba614 + 0x20);
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))();
      fVar1 = fVar1 - *pfVar5;
      if (fVar1 == 0.0) {
        param_1[0x62] = 0;
        return;
      }
      iVar4 = 0;
      fStack_14 = *(float *)(PTR_DAT_104aa844 + 0x10) * (float)param_1[0x62];
      if ((_DAT_1051e5e4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_1[0x62] =
           (int)(*(float *)(iVar4 * 0x10 + 0x2c + DAT_1051e5ec) *
                 *(float *)(PTR_DAT_104aa844 + 0x10) + (float)param_1[0x62]);
      if (0.0 < fVar1) {
        if (fVar1 < fStack_14) {
          param_1[0x62] = 0;
          fStack_14 = fVar1;
        }
        pfVar5 = (float *)FUN_10040d80();
        fStack_c = *pfVar5 + fStack_14;
        fStack_8 = pfVar5[1];
        fStack_4 = pfVar5[2];
        FUN_10040da0(&fStack_c);
        return;
      }
      if (fVar1 < 0.0) {
        if (-fVar1 < fStack_14) {
          param_1[0x62] = 0;
          fStack_14 = -fVar1;
        }
        pfVar5 = (float *)FUN_10040d80();
        fStack_c = *pfVar5 - fStack_14;
        fStack_8 = pfVar5[1];
        fStack_4 = pfVar5[2];
        FUN_10040da0(&fStack_c);
        return;
      }
    }
    else {
      fVar6 = (float10)(**(code **)(*(int *)PTR_DAT_104ba438 + 100))();
      iVar4 = 0;
      if ((_DAT_1051433c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_10514344) <= (float)ABS(fVar6)) {
        fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) + (float)param_1[100];
      }
      else {
        fVar1 = 0.0;
      }
      param_1[100] = (int)fVar1;
      iVar4 = 0;
      if ((_DAT_1051e56c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_1051e574) < (float)param_1[100]) {
                    // WARNING: Could not recover jumptable at 0x10164e72. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x20))();
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __fastcall FUN_10164fe0(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = 0;
  if ((_DAT_1051e92c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))(param_1);
  }
  if (1.0 <= *(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e934)) {
    iVar1 = 0;
    if ((_DAT_1051e92c & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e934);
  }
  iVar1 = 0;
  if ((_DAT_1051e7c4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e7cc) * 1.7320508;
  iVar1 = FUN_100579a0();
  if (((iVar1 != 0) && (iVar1 != -0xd30)) && (0.0 < *(float *)(iVar1 + 0xd58))) {
    return (float10)*(float *)(iVar1 + 0xd58);
  }
  return (float10)fVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101650a0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int unaff_EDI;
  float10 fVar17;
  int *piVar18;
  undefined1 auStack_26 [38];
  
  (**(code **)(*DAT_104f319c + 0x1f0))();
  pcVar7 = *(code **)(*param_1 + 0x68);
  *(undefined1 *)(param_1 + 0x61) = 1;
  fVar17 = (float10)(*pcVar7)();
  iVar9 = (**(code **)(*DAT_104f319c + 0x1f0))();
  param_1[iVar9 * 0x30 + 0x13] = (int)(float)fVar17;
  param_1[iVar9 * 0x30 + 0x15] = (int)(float)fVar17;
  fVar17 = (float10)(**(code **)(*param_1 + 100))();
  param_1[iVar9 * 0x30 + 0x12] = (int)(float)fVar17;
  iVar10 = 0;
  param_1[iVar9 * 0x30 + 0x14] = 0x3f800000;
  if ((_DAT_1052f584 & 0x200) != 0) {
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  piVar15 = param_1 + iVar9 * 0x30 + 10;
  *piVar15 = *(int *)(iVar10 * 0x10 + 0x2c + DAT_1052f58c);
  *(undefined1 *)(param_1 + iVar9 * 0x30 + 5) = 0;
  (**(code **)(*DAT_104f31c4 + 0x40))(0xac,0);
  piVar11 = (int *)FUN_100579a0();
  cVar8 = (**(code **)(*DAT_104f319c + 0x154))();
  if (cVar8 == '\0') {
    if (piVar11 != (int *)0x0) {
      piVar15 = param_1 + iVar9 * 0x30 + 10;
      piVar18 = param_1 + iVar9 * 0x30 + 0xf;
      piVar16 = param_1 + iVar9 * 0x30 + 0xc;
      (**(code **)(*piVar11 + 0x390))
                (piVar16,piVar18,param_1 + iVar9 * 0x30 + 0x12,param_1 + iVar9 * 0x30 + 0x13);
      iVar10 = (**(code **)(*DAT_104f31a8 + 0x6c))();
      if (((DAT_104e4c68 == 0) && (iVar12 = (**(code **)(piVar15[2] + 0x24))(), iVar12 != iVar10))
         && (piVar13 = (int *)FUN_100a23f0(iVar10), piVar13 != (int *)0x0)) {
        piVar14 = (int *)(**(code **)(*piVar13 + 0x28))();
        *piVar16 = *piVar14;
        iVar10 = *piVar13;
        param_1[iVar9 * 0x30 + 0xd] = piVar14[1];
        pcVar7 = *(code **)(iVar10 + 0x2c);
        param_1[iVar9 * 0x30 + 0xe] = piVar14[2];
        piVar13 = (int *)(*pcVar7)();
        *piVar18 = *piVar13;
        param_1[iVar9 * 0x30 + 0x10] = piVar13[1];
        param_1[iVar9 * 0x30 + 0x11] = piVar13[2];
      }
      (**(code **)(*piVar15 + 0x394))(piVar16,piVar18);
    }
    piVar15 = (int *)FUN_101c1910();
    iVar10 = (**(code **)(*DAT_104f319c + 0x1f0))();
    (**(code **)(*piVar15 + 0x40))(param_1 + iVar10 * 0x30 + 1);
  }
  else {
    piVar18 = param_1 + iVar9 * 0x30 + 0xf;
    piVar16 = param_1 + iVar9 * 0x30 + 0xc;
    FUN_100dfcc0(piVar16,piVar18,piVar15);
    FUN_100e10c0(piVar16,piVar18,piVar15);
  }
  piVar15 = param_1 + iVar9 * 0x30 + 0xf;
  piVar18 = param_1 + iVar9 * 0x30 + 0xc;
  FUN_10248da0(piVar18,piVar15,param_1 + iVar9 * 0x30 + 10);
  cVar8 = (**(code **)(*DAT_104f319c + 300))();
  if (cVar8 != '\0') {
    iVar10 = 0;
    if ((_DAT_1051e9a4 & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar10 * 0x10 + 0x2c + DAT_1051e9ac) <= 0.0) {
      _DAT_1051dfc4 = *piVar18;
      _DAT_1051dfc8 = param_1[iVar9 * 0x30 + 0xd];
      _DAT_1051dfcc = param_1[iVar9 * 0x30 + 0xe];
      _DAT_1051ea08 = *piVar15;
      _DAT_1051ea0c = param_1[iVar9 * 0x30 + 0x10];
      _DAT_1051ea10 = param_1[iVar9 * 0x30 + 0x11];
    }
    else {
      FUN_10164870();
    }
  }
  (**(code **)(*DAT_104f31c4 + 0x40))(0xac,1);
  iVar10 = 0;
  if ((_DAT_1052f584 & 0x200) != 0) {
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1052f58c);
  fVar2 = (float)param_1[iVar9 * 0x30 + 10];
  piVar16 = (int *)FUN_101c1910();
  fVar17 = (float10)(**(code **)(*piVar16 + 0x88))();
  param_1[iVar9 * 0x30 + 0xb] = (int)(float)(fVar17 - (float10)(fVar1 - fVar2));
  FUN_10164a80(piVar18,piVar15,&DAT_1051e490 + (int)piVar11 * 3,&DAT_1051e4a8 + (int)piVar11 * 3,
               &DAT_1051e4c0 + (int)piVar11 * 3,&DAT_1051e4d8 + (int)piVar11 * 0x40);
  iVar10 = *piVar18;
  iVar12 = param_1[iVar9 * 0x30 + 0xd];
  iVar3 = param_1[iVar9 * 0x30 + 0xe];
  iVar4 = *piVar15;
  iVar5 = param_1[iVar9 * 0x30 + 0x10];
  iVar6 = param_1[iVar9 * 0x30 + 0x11];
  if (unaff_EDI != 0) {
    FUN_10057da0(*piVar18,param_1[iVar9 * 0x30 + 0xd],param_1[iVar9 * 0x30 + 0xe]);
  }
  FUN_10248dd0(auStack_26 + -6);
  *piVar18 = iVar10;
  param_1[iVar9 * 0x30 + 0xd] = iVar12;
  param_1[iVar9 * 0x30 + 0xe] = iVar3;
  *piVar15 = iVar4;
  param_1[iVar9 * 0x30 + 0x10] = iVar5;
  param_1[iVar9 * 0x30 + 0x11] = iVar6;
  (**(code **)(*DAT_104f319c + 0xe8))(auStack_26 + -6);
  (&DAT_1051e460)[(int)piVar11 * 3] = (&DAT_1051e430)[(int)piVar11 * 3];
  (&DAT_1051e464)[(int)piVar11 * 3] = (&DAT_1051e434)[(int)piVar11 * 3];
  (&DAT_1051e468)[(int)piVar11 * 3] = (&DAT_1051e438)[(int)piVar11 * 3];
  (&DAT_1051e478)[(int)piVar11 * 3] = (&DAT_1051e448)[(int)piVar11 * 3];
  (&DAT_1051e47c)[(int)piVar11 * 3] = (&DAT_1051e44c)[(int)piVar11 * 3];
  (&DAT_1051e480)[(int)piVar11 * 3] = (&DAT_1051e450)[(int)piVar11 * 3];
  (&DAT_1051e430)[(int)piVar11 * 3] = *piVar18;
  (&DAT_1051e434)[(int)piVar11 * 3] = param_1[iVar9 * 0x30 + 0xd];
  (&DAT_1051e438)[(int)piVar11 * 3] = param_1[iVar9 * 0x30 + 0xe];
  (&DAT_1051e448)[(int)piVar11 * 3] = *piVar15;
  (&DAT_1051e44c)[(int)piVar11 * 3] = param_1[iVar9 * 0x30 + 0x10];
  (&DAT_1051e450)[(int)piVar11 * 3] = param_1[iVar9 * 0x30 + 0x11];
  *(undefined1 *)(param_1 + 0x61) = 0;
  return;
}



void FUN_101654d0(void)

{
  code *pcVar1;
  int *in_EAX;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *_Str1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *unaff_EDI = (&DAT_1051e430)[iVar2 * 3];
  unaff_EDI[1] = (&DAT_1051e434)[iVar2 * 3];
  unaff_EDI[2] = (&DAT_1051e438)[iVar2 * 3];
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *unaff_ESI = (&DAT_1051e448)[iVar2 * 3];
  unaff_ESI[1] = (&DAT_1051e44c)[iVar2 * 3];
  unaff_ESI[2] = (&DAT_1051e450)[iVar2 * 3];
  if ((*in_EAX != 2) || (lVar3 = _atol((char *)in_EAX[0x103]), lVar3 != 2)) {
    if (*in_EAX < 1) {
      _Str1 = "";
    }
    else {
      _Str1 = (char *)in_EAX[0x102];
    }
    iVar2 = __stricmp(_Str1,"getpos_exact");
    if (iVar2 != 0) {
      return;
    }
  }
  piVar4 = (int *)FUN_100579a0();
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))();
    *unaff_EDI = *puVar5;
    unaff_EDI[1] = puVar5[1];
    pcVar1 = *(code **)(*piVar4 + 0x2c);
    unaff_EDI[2] = puVar5[2];
    puVar5 = (undefined4 *)(*pcVar1)();
    *unaff_ESI = *puVar5;
    unaff_ESI[1] = puVar5[1];
    unaff_ESI[2] = puVar5[2];
  }
  return;
}



void FUN_10165610(int *param_1)

{
  long lVar1;
  int iVar2;
  char *_Str1;
  char *pcVar3;
  char *pcVar4;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float fStack_44;
  
  FUN_101654d0();
  pcVar3 = "setpos";
  pcVar4 = "setang";
  if (*param_1 == 2) {
    lVar1 = _atol((char *)param_1[0x103]);
    if (lVar1 != 2) goto LAB_10165651;
  }
  else {
LAB_10165651:
    if (*param_1 < 1) {
      _Str1 = "";
    }
    else {
      _Str1 = (char *)param_1[0x102];
    }
    iVar2 = __stricmp(_Str1,"getpos_exact");
    if (iVar2 != 0) goto LAB_1016567f;
  }
  pcVar3 = "setpos_exact";
  pcVar4 = "setang_exact";
LAB_1016567f:
  Warning("%s %f %f %f;",pcVar3,(double)local_58,(double)local_54,(double)local_50);
  Warning("%s %f %f %f\n",pcVar4,(double)local_4c,(double)fStack_48,(double)fStack_44);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101656e0(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  float fStack_24;
  
  for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\view.cpp",0x1c8,iVar2);
    FUN_101650a0();
    piVar3 = (int *)FUN_100579a0();
    if (piVar3 != (int *)0x0) {
      FUN_102c6690(piVar3[0x3f3]);
      iVar4 = 0;
      if ((_DAT_1052f584 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar4 = *(int *)((iVar4 + 3) * 0x10 + DAT_1052f58c);
      (**(code **)(*piVar3 + 0x44c))();
      iVar5 = FUN_10323720();
      (**(code **)(*piVar3 + 0x46c))();
      iVar6 = FUN_10323720();
      iStack_28 = iVar4;
      if (iVar5 < iVar6) {
        iVar5 = iVar6;
        iStack_28 = iVar6;
      }
      iVar6 = FUN_100e1720();
      *(undefined4 *)(iVar6 + 0xc) = 0x3f800000;
      iVar6 = FUN_100e1720();
      if (*(float *)(iVar6 + 8) == 0.0) {
        if (iVar5 == iVar4) {
          iVar4 = FUN_100e1720();
          fVar1 = 0.0;
        }
        else {
          if (iVar4 == 0) {
            fStack_24 = 1.4013e-45;
          }
          iVar4 = 0;
          if ((_DAT_1051dfe4 & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_1051dfec);
          iVar4 = FUN_100e1720();
          *(float *)(iVar4 + 0xc) = ((float)iStack_28 / (float)(int)fStack_24) * fVar1;
          iVar4 = 0;
          if ((_DAT_1051577c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10515784);
          iVar4 = FUN_100e1720();
          fVar1 = *(float *)(iVar4 + 0xc) * fVar1;
          iVar4 = FUN_100e1720();
          fStack_24 = fVar1;
        }
      }
      else {
        iVar4 = 0;
        if ((_DAT_1051577c & 0x200) != 0) {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar4 * 0x10 + 0x2c + DAT_10515784);
        iVar4 = FUN_100e1720();
        fVar1 = *(float *)(iVar4 + 8) * fVar1;
        iVar4 = FUN_100e1720();
        fStack_24 = fVar1;
      }
      *(float *)(iVar4 + 4) = fVar1;
    }
    FUN_100992b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101658f0(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined1 *)(iVar3 * 0xc0 + 0x14 + param_1) = 1;
  (**(code **)(*DAT_104f319c + 0x1f0))();
  (**(code **)(*DAT_104f319c + 0x1f0))();
  if ((_DAT_1051e74c & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = FUN_10323720();
  iVar4 = FUN_10323720();
  iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
  pfVar1 = (float *)(iVar5 * 0xc0 + 0x30 + param_1);
  *pfVar1 = *pfVar1 - (float)(iVar4 / 2);
  iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
  pfVar1 = (float *)(iVar5 * 0xc0 + 0x34 + param_1);
  *pfVar1 = (float)(iVar3 / 2) + *pfVar1;
  iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(iVar5 * 0xc0 + 0x18 + param_1) = 0;
  iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(float *)(iVar5 * 0xc0 + 0x1c + param_1) = (float)-iVar3;
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(float *)(iVar3 * 0xc0 + 0x20 + param_1) = (float)iVar4;
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  *(undefined4 *)(iVar3 * 0xc0 + 0x24 + param_1) = 0;
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  puVar2 = (undefined4 *)(iVar3 * 0xc0 + 0x3c + param_1);
  *puVar2 = 0x42b40000;
  puVar2[1] = 0x42b40000;
  puVar2[2] = 0;
  (**(code **)(*DAT_104f319c + 0x1f0))();
  (**(code **)(*DAT_104f319c + 0x1f0))();
  (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar3 = FUN_10323720();
  if (iVar3 != DAT_1051eaa4) {
    iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
    iVar5 = (**(code **)(*DAT_104f319c + 0x1f0))();
    iVar6 = 0;
    if ((_DAT_1051e74c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    Msg("Overview: scale %.2f, pos_x %.0f, pos_y %.0f\n",
        (double)*(float *)(iVar6 * 0x10 + 0x2c + DAT_1051e754),
        (double)*(float *)(iVar5 * 0xc0 + param_1 + 0x30),
        (double)*(float *)(iVar4 * 0xc0 + param_1 + 0x34));
    DAT_1051eaa4 = iVar3;
  }
  piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  (**(code **)(*piVar7 + 0x124))();
  (**(code **)(*piVar7 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10165be9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar7 + 4))();
  return;
}



void __thiscall FUN_10165bf0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_248;
  int iStack_244;
  int *piStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int aiStack_1ec [3];
  int *piStack_1e0;
  float fStack_1c8;
  undefined1 auStack_15c [44];
  byte bStack_130;
  
  uStack_21c = 0x10165c15;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    uStack_21c = 0x10165c24;
    (**(code **)(*piVar2 + 8))();
  }
  uStack_21c = 1;
  uStack_220 = 0x10165c2f;
  (**(code **)(*piVar2 + 0x50))();
  uStack_220 = 0x10165c38;
  (**(code **)(*piVar2 + 0x54))();
  uStack_220 = 0;
  piStack_224 = (int *)0x10165c43;
  (**(code **)(*piVar2 + 0x50))();
  piStack_224 = (int *)0x10165c4c;
  (**(code **)(*piVar2 + 0x54))();
  piStack_224 = param_4;
  iStack_228 = param_3;
  DAT_10521c42 = 1;
  uStack_22c = 0;
  *(undefined1 *)(param_1 + 0x184) = 1;
  iStack_230 = 0;
  uStack_234 = 0;
  uStack_238 = 0x10165c74;
  (**(code **)(*piVar2 + 0x1a8))();
  uStack_238 = 0x10165c84;
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar6 = (int *)(iVar3 * 0xc0 + 4 + param_1);
  piVar7 = aiStack_1ec;
  for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  aiStack_1ec[0] = 0;
  aiStack_1ec[1] = 0;
  aiStack_1ec[2] = param_3;
  piStack_1e0 = param_4;
  uStack_238 = 0x10165cc1;
  iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
  uStack_238 = 0;
  bStack_130 = bStack_130 | 2;
  iStack_23c = 3;
  fVar8 = (float10)fptan((float10)(float)piStack_224[iVar3 * 0x30 + 10] *
                         (float10)0.008726646259971648);
  piStack_240 = aiStack_1ec;
  fVar8 = (float10)fpatan(((float10)param_3 / (float10)(int)param_4) * fVar8 * (float10)0.75,
                          (float10)1);
  fStack_1c8 = (float)(fVar8 * (float10)57.29577951308232 + fVar8 * (float10)57.29577951308232);
  iStack_244 = 0x10165d12;
  (**(code **)(*piStack_224 + 0x18))();
  iStack_244 = param_3 * (int)param_4 * 3;
  uStack_248 = 0x10165d28;
  iVar5 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))();
  uStack_248 = 2;
  iStack_230 = iVar5;
  (**(code **)(*piVar2 + 0x34))(0,0,param_3,param_4);
  iVar3 = param_3 * (int)param_4 * 4 + 0x400;
  uVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar3);
  FUN_102cc8d0(uVar4,iVar3,0);
  cVar1 = FUN_102862d0(iVar5,&uStack_248,param_3,param_4,2,2);
  if (cVar1 == '\0') {
    Error("Couldn\'t write bitmap data snapshot.\n");
  }
  iVar10 = iVar5;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  FUN_102c5470(auStack_15c,0x104,"//MOD/%s",param_2);
  iVar9 = 0;
  iVar3 = iStack_23c;
  (**(code **)(*DAT_104f31c8 + 0x134))(auStack_15c,iVar5,iStack_23c,1,0,0);
  (**(code **)(*piVar2 + 0x1b4))();
  (**(code **)(*piVar2 + 0x50))(1);
  (**(code **)(*piVar2 + 0x58))();
  (**(code **)(*piVar2 + 0x50))(0);
  (**(code **)(*piVar2 + 0x58))();
  DAT_10521c42 = 0;
  *(undefined1 *)(iVar3 + 0x184) = 0;
  if ((-1 < iVar10) && (iVar9 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar9);
  }
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10165e70(int *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int unaff_EBX;
  int unaff_EDI;
  float10 fVar9;
  char cVar10;
  undefined4 **ppuVar11;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float fStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_20;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CViewRender::Render",0,"CViewRender::Render",
             false,4);
  *(undefined1 *)(param_1 + 0x61) = 1;
  local_118 = 0;
  local_114 = 0.0;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  FUN_101cf2d0(&local_118);
  FUN_1009f590();
  (**(code **)(*DAT_104f319c + 0xd4))();
  *(undefined1 *)(param_1 + 0x99) = 0;
  iVar2 = 0;
  if ((_DAT_1051e6d4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_e8 = *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_1051e6dc);
  fVar9 = (float10)(**(code **)(*DAT_104f319c + 0x174))();
  fStack_100 = (float)fVar9;
  uStack_fc = *param_2;
  puStack_f4 = (undefined4 *)param_2[2];
  iStack_f8 = param_2[1];
  iStack_f0 = param_2[3];
  uStack_ec = param_2[4];
  FUN_10248d70(&uStack_fc,&iStack_f8,&puStack_f4,&iStack_f0);
  iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar2 != -1) {
    fStack_e4 = fStack_100 * 0.75;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\view.cpp",0x359,iVar2);
      uStack_12c = uStack_fc;
      puStack_124 = puStack_f4;
      iStack_128 = iStack_f8;
      iStack_120 = iStack_f0;
      uStack_11c = uStack_ec;
      uVar3 = (**(code **)(*DAT_104f319c + 0x1f0))(&uStack_12c,&iStack_128,&puStack_124,&iStack_120)
      ;
      FUN_1015f050(uVar3);
      iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
      piVar8 = param_1 + iVar4 * 0x30 + 1;
      fVar9 = (float10)fptan((float10)(float)param_1[iVar4 * 0x30 + 10] *
                             (float10)0.008726646259971648);
      fVar9 = (float10)fpatan(fVar9 * (float10)fStack_e4,(float10)1);
      piVar8[9] = (int)(float)(fVar9 * (float10)57.29577951308232 * (float10)2.0);
      fVar9 = (float10)fptan((float10)(float)piVar8[10] * (float10)0.008726646259971648);
      fVar9 = (float10)fpatan(fVar9 * (float10)fStack_e4,(float10)1);
      piVar8[10] = (int)(float)((float10)2.0 * fVar9 * (float10)57.29577951308232);
      piVar5 = (int *)FUN_101c1910();
      iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
      (**(code **)(*piVar5 + 0x6c))(param_1 + iVar4 * 0x30 + 1);
      piVar6 = (int *)FUN_101c1910();
      ppuVar11 = &puStack_124;
      piVar5 = &iStack_128;
      (**(code **)(*piVar6 + 0x68))(&iStack_130,&uStack_12c,piVar5,ppuVar11);
      cVar10 = (char)((uint)piVar5 >> 0x18);
      *piVar8 = unaff_EBX;
      piVar8[1] = unaff_EDI;
      iVar4 = FUN_10323720();
      piVar8[2] = iVar4;
      iVar4 = FUN_10323720();
      piVar8[3] = iVar4;
      fVar1 = local_114;
      if (local_114 <= 0.0) {
        fVar1 = (float)piVar8[2] / (float)iVar4;
      }
      piVar8[0x15] = (int)fVar1;
      iVar4 = 0;
      if ((_DAT_1051e8b4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar4 + 3) * 0x10 + DAT_1051e8bc) == 0) {
        if ((_DAT_1051e83c & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
      }
      else {
        piVar5 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))();
        }
        puStack_f4 = (undefined4 *)(*piVar5 + 0x120);
        uVar7 = FUN_10144ec0();
        uVar7 = uVar7 & 0x800000ff;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
        }
        uVar7 = FUN_10144ec0(uVar7);
        uVar7 = uVar7 & 0x800000ff;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
        }
        uVar7 = FUN_10144ec0(uVar7);
        uVar7 = uVar7 & 0x800000ff;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
        }
        (*(code *)*puStack_f4)(uVar7);
        (**(code **)(*piVar5 + 0x30))(1,0,0);
        (**(code **)(*piVar5 + 4))();
        (**(code **)(*piVar5 + 0xc))();
        (**(code **)(*piVar5 + 4))();
      }
      piVar5 = (int *)FUN_101c1910();
      (**(code **)(*piVar5 + 0x60))();
      FUN_100579a0();
      iVar4 = 0;
      if ((_DAT_1051e74c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (0.0 < *(float *)(iVar4 * 0x10 + 0x2c + DAT_1051e754)) {
        FUN_101658f0();
      }
      (**(code **)(*DAT_104f31a8 + 0xa4))(piVar8 + 0xb,piVar8 + 0xe);
      uVar3 = 2;
      if (cVar10 != '\0') {
        uVar3 = 3;
      }
      FUN_10042ba0(iVar2);
      iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
      (**(code **)(*param_1 + 0x18))(param_1 + iVar4 * 0x30 + 1,ppuVar11,uVar3);
      piVar8 = (int *)FUN_101c1910();
      (**(code **)(*piVar8 + 0x70))();
      FUN_100992b0();
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
    } while (iVar2 != -1);
  }
  (**(code **)(*DAT_104f319c + 0xd8))();
  FUN_1009f540();
  uStack_88 = 0;
  uStack_dc = *param_2;
  uStack_d8 = param_2[1];
  uStack_84 = 0x41a00000;
  uStack_80 = 0x42c80000;
  uStack_7c = 0x437a0000;
  uStack_20 = 4;
  uStack_d4 = param_2[2];
  uStack_78 = 0x447a0000;
  uStack_d0 = param_2[3];
  uStack_74 = 0x41200000;
  uStack_70 = 0x40a00000;
  uStack_6c = 0;
  uStack_68 = 2;
  iVar2 = *DAT_104f31a8;
  uVar3 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(iVar2 + 0x9c))(&uStack_dc,0,0,uVar3);
  (**(code **)(*DAT_104f31a8 + 0x90))(1);
  iVar2 = *DAT_104f31a8;
  uVar3 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(iVar2 + 0xa0))(uVar3);
  *(undefined1 *)(param_1 + 0x61) = 0;
  thunk_FUN_1009f540();
  puStack_124 = (undefined4 *)0x0;
  if (-1 < iStack_128) {
    if (iStack_130 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_130);
      iStack_130 = 0;
    }
    uStack_12c = 0;
  }
  iStack_120 = iStack_130;
  if (-1 < iStack_128) {
    if (iStack_130 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_130);
      iStack_130 = 0;
    }
    uStack_12c = 0;
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101664b0(undefined1 param_1)

{
  DAT_1051eaa8 = param_1;
  return;
}



void FUN_101664c0(float *param_1,int param_2,float param_3)

{
  int iVar1;
  float fVar2;
  
  if (1 < param_2) {
    while( true ) {
      iVar1 = param_2 >> 1;
      fVar2 = CUniformRandomStream::RandomFloat((CUniformRandomStream *)&DAT_1051eb28,-1.0,1.0);
      param_1[iVar1] = fVar2 * param_3 + (param_1[param_2] + *param_1) * 0.5;
      if (iVar1 < 2) break;
      param_3 = param_3 * 0.5;
      FUN_101664c0(param_1 + iVar1,iVar1,param_3);
      param_2 = iVar1;
      if (iVar1 < 2) {
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_10166550(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  while (iVar3 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    iVar3 = puVar1[0xb];
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(int *)(param_1 + 4) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 8);
  while (iVar3 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    iVar3 = puVar1[0xb];
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(int *)(param_1 + 8) = iVar3;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x10);
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (0 < *(int *)(param_1 + 0x1c)) {
      iVar4 = 0;
      do {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar4);
        iVar3 = iVar3 + 1;
        *piVar2 = (int)(piVar2 + 8);
        iVar4 = iVar4 + 0x20;
      } while (iVar3 < *(int *)(param_1 + 0x1c));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x1c) * 0x20 + -0x20 + *(int *)(param_1 + 0x10)) = 0;
  }
  return;
}



void __fastcall FUN_101665f0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}



void __thiscall FUN_10166620(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_2;
  while ((puVar1 != (undefined4 *)0x0 && ((float)puVar1[1] < *(float *)(PTR_DAT_104aa844 + 0xc)))) {
    *param_2 = *puVar1;
    *puVar1 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 **)(param_1 + 0x18) = puVar1;
    puVar1 = (undefined4 *)*param_2;
  }
  for (param_2 = (undefined4 *)*param_2; param_2 != (undefined4 *)0x0;
      param_2 = (undefined4 *)*param_2) {
    puVar1 = (undefined4 *)*param_2;
    while ((puVar1 != (undefined4 *)0x0 && ((float)puVar1[1] < *(float *)(PTR_DAT_104aa844 + 0xc))))
    {
      *param_2 = *puVar1;
      *puVar1 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 **)(param_1 + 0x18) = puVar1;
      puVar1 = (undefined4 *)*param_2;
    }
  }
  return;
}



void FUN_101666a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  FUN_1001f980(0x80,param_1 + 0x160,param_5,(float)param_2,param_3,param_1 + 0x3c,param_1 + 0xb4,
               *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0),
               *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xc4),
               *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xfc),
               *(undefined4 *)(param_1 + 0x34),param_4,*(undefined4 *)(param_1 + 0xd4),param_6);
  return;
}



undefined4 FUN_10166730(int *param_1,undefined4 param_2,char param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar7;
  undefined4 *puVar6;
  undefined1 auStack_226 [2];
  undefined1 auStack_224 [12];
  undefined1 local_218 [12];
  undefined4 auStack_20c [130];
  int iStack_4;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_3 == '\0') {
    cVar2 = (**(code **)(param_1[1] + 0x98))(param_2,param_4,local_218);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x9c))();
    if (iVar3 != 0) {
      iVar5 = *DAT_104f31b8;
      uVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))();
      iVar3 = (**(code **)(iVar5 + 0x70))(uVar4);
      if (iVar3 != 0) {
        iVar5 = FUN_1002ff80();
        iVar3 = *(int *)(iVar3 + 0xb0) + iVar5 * 0xc + iVar3;
        if ((((iVar3 != 0) && (iStack_4 <= *(int *)(iVar3 + 4))) && (0 < iStack_4)) &&
           (cVar2 = FUN_100338b0(auStack_20c), cVar2 != '\0')) {
          piVar1 = (int *)(*(int *)(iVar3 + 8) + iStack_4 * 0x44 + -0x44 + iVar3);
          FUN_101645f0();
          FUN_102bb600(auStack_226 + -10,auStack_20c[*piVar1],local_218);
          FUN_102bddd0(piVar1 + 2,piVar1 + 5,local_218,auStack_224);
          FUN_102bb5a0(auStack_224,auStack_20c[*piVar1],param_4);
          return 1;
        }
      }
    }
  }
  cVar2 = (**(code **)(*param_1 + 0x214))();
  if (cVar2 == '\0') {
    pcVar7 = *(code **)(param_1[1] + 4);
  }
  else {
    pcVar7 = *(code **)(*param_1 + 0x10c);
  }
  puVar6 = (undefined4 *)(*pcVar7)();
  *param_4 = *puVar6;
  param_4[1] = puVar6[1];
  param_4[2] = puVar6[2];
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_101668d0(int param_1)

{
  if ((*(int *)(param_1 + 0x2c) != 5) && (*(int *)(param_1 + 0x2c) != 7)) {
    return (undefined *)(param_1 + 0x38);
  }
  if ((_DAT_1051ebc8 & 1) == 0) {
    _DAT_1051ebc8 = _DAT_1051ebc8 | 1;
  }
  _DAT_1051ebbc = *(float *)(param_1 + 0xb0) * 0.5 + *(float *)(param_1 + 0x38);
  _DAT_1051ebc0 = *(float *)(param_1 + 0xb4) * 0.5 + *(float *)(param_1 + 0x3c);
  _DAT_1051ebc4 = *(float *)(param_1 + 0xb8) * 0.5 + *(float *)(param_1 + 0x40);
  return &DAT_1051ebbc;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_10166940(int *param_1)

{
  undefined4 uVar1;
  
  if ((_DAT_1051ebfc & 1) == 0) {
    _DAT_1051ebfc = _DAT_1051ebfc | 1;
  }
  FUN_102bc090(&DAT_1051ebcc);
  uVar1 = (**(code **)(*param_1 + 4))();
  FUN_102bb760(uVar1,3,&DAT_1051ebcc);
  return &DAT_1051ebcc;
}



void __thiscall FUN_10166990(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 0xc);
  param_2[2] = *(undefined4 *)(param_1 + 0x10);
  *param_3 = *(undefined4 *)(param_1 + 0x14);
  param_3[1] = *(undefined4 *)(param_1 + 0x18);
  param_3[2] = *(undefined4 *)(param_1 + 0x1c);
  return;
}



void __fastcall FUN_101669c0(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  float *pfVar16;
  int local_2c;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 2:
  case 3:
    iVar12 = FUN_10323720();
    fVar5 = (float)-iVar12;
    *(float *)(param_1 + 0xc) = fVar5;
    *(float *)(param_1 + 0x10) = fVar5;
    *(float *)(param_1 + 0x14) = fVar5;
    fVar5 = (float)iVar12;
    *(float *)(param_1 + 0x18) = fVar5;
    *(float *)(param_1 + 0x1c) = fVar5;
    *(float *)(param_1 + 0x20) = fVar5;
    break;
  default:
    uVar1 = 0;
    if (*(float *)(param_1 + 0xb4) <= 0.0) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xb4);
    }
    if (*(float *)(param_1 + 0xb8) <= 0.0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xb8);
    }
    if (*(float *)(param_1 + 0xbc) <= 0.0) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xbc);
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar1 = *(undefined4 *)(param_1 + 0xbc);
    }
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    break;
  case 5:
  case 7:
    (*(code *)PTR_FUN_104d4d9c)
              (*(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0xb4) +
               *(float *)(param_1 + 0xb8) * *(float *)(param_1 + 0xb8) +
               *(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xbc));
    iVar12 = FUN_10323720();
    fVar5 = (float)-iVar12;
    *(float *)(param_1 + 0xc) = fVar5;
    *(float *)(param_1 + 0x10) = fVar5;
    *(float *)(param_1 + 0x14) = fVar5;
    fVar5 = (float)iVar12;
    *(float *)(param_1 + 0x18) = fVar5;
    *(float *)(param_1 + 0x1c) = fVar5;
    *(float *)(param_1 + 0x20) = fVar5;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    local_2c = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (1 < *(int *)(param_1 + 0x38)) {
      pfVar13 = (float *)(param_1 + 0x50);
      do {
        local_24 = pfVar13[-2] - *(float *)(param_1 + 0x3c);
        local_20 = pfVar13[-1] - *(float *)(param_1 + 0x40);
        local_1c = *pfVar13 - *(float *)(param_1 + 0x44);
        puVar11 = (undefined4 *)FUN_1001cd20(local_18,&local_24);
        *(undefined4 *)(param_1 + 0xc) = *puVar11;
        *(undefined4 *)(param_1 + 0x10) = puVar11[1];
        *(undefined4 *)(param_1 + 0x14) = puVar11[2];
        puVar11 = (undefined4 *)FUN_1001cd80(local_c,&local_24);
        *(undefined4 *)(param_1 + 0x18) = *puVar11;
        pfVar13 = pfVar13 + 3;
        *(undefined4 *)(param_1 + 0x1c) = puVar11[1];
        local_2c = local_2c + 1;
        *(undefined4 *)(param_1 + 0x20) = puVar11[2];
      } while (local_2c < *(int *)(param_1 + 0x38));
    }
  }
  pfVar16 = (float *)(param_1 + 0x18);
  pfVar14 = (float *)(param_1 + 0xc);
  pfVar13 = (float *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  fVar5 = *pfVar13;
  fVar6 = pfVar13[1];
  piVar15 = *(int **)(param_1 + 0x364);
  fVar7 = pfVar13[2];
  if (piVar15 != (int *)0x0) {
    do {
      fVar4 = (float)piVar15[2] - fVar5;
      fVar3 = (float)piVar15[3] - fVar6;
      fVar2 = (float)piVar15[4] - fVar7;
      if (fVar2 <= *(float *)(param_1 + 0x14)) {
        fVar8 = fVar2;
      }
      else {
        fVar8 = *(float *)(param_1 + 0x14);
      }
      if (fVar3 <= *(float *)(param_1 + 0x10)) {
        fVar9 = fVar3;
      }
      else {
        fVar9 = *(float *)(param_1 + 0x10);
      }
      if (fVar4 <= *pfVar14) {
        fVar10 = fVar4;
      }
      else {
        fVar10 = *pfVar14;
      }
      *pfVar14 = fVar10;
      *(float *)(param_1 + 0x10) = fVar9;
      *(float *)(param_1 + 0x14) = fVar8;
      if (fVar2 < *(float *)(param_1 + 0x20)) {
        fVar2 = *(float *)(param_1 + 0x20);
      }
      if (fVar3 < *(float *)(param_1 + 0x1c)) {
        fVar3 = *(float *)(param_1 + 0x1c);
      }
      if (fVar4 < *pfVar16) {
        fVar4 = *pfVar16;
      }
      piVar15 = (int *)*piVar15;
      *pfVar16 = fVar4;
      *(float *)(param_1 + 0x1c) = fVar3;
      *(float *)(param_1 + 0x20) = fVar2;
    } while (piVar15 != (int *)0x0);
  }
  return;
}



void __thiscall FUN_10166c90(int param_1,undefined4 *param_2)

{
  FUN_10166620(param_2 + 0xd9);
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))(*(undefined2 *)(param_2 + 2));
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[0xc] = 0;
  param_2[0xdd] = 0x3f800000;
  param_2[0xd] = 0;
  param_2[0xd9] = 0;
  *(undefined2 *)(param_2 + 2) = 0xffff;
  *(undefined1 *)(param_2 + 0xdc) = 0;
  param_2[9] = 0;
  if (*(int *)(param_1 + 0xc) < 0x20) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    param_2[0xb] = *(undefined4 *)(param_1 + 8);
    *(undefined4 **)(param_1 + 8) = param_2;
    return;
  }
  (**(code **)*param_2)(1);
  return;
}



void FUN_10166d20(undefined4 param_1,uint *param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_retaddr;
  
  iVar4 = (**(code **)(*DAT_104f31b8 + 4))(param_2[0xb]);
  if (iVar4 != 0) {
    *(uint *)(unaff_retaddr + 0x30) = *param_2 & ((int)*param_2 < 0) - 1;
    *(uint *)(unaff_retaddr + 0x150) = param_2[0xb];
    *(uint *)(unaff_retaddr + 0x154) = param_2[0xd];
    *(uint *)(unaff_retaddr + 0x158) = param_2[0xf];
    *(undefined4 *)(unaff_retaddr + 0xf8) = 0;
    *(undefined4 *)(unaff_retaddr + 0xf4) = 0;
    uVar5 = (**(code **)(*DAT_104f31b8 + 0x20))(iVar4);
    *(undefined4 *)(unaff_retaddr + 0x15c) = uVar5;
    pfVar1 = (float *)(unaff_retaddr + 0xb4);
    *(float *)(unaff_retaddr + 0xc4) = *(float *)(PTR_DAT_104aa844 + 0xc) * (float)param_2[0x16];
    *(float *)(unaff_retaddr + 200) = *(float *)(PTR_DAT_104aa844 + 0xc) + (float)param_2[0x10];
    *(uint *)(unaff_retaddr + 0xcc) = param_2[0x11];
    *(uint *)(unaff_retaddr + 0xd0) = param_2[0x12];
    *(uint *)(unaff_retaddr + 0xd4) = param_2[0x13];
    *(uint *)(unaff_retaddr + 0xd8) = param_2[0x14];
    *(uint *)(unaff_retaddr + 0xec) = param_2[0x15];
    *(uint *)(unaff_retaddr + 0xf0) = param_2[0x16];
    uVar2 = param_2[0x10];
    *(undefined4 *)(unaff_retaddr + 0x34) = 0;
    *(uint *)(unaff_retaddr + 0xdc) = uVar2;
    *(uint *)(unaff_retaddr + 0x3c) = param_2[5];
    *(uint *)(unaff_retaddr + 0x40) = param_2[6];
    *(uint *)(unaff_retaddr + 0x44) = param_2[7];
    *(uint *)(unaff_retaddr + 0x48) = param_2[8];
    *(uint *)(unaff_retaddr + 0x4c) = param_2[9];
    *(uint *)(unaff_retaddr + 0x50) = param_2[10];
    *pfVar1 = (float)param_2[8] - (float)param_2[5];
    *(float *)(unaff_retaddr + 0xb8) = (float)param_2[9] - (float)param_2[6];
    *(float *)(unaff_retaddr + 0xbc) = (float)param_2[10] - (float)param_2[7];
    if (param_2[0x1d] == 0xffffffff) {
      fVar3 = *(float *)(unaff_retaddr + 0xd8);
      if (NAN(fVar3) || 0.5 < fVar3 == (fVar3 == 0.5)) {
        FUN_100181e0(pfVar1);
        uVar5 = FUN_10323720();
        *(undefined4 *)(unaff_retaddr + 0xfc) = uVar5;
        return;
      }
      FUN_100181e0(pfVar1);
      uVar5 = FUN_10323720();
      *(undefined4 *)(unaff_retaddr + 0xfc) = uVar5;
      return;
    }
    *(uint *)(unaff_retaddr + 0xfc) = param_2[0x1d];
  }
  return;
}



undefined4 FUN_10166eb0(float *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  float *pfStack_20;
  undefined1 *puStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  puStack_1c = (undefined1 *)&local_18;
  if (*param_2 <= *param_1) {
    local_c = *param_2;
    local_18 = *param_1;
  }
  else {
    local_c = *param_1;
    local_18 = *param_2;
  }
  if (local_18 == local_c) {
    local_18 = local_18 + 1.0;
  }
  if (param_2[1] <= param_1[1]) {
    local_8 = param_2[1];
    local_14 = param_1[1];
  }
  else {
    local_8 = param_1[1];
    local_14 = param_2[1];
  }
  if (local_14 == local_8) {
    local_14 = local_14 + 1.0;
  }
  if (param_2[2] <= param_1[2]) {
    local_4 = param_2[2];
    local_10 = param_1[2];
  }
  else {
    local_4 = param_1[2];
    local_10 = param_2[2];
  }
  if (local_10 == local_4) {
    local_10 = local_10 + 1.0;
  }
  pfStack_20 = &local_c;
  iVar2 = (**(code **)(*DAT_104f319c + 0x7c))();
  if ((iVar2 == 0) ||
     ((param_1 == (float *)0x0 &&
      (cVar1 = (**(code **)(*DAT_104f319c + 0x84))(&local_14,&pfStack_20), cVar1 != '\0')))) {
    return 0;
  }
  return 1;
}



void __thiscall
FUN_10166fd0(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,undefined4 param_19)

{
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_64;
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
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = 0xffffffff;
  local_64 = 0xffffffff;
  local_5c = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  local_18 = 0;
  local_20 = 1;
  local_90 = param_19;
  local_8c = FUN_100a23f0(param_2 & 0xfff);
  local_88 = (int)param_2 >> 0xc & 0xf;
  local_84 = FUN_100a23f0(param_3 & 0xfff);
  local_54 = param_6;
  local_50 = param_7;
  local_4c = param_8;
  local_5c = param_5;
  local_48 = param_9;
  local_64 = param_4;
  local_44 = param_10;
  local_80 = (int)param_3 >> 0xc & 0xf;
  local_40 = param_11;
  local_34 = param_14;
  local_3c = param_12;
  local_38 = param_13;
  local_30 = param_15;
  local_2c = param_16;
  local_28 = param_17;
  local_24 = param_18;
  (**(code **)(*param_1 + 0x20))(&local_90);
  return;
}



void __thiscall
FUN_10167120(int *param_1,uint param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  undefined4 local_90;
  int local_8c;
  uint local_88;
  int local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_90 = 0;
  local_1c = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  local_64 = 0xffffffff;
  local_5c = 0xffffffff;
  local_20 = 1;
  local_18 = 0;
  if ((int)param_2 < 1) {
    if (param_3 == (undefined4 *)0x0) {
      param_3 = &DAT_1056cff0;
    }
    local_7c = *param_3;
    local_8c = 0;
    local_78 = param_3[1];
    local_74 = param_3[2];
  }
  else {
    local_8c = FUN_100a23f0(param_2 & 0xfff);
    local_88 = (int)param_2 >> 0xc & 0xf;
    if (local_8c == 0) {
      return;
    }
  }
  if ((int)param_4 < 1) {
    if (param_5 == (undefined4 *)0x0) {
      param_5 = &DAT_1056cff0;
    }
    local_70 = *param_5;
    local_84 = 0;
    local_6c = param_5[1];
    local_68 = param_5[2];
  }
  else {
    local_84 = FUN_100a23f0(param_4 & 0xfff);
    local_80 = (int)param_4 >> 0xc & 0xf;
    if (local_84 == 0) {
      return;
    }
  }
  local_54 = param_8;
  local_50 = param_9;
  local_64 = param_6;
  local_4c = param_10;
  local_5c = param_7;
  local_48 = param_11;
  local_34 = param_16;
  local_44 = param_12;
  local_40 = param_13;
  local_3c = param_14;
  local_38 = param_15;
  local_30 = param_17;
  local_2c = param_18;
  local_28 = param_19;
  local_24 = param_20;
  (**(code **)(*param_1 + 0x28))(&local_90);
  return;
}



void __thiscall
FUN_101672e0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18)

{
  undefined4 local_90 [5];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_90[0] = 0;
  local_60 = 0;
  local_58 = 0;
  local_18 = 0;
  local_7c = *param_2;
  local_5c = param_5;
  local_78 = param_2[1];
  local_74 = param_2[2];
  local_1c = 0xffffffff;
  local_70 = *param_3;
  local_20 = 1;
  local_6c = param_3[1];
  local_68 = param_3[2];
  local_64 = param_4;
  local_54 = param_6;
  local_34 = param_14;
  local_50 = param_7;
  local_4c = param_8;
  local_48 = param_9;
  local_44 = param_10;
  local_40 = param_11;
  local_3c = param_12;
  local_38 = param_13;
  local_30 = param_15;
  local_2c = param_16;
  local_28 = param_17;
  local_24 = param_18;
  (**(code **)(*param_1 + 0x30))(local_90);
  return;
}



void __thiscall
FUN_10167400(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  undefined4 local_90 [5];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_60 = 0;
  local_58 = 0;
  local_18 = 0;
  local_90[0] = param_2;
  local_7c = *param_3;
  local_64 = param_5;
  local_78 = param_3[1];
  local_34 = param_15;
  local_74 = param_3[2];
  local_70 = *param_4;
  local_1c = 0xffffffff;
  local_6c = param_4[1];
  local_20 = 1;
  local_68 = param_4[2];
  local_5c = param_6;
  local_54 = param_7;
  local_50 = param_8;
  local_4c = param_9;
  local_48 = param_10;
  local_44 = param_11;
  local_40 = param_12;
  local_3c = param_13;
  local_38 = param_14;
  local_30 = param_16;
  local_2c = param_17;
  local_28 = param_18;
  local_24 = param_19;
  (**(code **)(*param_1 + 0x48))(local_90);
  return;
}



void __thiscall
FUN_10167520(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_64;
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
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_90 = 0;
  local_60 = 0;
  local_58 = 0;
  local_18 = 0;
  local_1c = 0xffffffff;
  local_64 = 0xffffffff;
  local_5c = 0xffffffff;
  local_20 = 1;
  local_8c = FUN_100a23f0(param_2 & 0xfff);
  local_54 = param_5;
  local_50 = param_6;
  local_64 = param_3;
  local_4c = param_7;
  local_48 = param_8;
  local_88 = (int)param_2 >> 0xc & 0xf;
  local_44 = param_9;
  local_5c = param_4;
  local_3c = param_13;
  local_2c = param_10;
  local_28 = param_11;
  local_24 = param_12;
  local_40 = param_6;
  (**(code **)(*param_1 + 0x50))(&local_90);
  return;
}



void __thiscall
FUN_10167620(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  undefined4 local_90 [11];
  undefined4 local_64;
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
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_54 = param_7;
  local_90[0] = 0;
  local_50 = param_8;
  local_60 = 0;
  local_58 = 0;
  local_4c = param_9;
  local_64 = param_5;
  local_48 = param_10;
  local_34 = param_15;
  local_44 = param_11;
  local_5c = param_6;
  local_40 = param_12;
  local_18 = param_20;
  local_3c = param_13;
  local_38 = param_14;
  local_1c = 0xffffffff;
  local_20 = 1;
  local_30 = param_16;
  local_2c = param_17;
  local_28 = param_18;
  local_24 = param_19;
  local_14 = *param_2;
  local_10 = param_2[1];
  local_c = param_2[2];
  local_8 = param_3;
  local_4 = param_4;
  (**(code **)(*param_1 + 0x40))(local_90);
  return;
}



void __thiscall
FUN_10167750(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,undefined4 param_19)

{
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_64;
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
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_90 = 0;
  local_60 = 0;
  local_58 = 0;
  local_18 = 0;
  local_1c = 0xffffffff;
  local_64 = 0xffffffff;
  local_5c = 0xffffffff;
  local_20 = 1;
  local_8c = FUN_100a23f0(param_2 & 0xfff);
  local_88 = (int)param_2 >> 0xc & 0xf;
  local_84 = FUN_100a23f0(param_3 & 0xfff);
  local_54 = param_6;
  local_50 = param_7;
  local_4c = param_8;
  local_64 = param_4;
  local_48 = param_9;
  local_34 = param_14;
  local_44 = param_10;
  local_5c = param_5;
  local_40 = param_11;
  local_80 = (int)param_3 >> 0xc & 0xf;
  local_3c = param_12;
  local_18 = param_19;
  local_38 = param_13;
  local_30 = param_15;
  local_2c = param_16;
  local_28 = param_17;
  local_24 = param_18;
  (**(code **)(*param_1 + 0x38))(&local_90);
  return;
}



void __thiscall FUN_101678a0(int param_1,float param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 unaff_retaddr;
  undefined1 auStack_22 [6];
  float local_1c;
  undefined1 local_18 [4];
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(param_3 + 0x364);
  FUN_10166620(puVar1);
  fVar7 = (float10)0;
  piVar4 = (int *)*puVar1;
  piVar5 = (int *)0x0;
  if ((*(byte *)(param_3 + 0x34) & 1) == 0) goto LAB_101679a4;
  if (piVar4 == (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x18);
    if (piVar6 == (int *)0x0) {
      return;
    }
    *(int *)(param_1 + 0x18) = *piVar6;
  }
  else {
    fVar2 = (float)piVar4[2] - *(float *)(param_3 + 0x3c);
    fVar3 = (float)piVar4[3] - *(float *)(param_3 + 0x40);
    local_1c = (float)piVar4[4] - *(float *)(param_3 + 0x44);
    fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (local_1c * local_1c + fVar3 * fVar3 + fVar2 * fVar2);
    fVar8 = (float10)32.0;
    if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) goto LAB_101679a4;
    piVar6 = *(int **)(param_1 + 0x18);
    if (piVar6 == (int *)0x0) goto LAB_101679a4;
    *(int *)(param_1 + 0x18) = *piVar6;
  }
  piVar6[2] = *(int *)(param_3 + 0x3c);
  piVar6[3] = *(int *)(param_3 + 0x40);
  piVar6[4] = *(int *)(param_3 + 0x44);
  piVar6[1] = (int)(*(float *)(PTR_DAT_104aa844 + 0xc) + *(float *)(param_3 + 0xd8));
  piVar6[5] = DAT_1056cff0;
  piVar6[6] = DAT_1056cff4;
  piVar6[7] = DAT_1056cff8;
  *(float *)(param_3 + 200) = *(float *)(PTR_DAT_104aa844 + 0xc) + *(float *)(param_3 + 0xd8);
  *piVar6 = (int)piVar4;
  *puVar1 = piVar6;
  piVar4 = piVar6;
  piVar5 = piVar6;
LAB_101679a4:
  if (piVar4 != (int *)0x0) {
    if ((piVar5 == (int *)0x0) && ((float10)0 != fVar7)) {
      local_1c = *(float *)(param_3 + 0x44);
      (**(code **)(*DAT_104f31ac + 0x2c))(param_3 + 0x3c,local_18);
    }
    else {
      if (*piVar4 == 0) {
        return;
      }
      local_1c = (float)piVar4[4];
      (**(code **)(*DAT_104f31ac + 0x2c))(piVar4 + 2,local_18);
      piVar4 = (int *)*piVar4;
    }
    (**(code **)(*DAT_104f31ac + 0x2c))(piVar4 + 2,auStack_14);
    FUN_100219b0(uStack_c,*piStack_8,uStack_4,unaff_retaddr,auStack_22 + -0x12,&local_1c,
                 auStack_22 + -6,*(undefined4 *)(param_3 + 200),param_3 + 0x3c,
                 *(undefined4 *)(param_3 + 0x34),*(undefined4 *)(param_3 + 0xcc),
                 *(undefined4 *)(param_3 + 0xd8),*(undefined4 *)(param_3 + 0xc4),puVar1,0x3f800000);
    piStack_8 = (int *)*piStack_8;
    if (piStack_8 != (int *)0x0) {
      do {
        piStack_8[2] = (int)(param_2 * (float)piStack_8[5] + (float)piStack_8[2]);
        piStack_8[3] = (int)((float)piStack_8[6] * param_2 + (float)piStack_8[3]);
        piStack_8[4] = (int)((float)piStack_8[7] * param_2 + (float)piStack_8[4]);
        piStack_8 = (int *)*piStack_8;
      } while (piStack_8 != (int *)0x0);
    }
  }
  return;
}



void FUN_10167af0(int param_1,int param_2,undefined4 param_3,float *param_4,float *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  local_5c = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x3c);
  pfVar1 = (float *)(param_1 + 0x3c);
  local_58 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x40);
  local_54 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x44);
  (*(code *)PTR_FUN_104d4da8)();
  pfVar3 = (float *)FUN_10173660();
  fStack_68 = *pfVar3 - *pfVar1;
  fStack_64 = pfVar3[1] - *(float *)(param_1 + 0x40);
  fStack_60 = pfVar3[2] - *(float *)(param_1 + 0x44);
  (*(code *)PTR_FUN_104d4da8)();
  fVar2 = fStack_64 * local_58 + fStack_60 * local_54 + fStack_68 * local_5c;
  if (0.0 <= fVar2) {
    fVar2 = fVar2 * 2.0;
  }
  else {
    fVar2 = 0.0;
  }
  fStack_44 = local_5c * 2.0 + *pfVar1;
  fStack_40 = local_58 * 2.0 + *(float *)(param_1 + 0x40);
  fStack_3c = local_54 * 2.0 + *(float *)(param_1 + 0x44);
  uVar4 = FUN_10173660(pfVar1,&fStack_44,&fStack_38,&fStack_78);
  FUN_102bdef0(uVar4);
  pfVar3 = (float *)FUN_10173660();
  fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((pfVar3[2] - fStack_30) * (pfVar3[2] - fStack_30) +
                              (pfVar3[1] - fStack_34) * (pfVar3[1] - fStack_34) +
                              (*pfVar3 - fStack_38) * (*pfVar3 - fStack_38));
  fStack_78 = (float)fVar5;
  fVar8 = (float10)1;
  fVar6 = (float10)*(float *)(param_1 + 0xcc) * (float10)4.0;
  fStack_70 = (float)fVar6;
  if (fVar6 <= fVar5) {
    fVar5 = fVar8;
  }
  else {
    fVar7 = (float10)*(float *)(param_1 + 0xcc);
    if (fVar7 == fVar6) {
      if ((!NAN(fVar7) && !NAN(fVar5)) && fVar7 < fVar5 != (fVar7 == fVar5)) {
        fVar8 = (float10)0;
      }
      goto LAB_10167c7f;
    }
    fVar5 = fVar8 - (fVar5 - fVar6) / (fVar7 - fVar6);
    if (fVar8 < fVar5) goto LAB_10167c7f;
    fVar8 = (float10)0;
    if (fVar5 < fVar8) goto LAB_10167c7f;
  }
  fVar8 = fVar5;
LAB_10167c7f:
  fStack_2c = (float)((float10)*param_4 * fVar8);
  fStack_28 = (float)((float10)param_4[1] * fVar8);
  fStack_24 = (float)((float10)param_4[2] * fVar8);
  fStack_20 = (float)(fVar8 * (float10)param_4[3]);
  fStack_74 = (float)param_2;
  if ((*(uint *)(param_1 + 0x34) & 0x8000) == 0) {
    uVar12 = 2;
    uVar4 = *(undefined4 *)(param_1 + 0xc4);
    uVar11 = *(undefined4 *)(param_1 + 0xd8);
    uVar10 = *(undefined4 *)(param_1 + 0xcc);
    uVar9 = *(undefined4 *)(param_1 + 0xcc);
  }
  else {
    uVar12 = *(undefined4 *)(param_1 + 0xfc);
    uVar4 = *(undefined4 *)(param_1 + 0xc4);
    uVar11 = *(undefined4 *)(param_1 + 0xd8);
    uVar10 = *(undefined4 *)(param_1 + 0xd0);
    uVar9 = *(undefined4 *)(param_1 + 0xcc);
  }
  FUN_1001f3f0(0x80,param_1 + 0x160,param_6,fStack_74,param_3,pfVar1,param_1 + 0xb4,uVar9,uVar10,
               uVar11,uVar4,*(undefined4 *)(param_1 + 0xf0),uVar12,*(uint *)(param_1 + 0x34),
               &fStack_2c,*(undefined4 *)(param_1 + 0xd4),param_8);
  fStack_50 = *pfVar1;
  uStack_4c = *(undefined4 *)(param_1 + 0x40);
  uStack_48 = *(undefined4 *)(param_1 + 0x44);
  uStack_10 = *(undefined4 *)(param_1 + 0x28);
  uStack_4 = 1;
  uStack_c = 0x3f800000;
  uStack_3 = 0;
  uStack_8 = 0x3d800000;
  fStack_1c = fStack_50;
  uStack_18 = uStack_4c;
  uStack_14 = uStack_48;
  fVar8 = (float10)FUN_1007df00(&fStack_1c,*(undefined4 *)(param_1 + 0x24));
  fStack_6c = (float)fVar8;
  if (((float10)0 != (float10)fVar2) && ((float10)0 < fVar8)) {
    fVar8 = (float10)FUN_1002f740(fStack_78,fStack_70,*(float *)(param_1 + 0xcc) * 0.5,0x3f800000,
                                  0x40000000);
    if (fVar8 <= (float10)2.0) {
      if (fVar8 < (float10)1) {
        fVar8 = (float10)1;
      }
    }
    else {
      fVar8 = (float10)2.0;
    }
    fVar2 = fVar2 * fVar2;
    fStack_3c = 1.0;
    if ((fVar2 <= 1.0) && (fStack_3c = fVar2, fVar2 < 0.0)) {
      fStack_3c = 0.0;
    }
    fStack_3c = fStack_3c * fStack_6c;
    fStack_44 = *param_5 * fStack_3c;
    fStack_40 = param_5[1] * fStack_3c;
    fStack_3c = fStack_3c * param_5[2];
    FUN_10020760(param_7,fStack_74,3,&fStack_50,
                 (float)((float10)*(float *)(param_1 + 0x158) * fVar8),&fStack_44,param_8);
    return;
  }
  return;
}



void FUN_10167f30(int param_1,int param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  local_18 = *param_4;
  local_14 = param_4[1];
  pfVar1 = (float *)(param_1 + 0x3c);
  local_10 = param_4[2];
  fVar2 = *(float *)(param_1 + 0x48) - *pfVar1;
  fVar3 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x40);
  fVar4 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x44);
  (*(code *)PTR_FUN_104d4da8)();
  uVar9 = FUN_10173670(&fStack_c);
  FUN_102bbcf0(uVar9);
  fVar5 = fVar2 * fStack_c + fStack_8 * fVar3 + fStack_4 * fVar4;
  if (fVar5 <= 0.0) {
    fVar6 = 1.0;
    uVar10 = 10;
    while( true ) {
      if ((uVar10 & 1) != 0) {
        fVar6 = fVar6 * fVar5;
      }
      uVar10 = uVar10 >> 1;
      if (uVar10 == 0) break;
      fVar5 = fVar5 * fVar5;
    }
    pfVar11 = (float *)FUN_10173660();
    fVar8 = pfVar11[1] - *(float *)(param_1 + 0x40);
    fVar5 = pfVar11[2] - *(float *)(param_1 + 0x44);
    fVar7 = fVar5 * fVar4 + fVar8 * fVar3 + (*pfVar11 - *pfVar1) * fVar2;
    fVar2 = (*pfVar11 - *pfVar1) - fVar2 * fVar7;
    fVar8 = fVar8 - fVar3 * fVar7;
    fVar5 = fVar5 - fVar7 * fVar4;
    fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar8 * fVar8 + fVar5 * fVar5 + fVar2 * fVar2);
    if (fVar12 <= (float10)30.0) {
      fVar13 = (float10)fVar6;
    }
    else {
      fVar13 = (float10)1;
      fVar12 = fVar13 - (fVar12 - (float10)30.0) * (float10)0.015625;
      if (fVar12 <= (float10)0) {
        return;
      }
      uVar10 = 3;
      while( true ) {
        if ((uVar10 & 1) != 0) {
          fVar13 = fVar13 * fVar12;
        }
        uVar10 = uVar10 >> 1;
        if (uVar10 == 0) break;
        fVar12 = fVar12 * fVar12;
      }
      fVar13 = fVar13 * (float10)fVar6;
    }
    if ((float10)0.003921569 <= fVar13) {
      local_18 = (float)((float10)local_18 * fVar13);
      local_14 = (float)((float10)local_14 * fVar13);
      local_10 = (float)(fVar13 * (float10)local_10);
      FUN_1001f3f0(0x80,param_1 + 0x160,param_5,(float)param_2,param_3,pfVar1,param_1 + 0xb4,
                   *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0),
                   *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xc4),
                   *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xfc),
                   *(undefined4 *)(param_1 + 0x34),&local_18,*(undefined4 *)(param_1 + 0xd4),
                   0x3f800000);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10168170(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined1 auStack_1a [6];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int iStack_4;
  
  iVar3 = 0;
  if ((_DAT_1051eac4 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_1051eacc) == 0) {
    return;
  }
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (*(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0xb4) +
                              *(float *)(param_1 + 0xb8) * *(float *)(param_1 + 0xb8) +
                              *(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xbc));
  if (fVar6 < (float10)0.1) {
    return;
  }
  if (*(int *)(param_1 + 0x150) < 0) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    return;
  }
  iVar3 = (**(code **)(*DAT_104f31b8 + 4))(*(int *)(param_1 + 0x150));
  if (iVar3 == 0) {
    return;
  }
  iVar4 = (**(code **)(*DAT_104f31b8 + 4))(*(undefined4 *)(param_1 + 0x154));
  iStack_4 = FUN_10323720();
  fStack_14 = *(float *)(param_1 + 0xe0);
  fStack_10 = *(float *)(param_1 + 0xe4);
  iStack_4 = iStack_4 % *(int *)(param_1 + 0x15c);
  fStack_c = *(float *)(param_1 + 0xe8);
  uVar2 = *(uint *)(param_1 + 0x34);
  iVar5 = (-(uint)((uVar2 & 0x20) != 0) & 0xfffffffb) + 5;
  if ((uVar2 & 4) == 0) {
    if ((uVar2 & 8) == 0) goto LAB_101682a5;
    fVar1 = 1.0 - *(float *)(param_1 + 0xc0);
  }
  else {
    fVar1 = *(float *)(param_1 + 0xc0);
  }
  fStack_14 = fVar1 * fStack_14;
  fStack_10 = fVar1 * fStack_10;
  fStack_c = fVar1 * fStack_c;
LAB_101682a5:
  fStack_14 = fStack_14 * 0.003921569;
  fStack_10 = fStack_10 * 0.003921569;
  fStack_c = fStack_c * 0.003921569;
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 0:
    break;
  default:
    DevWarning(1,"CViewRenderBeams::DrawBeam:  Unknown beam type %i\n",
               *(undefined4 *)(param_1 + 0x30));
    return;
  case 2:
    FUN_100207b0(0x80,param_1 + 0x160,iVar3,(float)iStack_4,iVar5,param_1 + 0x3c,param_1 + 0xb4,
                 *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd8),
                 *(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xf0),
                 *(undefined4 *)(param_1 + 0xfc),auStack_1a + -6,*(undefined4 *)(param_1 + 0x374));
    return;
  case 3:
    FUN_10020c80(0x80,param_1 + 0x160,iVar3,(float)iStack_4,iVar5,param_1 + 0x3c,param_1 + 0xb4,
                 *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd8),
                 *(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xf0),
                 *(undefined4 *)(param_1 + 0xfc),auStack_1a + -6,*(undefined4 *)(param_1 + 0x374));
    return;
  case 4:
    FUN_101678a0(iVar3,param_1,iStack_4,iVar5,*(undefined4 *)(PTR_DAT_104aa844 + 0x10),
                 auStack_1a + -6,*(undefined4 *)(param_1 + 0x374));
    return;
  case 5:
  case 7:
    FUN_10021170(0x80,param_1 + 0x160,FUN_101664c0,iVar3,(float)iStack_4,iVar5,param_1 + 0x3c,
                 param_1 + 0xb4,*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd8),
                 *(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xf0),
                 *(undefined4 *)(param_1 + 0xfc),auStack_1a + -6,*(undefined4 *)(param_1 + 0x374));
    return;
  case 6:
    FUN_1001ff00(0x80,param_1 + 0x160,iVar3,iVar4,*(undefined4 *)(param_1 + 0x158),(float)iStack_4,
                 iVar5,*(undefined4 *)(param_1 + 0x38),param_1 + 0x3c,
                 *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0),
                 *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xc4),
                 *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xfc),uVar2,
                 auStack_1a + -6,*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0x374));
    return;
  case 8:
    FUN_10167f30(param_1,iStack_4,iVar5,auStack_1a + -6,iVar3,iVar4,*(undefined4 *)(param_1 + 0x374)
                );
    return;
  case 9:
    FUN_101666a0(param_1,iStack_4,iVar5,auStack_1a + -6,iVar3,*(undefined4 *)(param_1 + 0x374));
    return;
  }
  if (iVar4 == 0) {
    FUN_1001f3f0(0x80,param_1 + 0x160,iVar3,(float)iStack_4,iVar5,param_1 + 0x3c,param_1 + 0xb4,
                 *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0),
                 *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xc4),
                 *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xfc),uVar2,
                 auStack_1a + -6,*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0x374));
    return;
  }
  FUN_10167af0(param_1,iStack_4,iVar5,auStack_1a + -6,&fStack_14,iVar3,iVar4,
               *(undefined4 *)(param_1 + 0x374));
  return;
}



void FUN_10168413(void)

{
  int unaff_ESI;
  
  FUN_1001f3f0(0x80,unaff_ESI + 0x160);
  return;
}



void FUN_10168670(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x28);
  fVar1 = *(float *)(param_2 + 0x24);
  fVar2 = *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_2 + 0x28);
  fVar4 = *(float *)(param_2 + 0x1c);
  *(float *)(param_1 + 0xb4) = *(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x14);
  *(float *)(param_1 + 0xb8) = fVar1 - fVar2;
  *(float *)(param_1 + 0xbc) = fVar3 - fVar4;
  *(float *)(param_1 + 0xf8) = (float)*(int *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_2 + 0x60);
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | *(uint *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0x6c);
  return;
}



undefined4 FUN_10168700(int param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x34);
  if ((uVar3 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + 0x100);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    cVar2 = FUN_10166730(uVar4,*(undefined4 *)(param_1 + 0x128),uVar3 >> 10 & 0xffffff01,
                         param_1 + 0x3c);
    if (cVar2 == '\0') {
      if ((*(uint *)(param_1 + 0x34) & 0x4000) == 0) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffe;
      }
    }
    else {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x800;
    }
    uVar3 = *(uint *)(param_1 + 0x34);
    if ((uVar3 & 0x800) == 0) {
      return 0;
    }
  }
  if ((uVar3 & 2) != 0) {
    uVar1 = *(uint *)(param_1 + 0x104);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    cVar2 = FUN_10166730(uVar4,*(undefined4 *)(param_1 + 300),uVar3 >> 10 & 0xffffff01,
                         param_1 + 0x48);
    if (cVar2 == '\0') {
      if ((*(uint *)(param_1 + 0x34) & 0x4000) == 0) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffd;
        *(undefined4 *)(param_1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      }
      return 0;
    }
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x1000;
    if ((*(uint *)(param_1 + 0x34) & 0x1000) == 0) {
      return 0;
    }
  }
  return 1;
}



void __thiscall thunk_FUN_10166c90(int param_1,undefined4 *param_2)

{
  FUN_10166620(param_2 + 0xd9);
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))(*(undefined2 *)(param_2 + 2));
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[0xc] = 0;
  param_2[0xdd] = 0x3f800000;
  param_2[0xd] = 0;
  param_2[0xd9] = 0;
  *(undefined2 *)(param_2 + 2) = 0xffff;
  *(undefined1 *)(param_2 + 0xdc) = 0;
  param_2[9] = 0;
  if (*(int *)(param_1 + 0xc) < 0x20) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    param_2[0xb] = *(undefined4 *)(param_1 + 8);
    *(undefined4 **)(param_1 + 8) = param_2;
    return;
  }
  (**(code **)*param_2)(1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_10168830(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  
  if (DAT_10521c42 == '\0') {
    iVar2 = 0;
    if ((_DAT_10522004 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1052200c) != 0) goto LAB_101688c3;
  }
  iVar2 = 0;
  puVar5 = (uint *)(param_1 + 0xfc);
  do {
    uVar1 = *puVar5;
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    iVar4 = ___RTDynamicCast(uVar3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseViewModel::RTTI_Type_Descriptor,0);
    if (iVar4 != 0) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 10);
LAB_101688c3:
  FUN_10168170(param_1 + -4);
  return 0;
}



undefined4 * __thiscall FUN_101688e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CViewRenderBeams::vftable;
  FUN_10166550();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10168910(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)CommandLine_Tier0();
  iVar2 = (**(code **)(*piVar1 + 0x1c))("-particles",0xffffffff);
  if (iVar2 < 0) {
    param_1[7] = 0x800;
  }
  else {
    if (iVar2 < 0x201) {
      iVar2 = 0x200;
    }
    param_1[7] = iVar2;
  }
  iVar2 = FUN_10001310(-(uint)((int)((ulonglong)(uint)param_1[7] * 0x20 >> 0x20) != 0) |
                       (uint)((ulonglong)(uint)param_1[7] * 0x20));
  param_1[4] = iVar2;
                    // WARNING: Could not recover jumptable at 0x1016896c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))();
  return;
}



void __thiscall FUN_10168970(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar5 = 0;
  while (iVar4 = iVar2, iVar4 != 0) {
    uVar1 = *(uint *)(iVar4 + 0x100);
    iVar2 = *(int *)(iVar4 + 0x2c);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if ((iVar6 == param_2) &&
       (*(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) & 0xfffffffc, *(int *)(iVar4 + 0x30) != 4)
       ) {
      puVar3 = *(undefined4 **)(iVar4 + 0x364);
      *(float *)(iVar4 + 200) = *(float *)(PTR_DAT_104aa844 + 0xc) - 0.1;
      for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
        puVar3[1] = *(float *)(PTR_DAT_104aa844 + 0xc) - 0.1;
      }
      FUN_10166c90(iVar4);
    }
    else {
      *(int *)(iVar4 + 0x2c) = iVar5;
      iVar5 = iVar4;
    }
  }
  *(int *)(param_1 + 4) = iVar5;
  return;
}



void FUN_10168a30(int param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  
  if (*(int *)(param_1 + 0x150) < 0) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    return;
  }
  if (param_2 == 0.0) {
    iVar5 = FUN_10323720();
    CUniformRandomStream::SetSeed((CUniformRandomStream *)&DAT_1051eb28,iVar5);
  }
  if ((*(uint *)(param_1 + 0x34) & 0x100) == 0) {
    *(float *)(param_1 + 0xc4) = param_2 + *(float *)(param_1 + 0xc4);
  }
  else {
    fVar12 = CUniformRandomStream::RandomFloat((CUniformRandomStream *)&DAT_1051eb28,1.0,2.0);
    *(float *)(param_1 + 0xc4) = fVar12 * param_2 + *(float *)(param_1 + 0xc4);
  }
  fVar11 = (float10)0;
  pfVar6 = (float *)(param_1 + 0x160);
  *pfVar6 = (float)fVar11;
  *(float *)(param_1 + 0x360) = (float)fVar11;
  if ((fVar11 != (float10)*(float *)(param_1 + 0xd8)) &&
     (((*(uint *)(param_1 + 0x34) & 0x100) == 0 || (*(char *)(param_1 + 0x370) == '\0')))) {
    if ((*(uint *)(param_1 + 0x34) & 0x10) == 0) {
      FUN_101664c0(pfVar6,0x80,0x3f800000);
    }
    else {
      iVar5 = 0x80;
      do {
        iVar5 = iVar5 + -1;
        fVar10 = (float10)fsin(fVar11);
        *pfVar6 = (float)fVar10;
        fVar11 = fVar11 + (float10)0.024543693;
        pfVar6 = pfVar6 + 1;
      } while (iVar5 != 0);
    }
    *(undefined1 *)(param_1 + 0x370) = 1;
  }
  if ((*(byte *)(param_1 + 0x34) & 3) != 0) {
    cVar4 = FUN_10168700(param_1);
    if (cVar4 == '\0') {
      return;
    }
    pfVar6 = (float *)(param_1 + 0xb4);
    *pfVar6 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x3c);
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x44);
    fVar12 = *(float *)(param_1 + 0xd8);
    if (NAN(fVar12) || 0.5 < fVar12 == (fVar12 == 0.5)) {
      FUN_100181e0(pfVar6);
      uVar7 = FUN_10323720();
    }
    else {
      FUN_100181e0(pfVar6);
      uVar7 = FUN_10323720();
    }
    *(undefined4 *)(param_1 + 0xfc) = uVar7;
  }
  fVar12 = 0.0;
  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 == 0) {
    iVar5 = FUN_10166eb0(param_1 + 0x3c,param_1 + 0x48,0);
    if (iVar5 == 0) {
      return;
    }
    goto LAB_10168e0d;
  }
  if (iVar5 == 6) {
    param_2 = 1.4013e-45;
    if (1 < *(int *)(param_1 + 0x38)) {
      puVar8 = (uint *)(param_1 + 0x104);
      puVar9 = (undefined4 *)(param_1 + 0x4c);
      do {
        uVar1 = *puVar8;
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
        cVar4 = FUN_10166730(uVar7,puVar8[10],*(uint *)(param_1 + 0x34) >> 10 & 0xffffff01,
                             puVar9 + -1);
        if (cVar4 == '\0') {
          puVar9[-1] = puVar9[-4];
          *puVar9 = puVar9[-3];
          puVar9[1] = puVar9[-2];
        }
        param_2 = (float)((int)param_2 + 1);
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 3;
      } while ((int)param_2 < *(int *)(param_1 + 0x38));
    }
    goto LAB_10168e0d;
  }
  if ((iVar5 != 7) ||
     (fVar2 = *(float *)(param_1 + 0x36c) - *(float *)(param_1 + 0x368), fVar2 == 0.0))
  goto LAB_10168e0d;
  fVar3 = *(float *)(param_1 + 200) - *(float *)(PTR_DAT_104aa844 + 0xc);
  if (*(float *)(param_1 + 0xdc) <= fVar3) {
    fVar3 = 1.0;
LAB_10168c6c:
    fVar12 = fVar3;
  }
  else {
    if (*(float *)(param_1 + 0xdc) <= 0.0) {
      fVar3 = 1.0;
      goto LAB_10168c6c;
    }
    fVar3 = fVar3 / *(float *)(param_1 + 0xdc);
    if (fVar3 <= 1.0) {
      if (0.0 <= fVar3) goto LAB_10168c6c;
    }
    else {
      fVar12 = 1.0;
    }
  }
  fVar12 = (fVar2 * (1.0 - fVar12) + *(float *)(param_1 + 0x368)) * 0.5;
  pfVar6 = (float *)(param_1 + 0xb4);
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x54) - fVar12;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x48) = fVar12 + *(float *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
  *pfVar6 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x44);
  fVar12 = *(float *)(param_1 + 0xd8);
  if (NAN(fVar12) || 0.5 < fVar12 == (fVar12 == 0.5)) {
    FUN_100181e0(pfVar6);
    uVar7 = FUN_10323720();
    *(undefined4 *)(param_1 + 0xfc) = uVar7;
  }
  else {
    FUN_100181e0(pfVar6);
    uVar7 = FUN_10323720();
    *(undefined4 *)(param_1 + 0xfc) = uVar7;
  }
LAB_10168e0d:
  fVar12 = (*(float *)(param_1 + 200) - *(float *)(PTR_DAT_104aa844 + 0xc)) +
           *(float *)(param_1 + 0xc4);
  *(float *)(param_1 + 0xc0) = fVar12;
  if (fVar12 == 0.0) {
    fVar12 = 1.0;
  }
  else {
    fVar12 = *(float *)(param_1 + 0xc4) / fVar12;
  }
  *(float *)(param_1 + 0xc0) = fVar12;
  if (*(float *)(param_1 + 0xd4) == 0.0) {
    fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                (*(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0xb4) +
                                 *(float *)(param_1 + 0xb8) * *(float *)(param_1 + 0xb8) +
                                 *(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xbc));
    *(float *)(param_1 + 0xd4) = (float)fVar11;
  }
  return;
}



void __fastcall FUN_10168e90(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 4) == 0) || (fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10), fVar1 == 0.0)) {
    return;
  }
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 4);
  do {
    iVar2 = *(int *)(iVar4 + 0x2c);
    if (((*(uint *)(iVar4 + 0x34) & 0x4000) != 0) ||
       (*(float *)(PTR_DAT_104aa844 + 0xc) < *(float *)(iVar4 + 200))) {
      FUN_10168a30(iVar4,fVar1);
      FUN_101669c0();
      if (*(short *)(iVar4 + 8) != -1) {
        (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(short *)(iVar4 + 8));
      }
    }
    else if (iVar3 == 0) {
      *(int *)(param_1 + 4) = iVar2;
      FUN_10166c90(iVar4);
      iVar4 = iVar3;
    }
    else {
      *(int *)(iVar3 + 0x2c) = iVar2;
      FUN_10166c90(iVar4);
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
    iVar4 = iVar2;
  } while (iVar2 != 0);
  return;
}



void __fastcall FUN_10168f50(undefined4 *param_1)

{
  param_1[1] = IClientRenderable::vftable;
  *param_1 = Beam_t::vftable;
  param_1[1] = Beam_t::vftable;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  param_1[0x43] = 0xffffffff;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xdd] = 0x3f800000;
  param_1[0xd9] = 0;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  param_1[9] = 0;
  return;
}



int __thiscall FUN_10168fe0(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    iVar2 = FUN_10001310(0x378);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_10168f50();
      if (iVar2 != 0) goto LAB_10169023;
    }
    DevMsg("ERROR: failed to alloc Beam_t!\n");
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x2c);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
LAB_10169023:
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar2;
  if (param_2 == '\0') {
    *(undefined2 *)(iVar2 + 8) = 0xffff;
    return iVar2;
  }
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x10))(iVar2 + 4,1);
  return iVar2;
}



int FUN_10169060(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10168fe0(*(undefined1 *)(param_1 + 0x70));
  if ((iVar1 == 0) ||
     (*(undefined4 *)(iVar1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc),
     *(int *)(param_1 + 0x2c) < 0)) {
    return 0;
  }
  FUN_10166d20(iVar1,param_1);
  return iVar1;
}



int FUN_101690b0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((float)param_1[0x10] != 0.0) {
    if (param_1[1] != 0) {
      iVar2 = (**(code **)(*(int *)(param_1[1] + 4) + 0x28))();
      if ((iVar2 != 0) && (param_1[3] != 0)) {
        iVar2 = (**(code **)(*(int *)(param_1[3] + 4) + 0x28))();
        if (iVar2 != 0) goto LAB_101690f9;
      }
    }
    return 0;
  }
LAB_101690f9:
  param_1[5] = DAT_1056cff0;
  param_1[6] = DAT_1056cff4;
  param_1[7] = DAT_1056cff8;
  param_1[8] = DAT_1056cff0;
  param_1[9] = DAT_1056cff4;
  param_1[10] = DAT_1056cff8;
  iVar2 = FUN_10169060(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = *param_1;
  *(undefined4 *)(iVar2 + 0x34) = 3;
  *(uint *)(iVar2 + 0x30) = uVar1 & ((int)uVar1 < 0) - 1;
  if ((int *)param_1[1] == (int *)0x0) {
    *(undefined4 *)(iVar2 + 0x100) = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[1] + 8))();
    *(undefined4 *)(iVar2 + 0x100) = *puVar3;
  }
  *(uint *)(iVar2 + 0x128) = param_1[2];
  if ((int *)param_1[3] == (int *)0x0) {
    *(undefined4 *)(iVar2 + 0x104) = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 8))();
    *(undefined4 *)(iVar2 + 0x104) = *puVar3;
  }
  *(uint *)(iVar2 + 300) = param_1[4];
  *(float *)(iVar2 + 0xf8) = (float)(int)param_1[0x17];
  *(uint *)(iVar2 + 0xf4) = param_1[0x18];
  *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | param_1[0x1e];
  *(uint *)(iVar2 + 0xe0) = param_1[0x19];
  *(uint *)(iVar2 + 0xe4) = param_1[0x1a];
  *(uint *)(iVar2 + 0xe8) = param_1[0x1b];
  if ((float)param_1[0x10] == 0.0) {
    *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x4000;
  }
  FUN_10168a30(iVar2,0);
  return iVar2;
}



int FUN_10169210(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(float *)(param_1 + 0x40) != 0.0) {
    if ((*(int *)(param_1 + 4) != 0) &&
       (iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x28))(), iVar1 == 0)) {
      return 0;
    }
    if ((*(int *)(param_1 + 0xc) != 0) &&
       (iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x28))(), iVar1 == 0)) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x2c) == -1)) {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) == -1)) {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  iVar1 = FUN_10168fe0(*(undefined1 *)(param_1 + 0x70));
  if ((iVar1 == 0) ||
     (*(undefined4 *)(iVar1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc),
     *(int *)(param_1 + 0x2c) < 0)) {
    return 0;
  }
  FUN_10166d20(iVar1,param_1);
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 1;
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x100) = 0xffffffff;
    }
    else {
      puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 4) + 8))();
      *(undefined4 *)(iVar1 + 0x100) = *puVar3;
    }
    *(undefined4 *)(iVar1 + 0x128) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x14) = DAT_1056cff0;
    *(undefined4 *)(param_1 + 0x18) = DAT_1056cff4;
    *(undefined4 *)(param_1 + 0x1c) = DAT_1056cff8;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 2;
    if (*(int **)(param_1 + 0xc) == (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
    }
    else {
      puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc) + 8))();
      *(undefined4 *)(iVar1 + 0x104) = *puVar3;
    }
    *(undefined4 *)(iVar1 + 300) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x20) = DAT_1056cff0;
    *(undefined4 *)(param_1 + 0x24) = DAT_1056cff4;
    *(undefined4 *)(param_1 + 0x28) = DAT_1056cff8;
  }
  *(float *)(iVar1 + 0xf8) = (float)*(int *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(param_1 + 0x60);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | *(uint *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(param_1 + 0x6c);
  if (*(float *)(param_1 + 0x40) == 0.0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x4000;
  }
  FUN_10168a30(iVar1,0);
  return iVar1;
}



int FUN_101693e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(float *)(param_1 + 0x40) != 0.0) {
    iVar1 = FUN_10166eb0(param_1 + 0x14,param_1 + 0x20,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x2c) == -1)) {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) == -1)) {
    uVar2 = (**(code **)(*DAT_104f31b8 + 8))(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  iVar1 = FUN_10168fe0(*(undefined1 *)(param_1 + 0x70));
  if ((iVar1 == 0) ||
     (*(undefined4 *)(iVar1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc),
     *(int *)(param_1 + 0x2c) < 0)) {
    return 0;
  }
  FUN_10166d20(iVar1,param_1);
  *(float *)(iVar1 + 0xf8) = (float)*(int *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(param_1 + 0x60);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | *(uint *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(param_1 + 0x6c);
  if (*(float *)(param_1 + 0x40) == 0.0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x4000;
  }
  return iVar1;
}



int FUN_101694e0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10168fe0(*(undefined1 *)(param_1 + 0x1c));
  if ((iVar1 == 0) ||
     (*(undefined4 *)(iVar1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc), (int)param_1[0xb] < 0)
     ) {
    return 0;
  }
  FUN_10166d20(iVar1,param_1);
  *(undefined4 *)(iVar1 + 0x30) = *param_1;
  *(float *)(iVar1 + 0xf8) = (float)(int)param_1[0x17];
  *(undefined4 *)(iVar1 + 0xf4) = param_1[0x18];
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | param_1[0x1e];
  *(undefined4 *)(iVar1 + 0xe0) = param_1[0x19];
  *(undefined4 *)(iVar1 + 0xe4) = param_1[0x1a];
  *(undefined4 *)(iVar1 + 0xe8) = param_1[0x1b];
  if ((float)param_1[0x10] == 0.0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x4000;
  }
  return iVar1;
}



int FUN_10169580(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x14) = DAT_1056cff0;
  *(undefined4 *)(param_1 + 0x18) = DAT_1056cff4;
  *(undefined4 *)(param_1 + 0x1c) = DAT_1056cff8;
  *(undefined4 *)(param_1 + 0x20) = DAT_1056cff0;
  *(undefined4 *)(param_1 + 0x24) = DAT_1056cff4;
  *(undefined4 *)(param_1 + 0x28) = DAT_1056cff8;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  iVar1 = FUN_10168fe0(*(undefined1 *)(param_1 + 0x70));
  if ((iVar1 == 0) ||
     (*(undefined4 *)(iVar1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc),
     *(int *)(param_1 + 0x2c) < 0)) {
    return 0;
  }
  FUN_10166d20(iVar1,param_1);
  *(undefined4 *)(iVar1 + 0x30) = 4;
  *(undefined4 *)(iVar1 + 0x34) = 1;
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x100) = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 4) + 8))();
    *(undefined4 *)(iVar1 + 0x100) = *puVar2;
  }
  *(undefined4 *)(iVar1 + 0x128) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(param_1 + 0x60);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | *(uint *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(param_1 + 0x6c);
  FUN_10168a30(iVar1,0);
  return iVar1;
}



int FUN_10169690(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x84);
  iVar1 = FUN_10168fe0(*(undefined1 *)(param_1 + 0x70));
  if ((iVar1 == 0) ||
     (*(undefined4 *)(iVar1 + 200) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc),
     *(int *)(param_1 + 0x2c) < 0)) {
    return 0;
  }
  FUN_10166d20(iVar1,param_1);
  *(undefined4 *)(iVar1 + 0x30) = 7;
  *(undefined4 *)(iVar1 + 0x368) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(iVar1 + 0x36c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x84);
  *(float *)(iVar1 + 0xf8) = (float)*(int *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(param_1 + 0x60);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | *(uint *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(param_1 + 0x6c);
  if (*(float *)(param_1 + 0x40) == 0.0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x4000;
  }
  return iVar1;
}



int FUN_10169790(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(float *)(param_1 + 0x40) != 0.0) {
    if (*(int *)(param_1 + 4) != 0) {
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x28))();
      if ((iVar1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
        iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x28))();
        if (iVar1 != 0) goto LAB_101697d9;
      }
    }
    return 0;
  }
LAB_101697d9:
  *(undefined4 *)(param_1 + 0x14) = DAT_1056cff0;
  *(undefined4 *)(param_1 + 0x18) = DAT_1056cff4;
  *(undefined4 *)(param_1 + 0x1c) = DAT_1056cff8;
  *(undefined4 *)(param_1 + 0x20) = DAT_1056cff0;
  *(undefined4 *)(param_1 + 0x24) = DAT_1056cff4;
  *(undefined4 *)(param_1 + 0x28) = DAT_1056cff8;
  iVar1 = FUN_10169060(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x30) = 5;
  *(undefined4 *)(iVar1 + 0x34) = 3;
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x100) = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 4) + 8))();
    *(undefined4 *)(iVar1 + 0x100) = *puVar2;
  }
  *(undefined4 *)(iVar1 + 0x128) = *(undefined4 *)(param_1 + 8);
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc) + 8))();
    *(undefined4 *)(iVar1 + 0x104) = *puVar2;
  }
  *(undefined4 *)(iVar1 + 300) = *(undefined4 *)(param_1 + 0x10);
  *(float *)(iVar1 + 0xf8) = (float)*(int *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(param_1 + 0x60);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | *(uint *)(param_1 + 0x78);
  *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(param_1 + 0x6c);
  if (*(float *)(param_1 + 0x40) == 0.0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x4000;
  }
  FUN_10168a30(iVar1,0);
  return iVar1;
}



void __thiscall FUN_101698f0(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_3fc;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  float fStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  undefined1 local_398;
  undefined4 local_394;
  uint local_390;
  undefined1 local_378 [36];
  int iStack_354;
  float fStack_350;
  undefined4 uStack_348;
  uint uStack_344;
  int iStack_340;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  undefined4 uStack_284;
  float fStack_280;
  uint auStack_278 [10];
  undefined4 auStack_250 [147];
  undefined4 uStack_4;
  
  FUN_10168f50();
  uVar1 = FUN_1001cee0();
  local_408 = 0;
  local_394 = 0xffffffff;
  local_3d8 = 0;
  local_3d0 = 0;
  local_398 = 1;
  local_390 = 0;
  puVar2 = (undefined4 *)FUN_1001cf00();
  local_3f4 = *puVar2;
  local_3f0 = puVar2[1];
  local_3ec = puVar2[2];
  puVar2 = (undefined4 *)FUN_1001d0b0();
  local_3e8 = *puVar2;
  local_3fc = 0;
  local_3e4 = puVar2[1];
  local_404 = 0;
  local_3e0 = puVar2[2];
  local_3dc = FUN_100408f0();
  local_3cc = *(undefined4 *)(param_2 + 0x548);
  local_3d4 = *(undefined4 *)(param_2 + 0x4e0);
  local_3c8 = 0;
  local_3c4 = *(undefined4 *)(param_2 + 0x53c);
  local_3c0 = *(undefined4 *)(param_2 + 0x540);
  local_3bc = *(undefined4 *)(param_2 + 0x544);
  local_3b8 = *(undefined4 *)(param_2 + 0x54c);
  iVar3 = (**(code **)(*(int *)(param_2 + 4) + 0x38))();
  fStack_3b4 = (float)iVar3;
  uStack_3b0 = *(undefined4 *)(param_2 + 0x554);
  FUN_10166d20(local_378,&local_408);
  iStack_3ac = FUN_10323720();
  uStack_284 = *(undefined4 *)(param_2 + 0x4c8);
  fStack_298 = (float)*(byte *)(param_2 + 0x58);
  fStack_294 = (float)*(byte *)(param_2 + 0x59);
  fStack_290 = (float)*(byte *)(param_2 + 0x5a);
  fStack_280 = (float)iStack_3ac;
  uStack_344 = uStack_344 | local_390;
  if (*(int *)(param_2 + 0x4e0) < 1) {
    iStack_354 = 0;
  }
  else {
    fStack_350 = (*(float *)(param_2 + 0x548) / *(float *)(param_2 + 0x540)) *
                 *(float *)(param_2 + 0x53c) + 1.0;
    if (fStack_350 <= 8.0) {
      if (fStack_350 < 1.0) {
        iStack_354 = param_2 + 0x4dc;
        fStack_350 = 1.0;
        goto LAB_10169ae3;
      }
    }
    else {
      fStack_350 = 8.0;
    }
    iStack_354 = param_2 + 0x4dc;
  }
LAB_10169ae3:
  switch(uVar1) {
  case 1:
    auStack_278[0] = *(uint *)(param_2 + 0x4ec);
    auStack_250[0] = *(undefined4 *)(param_2 + 0x514);
    auStack_278[1] = *(undefined4 *)(param_2 + 0x4f0);
    auStack_250[1] = *(undefined4 *)(param_2 + 0x518);
    uStack_348 = 0;
    uStack_344 = 0;
    iVar3 = FUN_101b1450();
    if (iVar3 != 0) {
      uStack_344 = 1;
    }
    iVar3 = FUN_101b1450();
    if (iVar3 != 0) {
      uStack_344 = uStack_344 | 2;
    }
    iStack_340 = *(int *)(param_2 + 0x4d8);
    break;
  case 2:
    auStack_278[0] = *(uint *)(param_2 + 0x4ec);
    auStack_250[0] = *(undefined4 *)(param_2 + 0x514);
    auStack_278[1] = *(undefined4 *)(param_2 + 0x4f0);
    auStack_250[1] = *(undefined4 *)(param_2 + 0x518);
    iStack_340 = *(int *)(param_2 + 0x4d8);
    uStack_348 = 0;
    uStack_344 = 3;
    break;
  case 4:
    iStack_340 = *(int *)(param_2 + 0x4d8);
    iVar3 = 0;
    uStack_348 = 6;
    uStack_344 = 3;
    if (0 < iStack_340) {
      puVar2 = (undefined4 *)(param_2 + 0x514);
      do {
        auStack_278[iVar3] = puVar2[-10];
        auStack_250[iVar3] = *puVar2;
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < iStack_340);
    }
    break;
  case 5:
    auStack_278[0] = *(uint *)(param_2 + 0x4ec);
    auStack_250[0] = *(undefined4 *)(param_2 + 0x514);
    auStack_278[1] = *(undefined4 *)(param_2 + 0x4f0);
    auStack_250[1] = *(undefined4 *)(param_2 + 0x518);
    iStack_340 = *(int *)(param_2 + 0x4d8);
    uStack_348 = 8;
    uStack_344 = 3;
  }
  uVar4 = FUN_1001cef0();
  uStack_344 = uStack_344 | uVar4 & 0x2f0;
  if ((((auStack_278[0] != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (auStack_278[0] & 0xfff) * 0x10 + 4) + 4) ==
