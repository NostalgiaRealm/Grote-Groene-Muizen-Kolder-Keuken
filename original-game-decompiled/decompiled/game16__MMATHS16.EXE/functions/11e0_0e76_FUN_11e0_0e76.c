
/* ==== FUN_11e0_0e76 @ 11e0:0e76 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0e76(void)
 * body: 11e0:0e76-11e0:0eef
 */

long * __stdcall16far FUN_11e0_0e76(int param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if (0 < param_1) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((param_1 <= *(int *)(iVar2 + 8)) && (0 < param_2)) &&
       (param_2 <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)(param_1 * 0x18 + iVar2 + 8) * 0x166 + 0xe))) {
      uVar4 = FUN_1010_0122(param_1,param_2);
      plVar1 = (long *)*(long *)((int)uVar4 + 0x14);
      if ((plVar1 != (long *)0x0) && (*plVar1 != 0)) {
        return plVar1;
      }
    }
  }
  return (long *)0x0;
}


