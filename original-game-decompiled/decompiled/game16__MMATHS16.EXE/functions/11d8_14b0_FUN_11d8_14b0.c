
/* ==== FUN_11d8_14b0 @ 11d8:14b0 ==== 
 * signature: undefined __stdcall16far FUN_11d8_14b0(void)
 * body: 11d8:14b0-11d8:1515
 */

void __stdcall16far FUN_11d8_14b0(undefined2 param_1,undefined2 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1180_101e(param_1,param_2,
                        *(undefined4 *)
                         ((int)*(undefined4 *)DAT_1610_0cc8 +
                          *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x146),
                        DAT_1610_2b74);
  if (cVar1 == '\0') {
    FUN_1170_0f02(param_1,param_2,
                  *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                  -0x138,((int *)DAT_1610_0cc8)[1]);
  }
  return;
}


