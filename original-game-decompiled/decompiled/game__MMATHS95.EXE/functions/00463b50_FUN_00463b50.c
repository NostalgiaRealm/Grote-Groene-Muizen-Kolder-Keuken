
/* ==== FUN_00463b50 @ 00463b50 ==== 
 * signature: undefined4 * __stdcall FUN_00463b50(int param_1)
 * body: 00463b50-00463b91
 */

undefined4 * FUN_00463b50(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar2 = (undefined4 *)FUN_00410fa0((param_1 + 1) * 0x10,1);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined2 *)*puVar2;
  *puVar1 = 0xc;
  puVar1[1] = 0xc;
  *(int *)(puVar1 + 2) = param_1;
  *(undefined4 *)(puVar1 + 4) = 0;
  return puVar2;
}


