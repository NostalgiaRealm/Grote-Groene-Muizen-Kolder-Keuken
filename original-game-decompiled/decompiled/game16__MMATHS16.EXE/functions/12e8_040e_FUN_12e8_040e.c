
/* ==== FUN_12e8_040e @ 12e8:040e ==== 
 * signature: undefined __stdcall16far FUN_12e8_040e(void)
 * body: 12e8:040e-12e8:044a
 */

void __stdcall16far FUN_12e8_040e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_12e8_0454((undefined4 *)CONCAT22(uVar2,(undefined4 *)(iVar1 + 4)));
  FUN_1298_07aa(CONCAT22(uVar2,iVar1 + 8));
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 4);
  return;
}


