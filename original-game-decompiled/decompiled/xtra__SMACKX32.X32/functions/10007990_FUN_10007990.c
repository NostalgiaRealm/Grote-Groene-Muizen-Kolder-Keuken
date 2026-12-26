
/* ==== FUN_10007990 @ 10007990 ==== 
 * signature: undefined4 __cdecl FUN_10007990(int param_1, int param_2)
 * body: 10007990-10007a54
 */

undefined4 __cdecl FUN_10007990(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined4 local_7e [31];
  
  local_80 = DAT_10017c08;
  iVar1 = *(int *)(param_1 + 4);
  puVar5 = local_7e;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  local_88 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_84 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x44))(piVar2,&local_88,&local_80,0x7f);
  uVar3 = FUN_10003c30(&stack0xffffff70);
  *(uint *)(iVar1 + 0x54) = uVar3;
  if (*(char *)(iVar1 + 0xfe) == '\0') {
    if (*(uint *)(iVar1 + 0x54) == 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0x80800000;
    }
    else if ((*(uint *)(iVar1 + 0x54) & 1) != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0x80400000;
    }
  }
  else if (uVar3 != 0x80000000) {
    if ((uVar3 & 0x800000) == 0) {
      if ((uVar3 & 0x400000) != 0) {
        *(undefined4 *)(iVar1 + 0x54) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
  }
  return 0;
}


