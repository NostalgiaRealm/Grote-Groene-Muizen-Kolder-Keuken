
/* ==== FUN_13a8_0f1c @ 13a8:0f1c ==== 
 * signature: undefined __stdcall16far FUN_13a8_0f1c(void)
 * body: 13a8:0f1c-13a8:0fe8;13a8:0fea-13a8:1000;13a8:1002-13a8:1018
 */

void __stdcall16far FUN_13a8_0f1c(int param_1,undefined2 param_2,undefined1 param_3)

{
  char cVar1;
  long lVar2;
  undefined4 *puVar3;
  
  lVar2 = FUN_1018_0dfe(10,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  cVar1 = FUN_1020_0f0a(*(undefined2 *)(param_1 + 0x18),
                        CONCAT22((int)((ulong)*(undefined4 *)(param_1 + 0x10) >> 0x10),
                                 (int)*(undefined4 *)(param_1 + 0x10) + 0x1444));
  if ((lVar2 != 0) && (cVar1 != '\0')) {
    FUN_13a8_0a38(0,lVar2);
    return;
  }
  puVar3 = (undefined4 *)FUN_13a8_0ca2(param_1,param_2);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_13a8_0a38(cVar1 == '\0',puVar3);
    if (*(char *)((int)*puVar3 + 8) != '\0') {
      *(undefined1 *)((int)*puVar3 + 8) = 0;
      if (*(int *)((int)*puVar3 + 0x14) < 0) {
        FUN_13a8_1578(puVar3);
      }
      else {
        FUN_13a8_1540(puVar3);
      }
    }
    if (*(int *)*puVar3 == 0) {
      FUN_1440_18ce(param_1,param_2,param_3,puVar3);
      return;
    }
    if (*(int *)*puVar3 != 1) {
      return;
    }
    FUN_13c0_229a(param_1,param_2,param_3,puVar3);
  }
  return;
}


