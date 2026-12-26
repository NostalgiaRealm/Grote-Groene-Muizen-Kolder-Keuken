
/* ==== FUN_1360_046a @ 1360:046a ==== 
 * signature: undefined __stdcall16far FUN_1360_046a(void)
 * body: 1360:046a-1360:0589
 */

void __stdcall16far FUN_1360_046a(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_SS;
  int local_36;
  int local_34;
  undefined2 local_32;
  undefined2 local_30;
  int local_2e;
  int local_2c;
  int local_26;
  uint local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar3 = (undefined4 *)((int)DAT_1610_07f2 + 10);
  piVar5 = &local_36;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar2 = piVar5;
    piVar5 = piVar5 + 2;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *(undefined4 *)piVar2 = *puVar1;
  }
  FUN_1010_0742(&local_a,unaff_SS,param_1);
  if ((local_26 != 0) || ((local_24 & 0x7ff) != 0)) {
    FUN_1360_005c(0,&local_8,unaff_SS,&local_a,unaff_SS);
    FUN_1360_005c(0,&local_4,unaff_SS,&local_6,unaff_SS);
    FUN_1360_0000(&local_a,unaff_SS);
  }
  if (local_34 == 0) {
    if (local_36 != 0) {
      local_a = local_a + (local_1e - local_2e);
      local_8 = local_8 + (local_1c - local_2c);
      local_6 = local_6 + (local_1e - local_2e);
      local_4 = local_4 + (local_1c - local_2c);
    }
  }
  else {
    local_a = MULDIV(0x1010,local_32,local_22);
    local_a = local_a + local_1e;
    local_8 = MULDIV((uint *)&UINT_1610_1740,local_30,local_20);
    local_8 = local_8 + local_1c;
    local_6 = MULDIV((uint *)&UINT_1610_1740,local_32,local_22);
    local_6 = local_6 + local_1e;
    local_4 = MULDIV();
    local_4 = local_4 + local_1c;
    if (local_6 == local_a) {
      local_6 = local_a + 1;
    }
    if (local_8 == local_4) {
      local_4 = local_8 + 1;
    }
  }
  FUN_1080_0e68(param_1,&local_a,unaff_SS);
  return;
}


