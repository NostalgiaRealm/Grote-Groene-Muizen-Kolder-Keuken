
/* ==== FUN_12d8_2644 @ 12d8:2644 ==== 
 * signature: undefined __cdecl16far FUN_12d8_2644(void)
 * body: 12d8:2644-12d8:2776;12d8:2778-12d8:279d
 */

void __cdecl16far FUN_12d8_2644(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 local_22e [69];
  undefined1 local_118 [262];
  undefined4 local_12;
  undefined4 local_e;
  long local_a;
  undefined4 *local_6;
  
  local_12 = 0;
  FUN_1260_036c(0x1080009,local_118,unaff_SS);
  puVar6 = local_22e;
  puVar5 = (undefined4 *)0x9218;
  for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
  FUN_1180_03c6(local_22e,unaff_SS);
  FUN_1180_06c6(local_118,unaff_SS,local_22e,unaff_SS);
  local_a = FUN_11c0_0118(local_22e,unaff_SS);
  iVar4 = FUN_11c0_018c(local_a);
  if (iVar4 == 0) {
    FUN_1078_1cfa(&local_12,unaff_SS,local_a);
    local_6 = (undefined4 *)FUN_1068_082c();
    if (local_6 != (undefined4 *)0x0) {
      FUN_1010_0446(0,local_6);
      iVar4 = FUN_1078_19ca(local_12,*local_6,local_a);
      local_e = CONCAT22(iVar4,(undefined2)local_e);
      if (iVar4 != 0) {
        FUN_15a8_053a();
      }
      FUN_11c0_002e(local_a);
      FUN_1010_0474(0,local_6);
      local_e = FUN_1548_0000(DAT_1610_29fc);
      if (local_e != 0) {
        local_a = FUN_1548_032c(0,0x50000,local_6,local_e,DAT_1610_29fc);
        if (local_a == 0) {
          FUN_11a0_0f10(local_e,DAT_1610_29fc);
          return;
        }
        cVar3 = FUN_1548_07ba(local_a,DAT_1610_29fc);
        if (cVar3 == '\0') {
          FUN_1060_0df0();
        }
      }
    }
  }
  return;
}


