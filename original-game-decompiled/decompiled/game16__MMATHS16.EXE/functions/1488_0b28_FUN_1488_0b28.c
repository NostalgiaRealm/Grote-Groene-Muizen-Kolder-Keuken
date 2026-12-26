
/* ==== FUN_1488_0b28 @ 1488:0b28 ==== 
 * signature: undefined __stdcall16far FUN_1488_0b28(void)
 * body: 1488:0b28-1488:0b76
 */

char __stdcall16far FUN_1488_0b28(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1490_2a5a(0,param_1,0,param_2,param_3,DAT_1610_29f0);
  if (cVar1 != '\0') {
    *(undefined1 *)
     ((int)*DAT_1610_0cc8 +
      *(int *)(param_3._2_2_ * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 + 0x13) = 0;
  }
  return cVar1;
}


