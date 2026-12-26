
/* ==== FUN_004e3380 @ 004e3380 ==== 
 * signature: undefined __stdcall FUN_004e3380(void)
 * body: 004e3380-004e33ef
 */

void FUN_004e3380(void)

{
  undefined4 *puVar1;
  int local_8;
  int *local_4;
  
  local_4 = (int *)FUN_00410fa0(0x42,3);
  if (local_4 == (int *)0x0) {
    FUN_004ddfe0(2);
    return;
  }
  puVar1 = (undefined4 *)*local_4;
  *puVar1 = &PTR_FUN_0051b658;
  puVar1[1] = 1;
  *(undefined1 *)(puVar1 + 2) = 0x10;
  *(undefined1 *)((int)puVar1 + 0x12) = 0xff;
  *(undefined2 *)((int)puVar1 + 10) = 1;
  *(undefined2 *)(puVar1 + 3) = 1;
  *(undefined2 *)((int)puVar1 + 0x16) = 100;
  *(undefined2 *)(puVar1 + 5) = 100;
  *(undefined2 *)((int)puVar1 + 0x1a) = 100;
  *(undefined2 *)(puVar1 + 6) = 100;
  *(undefined1 *)(puVar1 + 0x10) = 1;
  local_8 = 6;
  FUN_004106f0(&local_8);
  return;
}


