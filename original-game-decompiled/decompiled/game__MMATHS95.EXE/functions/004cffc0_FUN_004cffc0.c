
/* ==== FUN_004cffc0 @ 004cffc0 ==== 
 * signature: undefined __stdcall FUN_004cffc0(undefined4 param_1, undefined4 * param_2)
 * body: 004cffc0-004d0003
 */

void FUN_004cffc0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x10) != (int *)0x0)) {
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined4 **)(iVar1 + 0x14) = param_2;
    FUN_00423160(param_2,*(int **)(iVar1 + 0x10));
    FUN_00443200(param_1,'\x01');
  }
  FUN_00438540(param_1);
  return;
}


