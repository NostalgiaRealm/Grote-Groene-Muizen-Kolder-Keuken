
/* ==== thunk_FUN_10a0_0e2c @ 10a0:0df6 ==== 
 * signature: undefined __stdcall16far thunk_FUN_10a0_0e2c(void)
 * body: 10a0:0df6-10a0:0df8
 * thunk to: FUN_10a0_0e2c
 */

undefined2 __stdcall16far thunk_FUN_10a0_0e2c(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if ((*(int *)(unaff_BP + -4) < 0) || (iVar3 = FUN_10a0_0e70(), iVar3 < *(int *)(unaff_BP + -4))) {
    puVar1 = (undefined2 *)*(undefined2 *)(unaff_BP + 6);
    uVar2 = *(undefined2 *)(unaff_BP + 8);
    FUN_1500_64c2(*puVar1,puVar1[1],puVar1[2],puVar1[3],0x48);
    *(undefined2 *)(unaff_BP + -4) = 0;
  }
  return *(undefined2 *)(unaff_BP + -4);
}


