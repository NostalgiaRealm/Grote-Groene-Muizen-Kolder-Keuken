
/* ==== FUN_11e8_064c @ 11e8:064c ==== 
 * signature: undefined __stdcall16far FUN_11e8_064c(void)
 * body: 11e8:064c-11e8:073e;11e8:0740-11e8:0761
 */

undefined2 __stdcall16far FUN_11e8_064c(char *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  long local_20;
  undefined4 local_1c;
  long local_18;
  long local_14;
  long local_10;
  long local_c;
  undefined1 local_8 [2];
  undefined1 local_6 [3];
  char local_3;
  
  local_3 = '\0';
  if (*param_1 == '\0') {
    FUN_11d0_12d0(&local_18,unaff_SS);
    if ((local_18 == 8) && (local_14 == 2)) {
      local_3 = '\x01';
    }
    else {
      local_3 = '\0';
    }
    if (local_3 == '\0') {
      FUN_11e8_09e6(&local_18,unaff_SS);
    }
  }
  FUN_11d0_12d0(&local_10,unaff_SS);
  if ((local_10 == 8) && (0x2a < local_c)) {
    cVar1 = FUN_1240_0278(0,local_8,unaff_SS,local_6,unaff_SS,(undefined2)local_c,1);
    if (cVar1 != '\0') {
      FUN_11d0_12d0(&local_20,unaff_SS);
      FUN_11e8_09e6(&local_20,unaff_SS);
      cVar1 = FUN_1240_046a((undefined2)local_c);
      if ((cVar1 == '\0') &&
         (((local_20 != 8 || (0x2a < local_1c)) ||
          ((*(int *)((int)local_1c * 10 + (int)*(undefined4 *)*(undefined4 *)0x84e4 + 0x14) != 2 &&
           (((int)local_1c != 2 || (local_1c._2_2_ != 0)))))))) {
        if (local_3 != '\0') {
          *param_1 = '\x01';
        }
        FUN_14f8_2cfe((undefined2)local_c);
        return 1;
      }
    }
  }
  FUN_11e8_09e6(&local_10,unaff_SS);
  if (local_3 != '\0') {
    FUN_11e8_09e6(&local_18,unaff_SS);
  }
  return 0;
}


