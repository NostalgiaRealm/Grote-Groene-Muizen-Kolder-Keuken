
/* ==== FUN_14f0_0848 @ 14f0:0848 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0848(void)
 * body: 14f0:0848-14f0:0878;14f0:087a-14f0:091c
 */

void __stdcall16far FUN_14f0_0848(undefined4 param_1,uint param_2)

{
  undefined2 unaff_SS;
  undefined1 local_108;
  undefined1 local_107;
  
  local_107 = 0;
  local_108 = 0;
  if (param_2 == 0) {
    FUN_1500_673c(&local_108,unaff_SS,0xad,*(undefined4 *)0x8790);
  }
  else {
    if ((param_2 & 1) != 0) {
      FUN_14f0_07b8(&local_108,unaff_SS,0xae);
    }
    if ((param_2 & 2) != 0) {
      FUN_14f0_07b8(&local_108,unaff_SS,0xaf);
    }
    if ((param_2 & 4) != 0) {
      FUN_14f0_07b8(&local_108,unaff_SS,0xb0);
    }
    if ((param_2 & 8) != 0) {
      FUN_14f0_07b8(&local_108,unaff_SS,0xb1);
    }
    if ((param_2 & 0x10) != 0) {
      FUN_14f0_07b8(&local_108,unaff_SS,0xb2);
    }
    if ((param_2 & 0x20) != 0) {
      FUN_14f0_07b8(&local_108,unaff_SS,0xb3);
    }
    if ((param_2 & 0x40) != 0) {
      FUN_14f0_07b8(&local_108,unaff_SS,0xb4);
    }
  }
  FUN_10b0_1d18(&local_108,unaff_SS,param_1);
  return;
}


