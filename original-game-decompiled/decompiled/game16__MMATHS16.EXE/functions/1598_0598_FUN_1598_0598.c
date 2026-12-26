
/* ==== FUN_1598_0598 @ 1598:0598 ==== 
 * signature: undefined __stdcall16far FUN_1598_0598(void)
 * body: 1598:0598-1598:05b2;1598:05b4-1598:05f8
 */

void __stdcall16far FUN_1598_0598(long param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    *(undefined1 *)((int)param_2 + 0x1700) = 0;
    return;
  }
  *(undefined1 *)((int)param_2 + 0x1700) = 1;
  *(undefined4 *)((int)param_2 + 0x12dc) = DAT_1608_913e;
  *(undefined4 *)((int)param_2 + 0x12e0) = DAT_1608_9142;
  *(undefined4 *)((int)param_2 + 0x12e4) = DAT_1608_913e;
  *(undefined4 *)((int)param_2 + 0x12e8) = DAT_1608_9142;
  FUN_1018_00f6(param_1,(undefined4 *)((int)param_2 + 0x12e4),param_2._2_2_);
  return;
}


