
/* ==== FUN_1578_10c7 @ 1578:10c7 ==== 
 * signature: undefined __cdecl16far FUN_1578_10c7(void)
 * body: 1578:10c7-1578:1161
 */

undefined2 __cdecl16far FUN_1578_10c7(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  local_1c = 4;
  local_1a = 0;
  local_c = DAT_1608_8780;
  uStack_a = DAT_1608_8782;
  uStack_8 = DAT_1608_8784;
  uStack_6 = DAT_1608_8786;
  FUN_1058_0230();
  local_14 = DAT_1608_8780;
  uStack_12 = DAT_1608_8782;
  uStack_10 = DAT_1608_8784;
  uStack_e = DAT_1608_8786;
  FUN_1540_0fa4(&local_1c,unaff_SS,&local_c,unaff_SS,&local_14,unaff_SS,0);
  FUN_1058_0a96(local_14,uStack_12,uStack_10,uStack_e);
  FUN_1058_0a96(local_c,uStack_a,uStack_8,uStack_6);
  uVar1 = DAT_1610_21d2;
  *(undefined2 *)0x8780 = local_1c;
  *(undefined2 *)0x8782 = local_1a;
  *(undefined2 *)0x8784 = uStack_18;
  *(undefined2 *)0x8786 = uStack_16;
  return 0x8780;
}


