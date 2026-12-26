
/* ==== FUN_004cbda0 @ 004cbda0 ==== 
 * signature: undefined4 * __stdcall FUN_004cbda0(int param_1, int param_2, int * param_3)
 * body: 004cbda0-004cbe2c
 */

undefined4 * FUN_004cbda0(int param_1,int param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_3 = 0;
  if (param_2 < 1) {
    param_2 = 10;
  }
  iVar6 = param_2 + 1;
  iVar4 = FUN_00410d10(*(uint **)(param_1 + 8));
  iVar3 = iVar6;
  if (iVar4 < 0xc60) {
    return (undefined4 *)0x0;
  }
  while (iVar2 = iVar3, iVar4 / iVar6 < 0xc60) {
    if (iVar2 < 1) {
      return (undefined4 *)0x0;
    }
    iVar3 = iVar2 + -1;
    iVar6 = iVar2;
  }
  if (iVar2 < 1) {
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)FUN_00410fa0(6,1);
  puVar1 = (undefined2 *)*puVar5;
  *puVar1 = 7;
  *(undefined1 *)(puVar1 + 1) = 1;
  *(undefined1 *)((int)puVar1 + 3) = 0;
  puVar1[2] = 1;
  *param_3 = iVar4 / iVar6;
  return puVar5;
}


