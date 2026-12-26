
/* ==== FUN_1468_0e66 @ 1468:0e66 ==== 
 * signature: undefined __cdecl16far FUN_1468_0e66(void)
 * body: 1468:0e66-1468:0e96
 */

undefined2 __cdecl16far FUN_1468_0e66(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = *(undefined4 *)((int)param_1 + 4);
  puVar5 = (undefined4 *)((int)uVar3 + 0x18);
  for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  return 0;
}


