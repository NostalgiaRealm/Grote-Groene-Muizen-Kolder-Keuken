
/* ==== FUN_004cb3c0 @ 004cb3c0 ==== 
 * signature: undefined __stdcall FUN_004cb3c0(undefined2 * param_1)
 * body: 004cb3c0-004cb40c
 */

void FUN_004cb3c0(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  bool bVar5;
  
  puVar4 = &DAT_0050fee8;
  FID_conflict__memcpy(&DAT_0050fee8,param_1,0x80);
  puVar2 = param_1 + 0x40;
  iVar3 = 0x3f;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    *param_1 = uVar1;
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1[1] = uVar1;
    param_1 = param_1 + 2;
    bVar5 = iVar3 != 0;
    iVar3 = iVar3 + -1;
  } while (bVar5);
  return;
}


