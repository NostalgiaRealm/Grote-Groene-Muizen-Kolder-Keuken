
/* ==== FUN_1000b130 @ 1000b130 ==== 
 * signature: uint __cdecl FUN_1000b130(int param_1)
 * body: 1000b130-1000b32c
 */

uint __cdecl FUN_1000b130(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint lDistanceToMove;
  
  if (*(int *)(param_1 + 0x374) == 0) {
    puVar6 = (undefined4 *)(param_1 + 0x6c);
    for (iVar5 = 0xc1; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    iVar5 = *(int *)(param_1 + 0x444);
    if ((iVar5 != -1) && (*(int *)(*(int *)(param_1 + 0x428 + iVar5 * 4) + 0x2c) != 0)) {
      iVar2 = 1;
      uVar7 = iVar5 + 1;
      if (uVar7 < 7) {
        piVar3 = (int *)(param_1 + 0x428 + uVar7 * 4);
        iVar5 = 7 - uVar7;
        do {
          if (*piVar3 != 0) {
            iVar2 = iVar2 + 1;
          }
          piVar3 = piVar3 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (iVar2 == DAT_10018790) {
        piVar3 = (int *)(param_1 + 0x428);
        iVar5 = 7;
        do {
          puVar6 = (undefined4 *)*piVar3;
          if (puVar6 != (undefined4 *)0x0) {
            (*DAT_10019768)(puVar6);
            puVar6[4] = 0;
            puVar6[3] = *puVar6;
            puVar6[2] = *puVar6;
            puVar6[10] = puVar6[10] - puVar6[8];
            puVar6[9] = 0;
            puVar6[8] = 0;
            puVar6[0xb] = 0;
          }
          piVar3 = piVar3 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
  }
  iVar2 = 0;
  iVar5 = *(int *)(param_1 + 0x374);
  if (iVar5 != 0) {
    piVar3 = *(int **)(param_1 + 0x3dc);
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + iVar1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d0) + iVar2;
    return 0;
  }
  uVar7 = *(uint *)(param_1 + 0x468);
  lDistanceToMove = iVar2 + *(int *)(param_1 + 0x3cc);
  if ((lDistanceToMove < uVar7) || (uVar7 + *(int *)(param_1 + 0x460) < lDistanceToMove)) {
    iVar5 = *(int *)(param_1 + 0x450);
    *(int *)(param_1 + 0x45c) = iVar5;
    *(int *)(param_1 + 0x458) = iVar5;
    *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + iVar5;
    *(undefined4 *)(param_1 + 0x460) = 0;
    SetFilePointer(*(HANDLE *)(param_1 + 0x3b0),lDistanceToMove,(PLONG)0x0,0);
    if ((lDistanceToMove & 0xfff) != 0) {
      *(undefined4 *)(param_1 + 0x450) = 0;
      uVar7 = FUN_1000aae0(param_1,*(undefined4 **)(param_1 + 0x458),
                           0x1000 - (lDistanceToMove & 0xfff));
      *(uint *)(param_1 + 0x45c) = *(int *)(param_1 + 0x45c) + uVar7;
      *(uint *)(param_1 + 0x460) = uVar7;
      *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x458);
    }
  }
  else {
    uVar4 = (lDistanceToMove - uVar7) + *(int *)(param_1 + 0x458);
    *(uint *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) - (lDistanceToMove - uVar7);
    *(uint *)(param_1 + 0x458) = uVar4;
    if (*(uint *)(param_1 + 0x454) <= uVar4) {
      *(uint *)(param_1 + 0x458) = (uVar4 - *(uint *)(param_1 + 0x454)) + *(int *)(param_1 + 0x450);
      *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + *(int *)(param_1 + 0x450);
    }
  }
  *(uint *)(param_1 + 0x468) = lDistanceToMove;
  uVar7 = FUN_1000ad90(param_1);
  return uVar7;
}


