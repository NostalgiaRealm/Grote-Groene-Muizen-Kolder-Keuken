
/* ==== FUN_11f8_16e8 @ 11f8:16e8 ==== 
 * signature: undefined __stdcall16far FUN_11f8_16e8(void)
 * body: 11f8:16e8-11f8:1745
 */

void __stdcall16far FUN_11f8_16e8(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1068_082c(1,0xc);
  if (puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)*puVar4;
    uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar2 = (undefined2 *)puVar1;
    *puVar1 = 0x5900;
    puVar2[1] = 0x1608;
    *(undefined4 *)(puVar2 + 2) = 1;
    *(undefined4 *)(puVar2 + 4) = *param_3;
    *param_1 = 6;
    *(undefined4 **)(param_1 + 1) = (undefined4 *)puVar4;
    *(undefined2 *)((int)param_1 + 6) = (int)((ulong)puVar4 >> 0x10);
  }
  return;
}


