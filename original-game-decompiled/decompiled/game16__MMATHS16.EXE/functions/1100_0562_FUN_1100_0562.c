
/* ==== FUN_1100_0562 @ 1100:0562 ==== 
 * signature: undefined __stdcall16far FUN_1100_0562(void)
 * body: 1100:0562-1100:0612
 */

void __stdcall16far FUN_1100_0562(ulong param_1,undefined4 param_2)

{
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1610_2d6a == 0) {
    local_6 = FUN_1260_01ae(param_2);
    FUN_12d8_27aa((param_1 & 0x8000) != 0,param_1._2_1_,(uint)param_1 >> 8 & 0x7f,
                  (uint)param_1 & 0xff,0x916a,0x1608);
    if ((*(char *)0x9148 != '\0') && (*(char *)0x9147 == '\0')) {
      local_a = (undefined4 *)CONCAT22(DAT_1610_2194,(undefined4 *)0x9152);
      if (*(char *)((int)*(undefined4 *)0x9152 + 0x6e) == '\0') {
        FUN_10d0_0166();
        FUN_12d8_2e2a();
        FUN_10f8_0e9c(*local_a);
        FUN_1278_16fc(CONCAT22((int)((ulong)*local_a >> 0x10),(int)*local_a + 0x10));
      }
    }
    if (local_6 == -1) {
      FUN_1100_0000(param_1);
    }
  }
  return;
}


