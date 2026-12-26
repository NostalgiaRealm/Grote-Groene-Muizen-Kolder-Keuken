
/* ==== FUN_11f0_0f58 @ 11f0:0f58 ==== 
 * signature: undefined __stdcall16far FUN_11f0_0f58(void)
 * body: 11f0:0f58-11f0:0f97
 */

void __stdcall16far FUN_11f0_0f58(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  
  if (*(char *)(param_1 + 0x13) == '\0') {
    puVar2 = (undefined4 *)FUN_1018_046e();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
    **(undefined4 **)*(undefined4 *)((int)uVar1 + 0x2a) = param_3;
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  return;
}


