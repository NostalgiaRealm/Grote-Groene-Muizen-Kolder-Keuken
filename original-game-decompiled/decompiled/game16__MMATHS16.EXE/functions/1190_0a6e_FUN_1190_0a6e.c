
/* ==== FUN_1190_0a6e @ 1190:0a6e ==== 
 * signature: undefined __stdcall16far FUN_1190_0a6e(void)
 * body: 1190:0a6e-1190:0adc
 */

void __stdcall16far FUN_1190_0a6e(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  if (*(int *)((int)*(undefined4 *)(param_1 + 0x6e) + 8) != 0) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x6e) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_1 + 0x6e);
    uVar3 = *(undefined2 *)(iVar1 + 8);
    iVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 10));
    if (iVar1 != 0) {
      DELETEOBJECT((uint *)&UINT_1610_1740,iVar1,uVar3);
    }
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x6e) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_1 + 0x6e);
    uVar3 = *(undefined2 *)(iVar1 + 8);
    SELECTPALETTE((uint *)&UINT_1610_1740,0,*(undefined2 *)(iVar1 + 0xc));
    DELETEDC((uint *)&UINT_1610_1740,*(undefined2 *)((int)*(undefined4 *)(param_1 + 0x6e) + 8),uVar3
            );
    *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x6e) + 8) = 0;
  }
  return;
}


