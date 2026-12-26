
/* ==== FUN_10d0_0018 @ 10d0:0018 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0018(void)
 * body: 10d0:0018-10d0:006e
 */

void __stdcall16far FUN_10d0_0018(undefined2 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*(undefined4 *)0x87ac;
  iVar1 = ((int *)piVar2)[1];
  iVar3 = *piVar2 + *(int *)0x8830 * 0xe;
  *(undefined2 *)(iVar3 + 0x14) = 0x196;
  *(undefined2 *)(iVar3 + 0x16) = 0x1068;
  *(undefined2 *)(iVar3 + 0x1e) = param_1;
  FUN_1068_0196();
  return;
}


