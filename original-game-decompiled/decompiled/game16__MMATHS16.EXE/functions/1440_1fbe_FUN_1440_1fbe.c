
/* ==== FUN_1440_1fbe @ 1440:1fbe ==== 
 * signature: undefined __stdcall16far FUN_1440_1fbe(void)
 * body: 1440:1fbe-1440:20ec
 */

long __stdcall16far FUN_1440_1fbe(int param_1,int param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  undefined1 local_3a [16];
  undefined4 local_2a;
  undefined4 local_26;
  undefined2 local_22;
  uint local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_c;
  int local_a;
  uint local_8;
  int local_6;
  uint local_4;
  
  if (param_2 != 0 || param_1 != 0) {
    local_1a = 0;
    local_16 = 0;
    lVar1 = FUN_1440_1f14(0,*(undefined4 *)0x9152,&local_1a,unaff_SS,param_1,param_2);
    local_c = (undefined2)((ulong)lVar1 >> 0x10);
    if (lVar1 != 0) {
      local_12 = 0;
      local_10 = 0;
      uVar2 = FUN_14b8_00b6(0,0,*(undefined4 *)0x9152,param_1,param_2,lVar1);
      local_8 = (uint)((ulong)uVar2 >> 0x10) | (uint)uVar2;
      if (local_8 == 0) {
        FUN_1008_6a8c();
        local_2a = 0;
        local_26 = 0;
        local_22 = FUN_1008_6796(param_1,param_2);
        local_1e = 0;
        local_20 = local_8;
        FUN_1008_6a8c();
        local_6 = FUN_1008_689a(param_1,param_2,local_3a);
        local_4 = local_8;
        FUN_1008_6a8c();
        local_a = FUN_1008_689a(param_1,param_2,local_3a);
        FUN_1008_6a8c();
        FUN_14b8_045c((int)lVar1,local_c);
        return (ulong)(uint)(local_a - local_6) << 0x10;
      }
      FUN_14b8_045c((int)lVar1,local_c);
    }
  }
  return 0;
}


