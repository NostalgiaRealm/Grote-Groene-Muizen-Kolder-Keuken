
/* ==== FUN_12f8_1616 @ 12f8:1616 ==== 
 * signature: undefined __stdcall16far FUN_12f8_1616(void)
 * body: 12f8:1616-12f8:16c4
 */

void __stdcall16far FUN_12f8_1616(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 4);
  local_4 = *(undefined2 *)(iVar2 + 6);
  if ((*(int *)(iVar1 + 0x12) != *(int *)(iVar2 + 0x120)) ||
     (*(int *)(iVar1 + 0x10) != *(int *)(iVar2 + 0x11e))) {
    FUN_12f8_15da(param_1,param_2);
  }
  FUN_1010_0742(&local_e,unaff_SS,CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 8));
  OFFSETRECT(0x1010,-*(int *)(iVar1 + 0x10),-*(int *)(iVar1 + 0x12),&local_e);
  MOVEWINDOW((uint *)&UINT_1610_1740,1,local_8 - local_c,local_a - local_e,local_c,local_e);
  return;
}


