
/* ==== FUN_14d8_0c08 @ 14d8:0c08 ==== 
 * signature: undefined __stdcall16far FUN_14d8_0c08(void)
 * body: 14d8:0c08-14d8:0c38
 */

void __stdcall16far FUN_14d8_0c08(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined1 local_20 [30];
  
  if (*(int *)(param_1 + 0x16ee) != 0) {
    FUN_1010_0db0(local_20,unaff_SS,param_1,param_2,0x70d4,0x1608,0x27,
                  *(undefined2 *)(param_1 + 0x16ee));
  }
  return;
}


