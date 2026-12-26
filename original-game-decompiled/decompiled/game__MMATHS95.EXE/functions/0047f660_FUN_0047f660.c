
/* ==== FUN_0047f660 @ 0047f660 ==== 
 * signature: undefined __stdcall FUN_0047f660(void)
 * body: 0047f660-0047f6d1
 */

void FUN_0047f660(void)

{
  SHORT SVar1;
  undefined4 in_stack_00000010;
  tagPOINT local_8;
  
  if (DAT_00518740 != -1) {
    GetCursorPos(&local_8);
    DAT_00514010._2_2_ = (undefined2)local_8.x;
    DAT_00514010._0_2_ = (undefined2)local_8.y;
    SVar1 = GetKeyState(1);
    if (SVar1 < 0) {
      DAT_00514014 = DAT_00514014 & 0xff7f;
    }
    else {
      DAT_00514014 = DAT_00514014 | 0x80;
    }
    FUN_0047f400(in_stack_00000010,0x121,(uint)DAT_00518748,0x100);
  }
  return;
}


