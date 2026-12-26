
/* ==== FUN_11e8_0762 @ 11e8:0762 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0762(void)
 * body: 11e8:0762-11e8:0814;11e8:0816-11e8:084c;11e8:084e-11e8:0872;11e8:0874-11e8:0904;11e8:0906-11e8:0912
 */

uint __stdcall16far FUN_11e8_0762(int param_1,char param_2,char param_3)

{
  undefined1 extraout_AH;
  uint uVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  char local_5;
  char local_4;
  char local_3;
  
  local_4 = '\0';
  local_3 = param_2;
  local_5 = param_2 == '\0';
  if ((param_3 != '\0') && (local_4 = FUN_11e8_064c(&local_3,unaff_SS), local_4 != '\0')) {
    param_1 = param_1 + 1;
  }
  if ((param_1 == 0) && (param_2 == '\0')) {
    FUN_11d0_12d0(&local_e,unaff_SS);
    if (((int)local_e == 8) &&
       (((local_e._2_2_ == 0 && ((int)local_a == 2)) && (local_a._2_2_ == 0)))) {
      FUN_11d0_12d0(&local_16,unaff_SS);
      if (((((int)local_16 == 8) && (local_16._2_2_ == 0)) && ((int)local_12 == 3)) &&
         (local_12._2_2_ == 0)) {
LAB_11e8_0843:
        if (param_2 == '\0') {
          uVar2 = 0x42;
        }
        else {
          uVar2 = 0x43;
        }
        FUN_11e8_0a00(param_1,uVar2);
        return CONCAT11(extraout_AH,local_4);
      }
      FUN_11e8_09e6(&local_16,unaff_SS);
    }
    FUN_11e8_09e6(&local_e,unaff_SS);
  }
  if (local_3 == '\0') {
    local_16 = 0;
    local_12 = 0;
  }
  else {
    local_16 = 8;
    local_12 = 3;
  }
  if (0 < param_1) goto LAB_11e8_0896;
LAB_11e8_0825:
  while( true ) {
    FUN_11d0_12d0(&local_e,unaff_SS);
    if ((local_e == local_16) && (local_a == local_12)) goto LAB_11e8_0843;
    if (local_e == 0) break;
    FUN_11e8_09e6(&local_e,unaff_SS);
    uVar1 = FUN_1228_11f4(0xf68,0x1228);
    if (*(int *)0x86f0 != 0) goto LAB_11e8_086c;
    param_1 = param_1 + 1;
LAB_11e8_0896:
    FUN_11d0_12d0(&local_e,unaff_SS);
    if ((local_e != 8) || (0x2a < local_a)) goto LAB_11e8_08db;
    if (local_a != 0) goto LAB_11e8_08d2;
    if (local_5 == '\0') {
      uVar2 = 0x24;
      goto LAB_11e8_0867;
    }
    local_16 = 8;
    local_12 = 3;
  }
  uVar2 = 0x28;
  goto LAB_11e8_0867;
LAB_11e8_08d2:
  if (local_a != 1) {
LAB_11e8_08db:
    if ((*(char *)0x8773 == '\0') &&
       (((local_e != local_16 || (local_a != local_12)) && (param_1 != 1)))) {
      uVar2 = 5;
LAB_11e8_0867:
      uVar1 = FUN_14f8_2bfa(uVar2);
LAB_11e8_086c:
      return uVar1 & 0xff00;
    }
    FUN_11e8_09e6(&local_e,unaff_SS);
  }
  goto LAB_11e8_0825;
}


