
/* ==== FUN_1240_136c @ 1240:136c ==== 
 * signature: undefined __stdcall16far FUN_1240_136c(void)
 * body: 1240:136c-1240:13ba;1240:13bc-1240:13e3
 */

uint __stdcall16far FUN_1240_136c(undefined4 param_1,ulong param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined1 local_140 [314];
  undefined4 local_6;
  
  FUN_10b8_08ac((int)param_1,(int)((ulong)param_1 >> 0x10),local_140,unaff_SS);
  FUN_11d0_0ed2(&local_6,unaff_SS,0,0,(uint)param_2 | 0xa8,(int)(param_2 >> 0x10),0xffff,local_140,
                unaff_SS);
  if (local_6._2_2_ == 0 && (int)local_6 == 0) {
    uVar1 = 0;
    if ((param_2 & 0x40) == 0) {
      uVar1 = FUN_1500_64f4(0);
    }
    return uVar1 & 0xff00;
  }
  DAT_1608_882a = local_6;
  DAT_1608_882e = 0;
  DAT_1608_8832 = 0;
  DAT_1608_8800 = 2;
  return 1;
}


