
/* ==== FUN_12e0_4790 @ 12e0:4790 ==== 
 * signature: undefined __stdcall16far FUN_12e0_4790(void)
 * body: 12e0:4790-12e0:48f3
 */

void __stdcall16far FUN_12e0_4790(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_16;
  undefined2 local_10;
  int local_e;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = FUN_12e0_473e(*(undefined4 *)param_3);
  if (local_e < 1) {
    return;
  }
  local_6 = FUN_1010_0122(*(undefined4 *)param_3);
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  puVar1 = (undefined4 *)*(undefined2 *)((int)local_6 + 0x10);
  local_10 = *(undefined2 *)((int)local_6 + 0x12);
  uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar3 = (int)DAT_1610_29f8;
  if (((*(int *)(iVar3 + 0x16e8) == *param_3) && (((int *)param_3)[1] == *(int *)(iVar3 + 0x16ea)))
     && (*(char *)(iVar3 + 0x16ec) != '\0')) {
    local_b = '\0';
  }
  else {
    local_b = '\x01';
  }
  if (local_b == '\0') goto LAB_12e0_48a8;
  FUN_11e0_03f6(*(undefined4 *)param_3);
  uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar3 = (int)DAT_1610_29f8 + 0x648;
  local_a = CONCAT22(uVar4,iVar3);
  if (*(char *)((int)local_6 + 0xe) == '\x03') {
    uVar5 = *(undefined4 *)param_3;
    uVar2 = 7;
LAB_12e0_4846:
    FUN_14e0_0494(local_e * 8 + iVar3 + 0x480,uVar4,uVar2,uVar5);
  }
  else if (*(char *)((int)local_6 + 0xe) == '\a') {
    uVar5 = *(undefined4 *)param_3;
    uVar2 = 8;
    goto LAB_12e0_4846;
  }
  FUN_1010_0546(&local_16,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  if (DAT_1610_2e02 != '\0') {
    FUN_1018_011e(CONCAT22(local_6._2_2_,(int)local_6 + 0x1e));
  }
  FUN_1420_111a(puVar1,local_10);
  if (DAT_1610_2e02 != '\0') {
    FUN_1040_0edc();
  }
  FUN_1010_0592(local_16);
LAB_12e0_48a8:
  FUN_10a8_1966(puVar1,local_10,param_1,param_2);
  if (local_b != '\0') {
    *(undefined2 *)((int)*puVar1 + 0x24) = 0;
    *(undefined2 *)((int)*puVar1 + 0x38) = 0;
    FUN_1420_115e(puVar1,local_10);
    FUN_10a8_1966(puVar1,local_10,0,0);
  }
  return;
}


