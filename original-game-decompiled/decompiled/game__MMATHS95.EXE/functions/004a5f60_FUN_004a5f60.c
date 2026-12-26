
/* ==== FUN_004a5f60 @ 004a5f60 ==== 
 * signature: undefined __stdcall FUN_004a5f60(int * param_1)
 * body: 004a5f60-004a60f8
 */

void FUN_004a5f60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  piVar1 = *(int **)((int)param_1 + 10);
  iVar2 = *param_1;
  piVar3 = (int *)piVar1[1];
  iVar4 = *piVar1;
  if (iVar4 < 0x262) {
    if (iVar4 == 0x261) {
      if (piVar1[2] == 0) {
        FUN_0043bd60((int)*(char *)(iVar2 + 0x32),piVar3);
        return;
      }
      iVar4 = FUN_0043bd30(piVar3,&local_4);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar2 + 0x32) = (undefined1)local_4;
        return;
      }
    }
    else {
      if (iVar4 != 0x14d) {
LAB_004a5f9e:
        if (piVar1[2] == 0) {
          FUN_004b9f40(*(int **)(iVar2 + 0x18),iVar4,piVar3);
          return;
        }
        FUN_004b9f70(*(int **)(iVar2 + 0x18),iVar4,piVar3);
        return;
      }
      if (piVar1[2] == 0) {
        FUN_0043bd60((int)*(short *)(iVar2 + 0x34),piVar3);
        return;
      }
      iVar4 = FUN_0043bd30(piVar3,&local_4);
      if (iVar4 == 0) {
        if (local_4 < 0) {
          local_4 = 0;
        }
        if (32000 < local_4) {
          local_4 = 32000;
        }
        *(short *)(iVar2 + 0x34) = (short)local_4;
        return;
      }
    }
  }
  else if (iVar4 == 0x262) {
    if (piVar1[2] == 0) {
      FUN_0043bd60((uint)((*(byte *)(iVar2 + 0x33) & 1) == 0),piVar3);
      return;
    }
    iVar4 = FUN_0043bd30(piVar3,&local_4);
    if (iVar4 == 0) {
      if (local_4 != 0) {
        *(byte *)(iVar2 + 0x33) = *(byte *)(iVar2 + 0x33) & 0xfe;
        return;
      }
      *(byte *)(iVar2 + 0x33) = *(byte *)(iVar2 + 0x33) | 1;
      return;
    }
  }
  else {
    if (iVar4 != 0x263) goto LAB_004a5f9e;
    if (piVar1[2] == 0) {
      FUN_0043bd60((uint)*(byte *)(iVar2 + 0x31),piVar3);
    }
    else {
      iVar4 = FUN_0043bd30(piVar3,&local_4);
      if (iVar4 == 0) {
        if (local_4 < 1) {
          local_4 = 1;
        }
        if (0x80 < local_4) {
          local_4 = 0x80;
        }
        *(undefined1 *)(iVar2 + 0x31) = (undefined1)local_4;
        return;
      }
    }
  }
  return;
}


