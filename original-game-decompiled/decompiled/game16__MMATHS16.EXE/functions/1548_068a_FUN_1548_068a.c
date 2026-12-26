
/* ==== FUN_1548_068a @ 1548:068a ==== 
 * signature: undefined __stdcall16far FUN_1548_068a(void)
 * body: 1548:068a-1548:06ea;1548:06ec-1548:0730
 */

undefined4 __stdcall16far FUN_1548_068a(undefined4 param_1,long param_2)

{
  undefined2 unaff_SS;
  undefined1 local_148 [314];
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  if ((long)*(int *)0x87be != param_2 + -1) {
    param_2._0_2_ = (undefined2)(param_2 + -1);
    FUN_1058_0bd6((undefined2)param_2);
  }
  FUN_10b8_08ac((int)param_1,(int)((ulong)param_1 >> 0x10),local_148,unaff_SS);
  FUN_11d0_0ed2(&local_6,unaff_SS,0,0xc50000,0,0xffff,local_148,unaff_SS);
  if (local_6 == 0) {
    return 0;
  }
  FUN_1060_0a6c(0,(int)local_6,(int)((ulong)local_6 >> 0x10),(int)DAT_1610_138c);
  local_e = DAT_1608_8838;
  local_a = DAT_1608_883c;
  DAT_1608_8838 = 2;
  FUN_10a8_19bc(&local_e,unaff_SS);
  return local_a;
}


