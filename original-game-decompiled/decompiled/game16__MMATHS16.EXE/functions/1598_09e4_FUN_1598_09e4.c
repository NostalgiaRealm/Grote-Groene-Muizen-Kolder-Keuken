
/* ==== FUN_1598_09e4 @ 1598:09e4 ==== 
 * signature: undefined __stdcall16far FUN_1598_09e4(void)
 * body: 1598:09e4-1598:0a48;1598:0a4a-1598:0a74
 */

int __stdcall16far FUN_1598_09e4(undefined4 *param_1)

{
  undefined2 unaff_SS;
  undefined1 local_34 [36];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  FUN_1260_01ae(0xfffffffc);
  local_4 = *(int *)((int)(undefined4 *)param_1 + 6);
  do {
    FUN_12d8_2502(local_4 + 5,*(int *)((undefined4 *)param_1 + 1) + 5,&local_10,unaff_SS);
    local_6 = FUN_1110_1a3c(local_34,unaff_SS,local_10,local_c,*param_1,DAT_1610_29f8);
    if (local_6 == 0) {
      return local_8;
    }
  } while ((*(char *)((int)DAT_1610_29f8 + local_6 * 0x18 + 0x5e8) == '\0') &&
          (local_4 = local_4 + -1, *(int *)((undefined4 *)param_1 + 1) <= local_4));
  return local_6 + -5;
}


