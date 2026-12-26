
/* ==== FUN_004f3fc0 @ 004f3fc0 ==== 
 * signature: undefined __stdcall FUN_004f3fc0(int * param_1)
 * body: 004f3fc0-004f400e
 */

void FUN_004f3fc0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  short *psVar5;
  
  sVar4 = 0;
  psVar5 = (short *)(*(int *)*param_1 + *param_1);
  if (-1 < *psVar5) {
    do {
      iVar2 = (int)sVar4;
      sVar4 = sVar4 + 1;
      uVar3 = FUN_00421bc0(*(undefined4 *)(psVar5 + iVar2 * 2 + 1));
      *(undefined4 *)(psVar5 + iVar2 * 2 + 1) = uVar3;
    } while (sVar4 <= *psVar5);
  }
  sVar4 = FUN_00421b20(*psVar5);
  *psVar5 = sVar4;
  puVar1 = (undefined4 *)*param_1;
  uVar3 = FUN_00421bc0(*puVar1);
  *puVar1 = uVar3;
  return;
}


