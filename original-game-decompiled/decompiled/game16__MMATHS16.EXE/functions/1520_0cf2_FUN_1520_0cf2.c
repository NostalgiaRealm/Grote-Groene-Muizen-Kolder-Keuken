
/* ==== FUN_1520_0cf2 @ 1520:0cf2 ==== 
 * signature: undefined __stdcall16far FUN_1520_0cf2(void)
 * body: 1520:0cf2-1520:0d65
 */

void __stdcall16far FUN_1520_0cf2(char param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_118 [262];
  undefined4 local_12;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined2 local_6 [2];
  
  cVar1 = FUN_11c0_1010(local_6,unaff_SS,0x20004);
  if (cVar1 != '\0') {
    cVar1 = FUN_11c0_1010(&local_a,unaff_SS,0x30001);
    if (cVar1 != '\0') {
      FUN_1080_0f3a(local_118,unaff_SS,local_a);
      local_e = 0;
      if (param_1 != '\0') {
        local_e = FUN_1588_003a(local_118,unaff_SS,local_6[0]);
      }
      local_12 = 4;
      local_c = local_e >> 0xf;
      FUN_1060_14ac(&local_12,unaff_SS);
    }
  }
  return;
}


