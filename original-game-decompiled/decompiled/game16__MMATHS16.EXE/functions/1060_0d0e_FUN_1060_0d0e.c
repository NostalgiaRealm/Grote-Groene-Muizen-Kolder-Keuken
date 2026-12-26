
/* ==== FUN_1060_0d0e @ 1060:0d0e ==== 
 * signature: undefined __stdcall16far FUN_1060_0d0e(void)
 * body: 1060:0d0e-1060:0d6c
 */

uint __stdcall16far FUN_1060_0d0e(undefined2 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  
  piVar5 = (int *)FUN_1010_02c0(param_2);
  piVar1 = (int *)piVar5;
  if (piVar5 != (int *)0x0) {
    piVar1 = (int *)*piVar5;
    iVar3 = ((int *)piVar5)[1];
    if (iVar3 != 0 || piVar1 != (int *)0x0) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)piVar1 >> 0x10);
      iVar3 = (int)*(undefined4 *)piVar1;
      piVar1 = (int *)*(undefined2 *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      if (iVar3 != 0 || piVar1 != (int *)0x0) {
        uVar2 = FUN_1060_0df0(param_1,piVar1,iVar3,DAT_1610_29fc);
        return uVar2;
      }
    }
  }
  return (uint)piVar1 & 0xff00;
}


