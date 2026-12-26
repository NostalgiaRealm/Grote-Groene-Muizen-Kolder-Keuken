
/* ==== FUN_13b0_0114 @ 13b0:0114 ==== 
 * signature: undefined __stdcall16far FUN_13b0_0114(void)
 * body: 13b0:0114-13b0:0184
 */

void __stdcall16far FUN_13b0_0114(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_34 [42];
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(long *)((int)*param_2 + 8) != 0) {
    cVar1 = FUN_1190_0000(param_2,local_34,unaff_SS);
    if (cVar1 != '\0') {
      local_a = *(undefined4 *)(*(int *)0x9152 + 0x10);
      uStack_6 = *(undefined4 *)(*(int *)0x9152 + 0x14);
      FUN_1258_02c4(&local_a,unaff_SS);
      if (param_1 != 0) {
        FUN_1038_0000();
      }
      FUN_1190_00f2(local_34,unaff_SS,param_2);
    }
  }
  return;
}


