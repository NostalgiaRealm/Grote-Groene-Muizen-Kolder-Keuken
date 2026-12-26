
/* ==== FUN_004c9fa0 @ 004c9fa0 ==== 
 * signature: undefined __stdcall FUN_004c9fa0(undefined4 * param_1)
 * body: 004c9fa0-004c9fd2
 */

void FUN_004c9fa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *puVar1 = 0x14;
  puVar1[1] = 0x14;
  puVar1[2] = 0;
  *(undefined2 *)(puVar1 + 3) = 7;
  *(undefined2 *)((int)puVar1 + 0xe) = 0x18;
  *(undefined2 *)(puVar1 + 4) = 0x32;
  *(undefined1 *)((int)puVar1 + 0x12) = 0;
  *(undefined1 *)((int)puVar1 + 0x13) = 0;
  return;
}


