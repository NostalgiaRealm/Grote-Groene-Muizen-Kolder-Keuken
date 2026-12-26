
/* ==== FUN_0042f150 @ 0042f150 ==== 
 * signature: undefined __stdcall FUN_0042f150(int * param_1)
 * body: 0042f150-0042f19a
 */

void FUN_0042f150(int *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  
  puVar1 = (undefined4 *)*param_1;
  uVar3 = FUN_00421bc0(*puVar1);
  *puVar1 = uVar3;
  sVar6 = 0;
  psVar5 = (short *)(*(int *)*param_1 + *param_1);
  sVar2 = FUN_00421b20(*psVar5);
  *psVar5 = sVar2;
  if (-1 < sVar2) {
    do {
      iVar4 = (int)sVar6;
      sVar6 = sVar6 + 1;
      uVar3 = FUN_00421bc0(*(undefined4 *)(psVar5 + iVar4 * 2 + 1));
      *(undefined4 *)(psVar5 + iVar4 * 2 + 1) = uVar3;
    } while (sVar6 <= *psVar5);
  }
  return;
}


