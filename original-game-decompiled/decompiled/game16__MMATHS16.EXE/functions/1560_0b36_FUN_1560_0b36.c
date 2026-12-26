
/* ==== FUN_1560_0b36 @ 1560:0b36 ==== 
 * signature: undefined __stdcall16far FUN_1560_0b36(void)
 * body: 1560:0b36-1560:0b9d
 */

void __stdcall16far FUN_1560_0b36(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined2 uStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *param_2;
  local_6 = FUN_1010_0122(local_a);
  if (local_6 != 0) {
    cVar1 = FUN_1058_0bba();
    if (cVar1 != '\0') {
      FUN_1048_02ce(&local_10,unaff_SS,param_1);
      *(undefined4 *)((int)local_6 + 0x1e) = local_10;
      *(undefined2 *)((int)local_6 + 0x22) = uStack_c;
      FUN_1220_0868(4,local_a);
      FUN_11e0_03f6(local_a);
    }
  }
  return;
}


