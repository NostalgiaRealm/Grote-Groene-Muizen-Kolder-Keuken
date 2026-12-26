
/* ==== FUN_1510_1e72 @ 1510:1e72 ==== 
 * signature: undefined __stdcall16far FUN_1510_1e72(void)
 * body: 1510:1e72-1510:1ebc
 */

undefined4 * __stdcall16far FUN_1510_1e72(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1068_082c(1,0x10);
  if (puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)*puVar4;
    uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar2 = (undefined2 *)puVar1;
    *puVar1 = 0x52c;
    puVar2[1] = 0x1590;
    *(undefined4 *)(puVar2 + 2) = param_2;
    *(undefined4 *)(puVar2 + 4) = param_1;
    *(undefined4 *)(puVar2 + 6) = 0;
  }
  return puVar4;
}


