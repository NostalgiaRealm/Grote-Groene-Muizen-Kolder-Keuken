
/* ==== FUN_1580_0056 @ 1580:0056 ==== 
 * signature: undefined __stdcall16far FUN_1580_0056(void)
 * body: 1580:0056-1580:00a0
 */

void __stdcall16far FUN_1580_0056(long param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar1 = (int)DAT_1610_29f0;
  if (*(long *)(iVar1 + 0x82) <= param_2) {
    if (*(int *)(iVar1 + 0x80) != *(int *)((int)DAT_1610_29f8 + 0x16f4)) {
      *(long *)(iVar1 + 0x82) = param_1 + param_2;
      *(undefined2 *)((int)DAT_1610_29f0 + 0x80) = *(undefined2 *)((int)DAT_1610_29f8 + 0x16f4);
    }
  }
  return;
}


