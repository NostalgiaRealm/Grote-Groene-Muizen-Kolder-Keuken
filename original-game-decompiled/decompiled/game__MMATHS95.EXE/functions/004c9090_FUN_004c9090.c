
/* ==== FUN_004c9090 @ 004c9090 ==== 
 * signature: undefined __stdcall FUN_004c9090(short param_1, undefined4 param_2)
 * body: 004c9090-004c90f6
 */

void FUN_004c9090(short param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  undefined2 uStack_2;
  
  if (*(int *)(DAT_005125f0 + 0x30) != 0) {
    sVar3 = 1;
    do {
      puVar1 = (uint *)(sVar3 * 0x10 + -0xc + **(int **)(DAT_005125f0 + 0x30));
      uVar2 = *puVar1;
      uStack_2 = (short)(uVar2 >> 0x10);
      if ((uStack_2 != 0) && (uStack_2 != -1)) {
        uVar2 = FUN_004ca960(param_1,param_2,uVar2);
        *puVar1 = uVar2;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 9);
  }
  return;
}


