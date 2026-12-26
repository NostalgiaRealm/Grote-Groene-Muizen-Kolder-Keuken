
/* ==== FUN_1380_03b8 @ 1380:03b8 ==== 
 * signature: undefined __stdcall16far FUN_1380_03b8(void)
 * body: 1380:03b8-1380:0412;1380:0414-1380:0436
 */

void __stdcall16far
FUN_1380_03b8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (*(char *)(param_5 + 0x6e) != '\0') {
    if ((param_5 == *(int *)0x91e) && (param_6 == *(int *)0x920)) {
      if ((*(int *)0x922 != param_5) || (*(int *)0x924 != param_6)) {
        FUN_1380_00f8(param_5,param_6);
        FUN_10f0_06b6(1,(int)*(undefined4 *)0x91e,(int)((ulong)*(undefined4 *)0x91e >> 0x10),
                      (int)*(undefined4 *)0x922,(int)((ulong)*(undefined4 *)0x922 >> 0x10));
      }
      *(undefined4 *)0x91e = 0;
      *(undefined4 *)0x922 = 0;
      return;
    }
    SENDMESSAGE(unaff_CS,param_4,param_3,2,0xa1);
  }
  return;
}


