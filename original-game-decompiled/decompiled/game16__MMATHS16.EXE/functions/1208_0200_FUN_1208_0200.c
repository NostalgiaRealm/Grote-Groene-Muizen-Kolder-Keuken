
/* ==== FUN_1208_0200 @ 1208:0200 ==== 
 * signature: undefined __stdcall16far FUN_1208_0200(void)
 * body: 1208:0200-1208:024e;1208:0250-1208:0257
 */

long * __stdcall16far FUN_1208_0200(long param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
  iVar3 = (int)DAT_1610_083e;
  plVar1 = (long *)(*(int *)(iVar3 + 0x1aa) + *(int *)(iVar3 + 0x1ae) + 2);
  iVar2 = 0;
  if (-1 < *(int *)(iVar3 + 0x1b6)) {
    do {
      if (*plVar1 == param_1) {
        return (long *)CONCAT22(*(undefined2 *)(iVar3 + 0x1ac),plVar1);
      }
      plVar1 = plVar1 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)(iVar3 + 0x1b6));
  }
  return (long *)0x0;
}


