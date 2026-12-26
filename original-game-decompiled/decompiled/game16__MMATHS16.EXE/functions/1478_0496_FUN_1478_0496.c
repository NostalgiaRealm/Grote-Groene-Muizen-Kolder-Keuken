
/* ==== FUN_1478_0496 @ 1478:0496 ==== 
 * signature: undefined __cdecl16far FUN_1478_0496(void)
 * body: 1478:0496-1478:04c6
 */

undefined2 __cdecl16far FUN_1478_0496(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = *(undefined4 *)((int)param_1 + 4);
  puVar5 = (undefined4 *)((int)uVar3 + 0x18);
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  return 0;
}


