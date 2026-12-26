
/* ==== FUN_14c8_0150 @ 14c8:0150 ==== 
 * signature: undefined __stdcall16far FUN_14c8_0150(void)
 * body: 14c8:0150-14c8:0178;14c8:017a-14c8:01d3
 */

undefined2 __stdcall16far FUN_14c8_0150(void)

{
  code *pcVar1;
  int in_stack_00000012;
  int *in_stack_00000014;
  undefined2 local_a;
  undefined4 local_6;
  
  if (*in_stack_00000014 == 0x6d69) {
    if (((int *)in_stack_00000014)[1] == 0x75) {
      if (in_stack_00000012 == 1) {
        pcVar1 = (code *)((int)(undefined4 *)&DAT_1610_0a6d + 1);
      }
      else {
        pcVar1 = (code *)0xb4c;
      }
    }
    else {
      if (((int *)in_stack_00000014)[1] != 0x77) goto LAB_14c8_016c;
      if (in_stack_00000012 == 1) {
        pcVar1 = (code *)&DAT_1610_0220;
      }
      else {
        pcVar1 = (code *)((char *)s_ColorizeRGBFrom8BitStretch_1610_044c + 0x18);
      }
    }
    local_6 = (code *)CONCAT22((undefined4 *)&DAT_1610_14c8,pcVar1);
  }
  else {
LAB_14c8_016c:
    local_6 = (code *)0x0;
    local_a = 0;
  }
  if (local_6 != (code *)0x0) {
    local_a = (*(code *)local_6)();
  }
  return local_a;
}


