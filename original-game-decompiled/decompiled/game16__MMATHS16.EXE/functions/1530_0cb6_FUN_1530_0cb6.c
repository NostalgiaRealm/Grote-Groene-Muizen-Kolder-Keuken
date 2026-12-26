
/* ==== FUN_1530_0cb6 @ 1530:0cb6 ==== 
 * signature: undefined __stdcall16far FUN_1530_0cb6(void)
 * body: 1530:0cb6-1530:0d06
 */

void __stdcall16far FUN_1530_0cb6(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1068_082c(1,10);
  if (puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)*puVar4;
    uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar2 = (undefined2 *)puVar1;
    *puVar1 = 0x5960;
    puVar2[1] = 0x1608;
    *(undefined4 *)(puVar2 + 2) = 1;
    puVar2[4] = param_3;
    *param_1 = 6;
    *(undefined4 **)(param_1 + 1) = (undefined4 *)puVar4;
    *(undefined2 *)((int)param_1 + 6) = (int)((ulong)puVar4 >> 0x10);
  }
  return;
}


