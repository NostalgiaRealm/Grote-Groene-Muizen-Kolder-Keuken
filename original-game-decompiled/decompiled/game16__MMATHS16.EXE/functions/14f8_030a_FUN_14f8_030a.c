
/* ==== FUN_14f8_030a @ 14f8:030a ==== 
 * signature: undefined __cdecl16far FUN_14f8_030a(void)
 * body: 14f8:030a-14f8:0394;14f8:0396-14f8:0434;14f8:0436-14f8:043e
 */

void __cdecl16far FUN_14f8_030a(void)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_18;
  long local_14;
  long local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_3;
  
  local_18 = (int *)CONCAT22(DAT_1610_2116,(int *)0x86f0);
  if (*(int *)0x86f0 == 0) {
    local_8 = 0;
    do {
      local_c = 0;
      FUN_1228_11f4(0xf68,0x1228);
      if (*local_18 != 0) {
        return;
      }
      FUN_14f8_2db0(&local_c,unaff_SS,0x55);
      FUN_11d0_12d0(&local_14,unaff_SS);
      if ((local_14 != 8) || (local_10 != 0x19)) goto code_r0x14f80439;
      FUN_11d0_12d0(&local_14,unaff_SS);
      if (local_14 == 0) {
        local_3 = FUN_14f8_0264();
        if (*local_18 != 0) {
          return;
        }
      }
      else {
        FUN_11e8_09e6(&local_14,unaff_SS);
        cVar1 = FUN_11d0_0c08();
        if (cVar1 == '\0') goto code_r0x14f80439;
        if (*local_18 != 0) {
          return;
        }
        local_3 = FUN_14f8_01f2();
      }
      if (local_3 == '\0') {
        FUN_14f8_2dec(local_c);
        goto LAB_14f8_041d;
      }
      FUN_14f8_2db0(&local_8,unaff_SS,0x53);
      FUN_14f8_1ab2();
      FUN_14f8_2dec(local_c);
      FUN_11d0_12d0(&local_14,unaff_SS);
      if (local_14 == 0) {
        cVar1 = FUN_14f8_0264();
        if (cVar1 == '\0') goto LAB_14f8_041d;
        goto code_r0x14f80439;
      }
    } while ((local_14 == 8) && (local_10 == 0x2f));
    FUN_11e8_09e6(&local_14,unaff_SS);
    cVar1 = FUN_11d0_0c08();
    if (cVar1 != '\0') {
LAB_14f8_041d:
      FUN_14f8_2dec(local_8);
      return;
    }
code_r0x14f80439:
    FUN_14f8_2bfa();
  }
  return;
}


