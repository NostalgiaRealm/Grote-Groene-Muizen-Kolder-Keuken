
/* ==== FUN_1038_0d48 @ 1038:0d48 ==== 
 * signature: undefined __stdcall16far FUN_1038_0d48(void)
 * body: 1038:0d48-1038:0d5e
 */

void __stdcall16far FUN_1038_0d48(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0xc) == 4) {
    *(undefined2 *)((int)param_1 + 0xc) = 3;
  }
  return;
}


