
/* ==== FUN_13f8_0a1e @ 13f8:0a1e ==== 
 * signature: undefined __stdcall16far FUN_13f8_0a1e(void)
 * body: 13f8:0a1e-13f8:0a61
 */

undefined2 __stdcall16far FUN_13f8_0a1e(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  long lVar5;
  
  lVar5 = FUN_1010_02c0(param_1);
  uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
  if (lVar5 != 0) {
    puVar1 = (undefined4 *)*(int *)((int)lVar5 + 0x10);
    iVar2 = *(int *)((int)lVar5 + 0x12);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      uVar3 = *puVar1;
      return *(undefined2 *)((int)uVar3 + 0x5e);
    }
  }
  return 0;
}


