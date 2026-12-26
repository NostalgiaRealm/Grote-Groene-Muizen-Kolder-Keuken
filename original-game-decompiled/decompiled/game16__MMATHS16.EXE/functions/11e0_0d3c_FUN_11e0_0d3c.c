
/* ==== FUN_11e0_0d3c @ 11e0:0d3c ==== 
 * signature: undefined __stdcall16far FUN_11e0_0d3c(void)
 * body: 11e0:0d3c-11e0:0d84;11e0:0d86-11e0:0dce
 */

int __stdcall16far FUN_11e0_0d3c(uint param_1,int param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  iVar3 = DAT_1610_07f6;
  if (((param_2 == 0) && ((param_1 & 0x8000) != 0)) &&
     (lVar2 = *(long *)(param_1 * 4 + 0x6ca8), lVar2 != 0)) {
    uVar4 = (undefined2)((ulong)lVar2 >> 0x10);
    if (*(int *)((int)lVar2 + 8) != 0) {
      return *(int *)((int)lVar2 + 8);
    }
  }
  if (((param_2 == 0) && (param_1 != 0x7fff)) &&
     (((param_1 & 0x8000) == 0 &&
      ((puVar5 = (undefined4 *)FUN_1328_00aa(param_1), puVar5 != (undefined4 *)0x0 &&
       (iVar1 = *(int *)((int)*puVar5 + 0x36), iVar1 != 0)))))) {
    iVar3 = iVar1;
  }
  return iVar3;
}


