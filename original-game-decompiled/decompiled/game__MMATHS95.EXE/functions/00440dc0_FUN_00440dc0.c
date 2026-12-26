
/* ==== FUN_00440dc0 @ 00440dc0 ==== 
 * signature: undefined __stdcall FUN_00440dc0(undefined4 param_1, undefined1 * param_2, int param_3)
 * body: 00440dc0-00440e10
 */

void FUN_00440dc0(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_22;
  short local_12;
  
  if (param_3 != 0) {
    uVar1 = FUN_0043fea0((undefined4 *)0x0,param_2,&local_38,&local_3c,param_3,0,0);
    if (((short)uVar1 == 0) && (local_12 == 0x10)) {
      FUN_004f26b0((undefined2 *)(param_2 + local_3c),local_34 * local_22);
    }
  }
  return;
}


