
/* ==== FUN_14d8_0bc8 @ 14d8:0bc8 ==== 
 * signature: undefined __stdcall16far FUN_14d8_0bc8(void)
 * body: 14d8:0bc8-14d8:0c07
 */

undefined1 __stdcall16far FUN_14d8_0bc8(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined1 local_22 [26];
  undefined1 local_8;
  undefined1 local_3;
  
  if (*(int *)(param_1 + 0x16ee) == 0) {
    local_3 = 1;
  }
  else {
    FUN_1010_0db0(local_22,unaff_SS,param_1,param_2,0x70d4,0x1608,0x26,
                  *(undefined2 *)(param_1 + 0x16ee));
    local_3 = local_8;
  }
  return local_3;
}


