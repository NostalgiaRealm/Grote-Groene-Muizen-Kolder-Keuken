
/* ==== FUN_1500_3f32 @ 1500:3f32 ==== 
 * signature: undefined __stdcall16far FUN_1500_3f32(void)
 * body: 1500:3f32-1500:4008;1500:400a-1500:4022
 */

void __stdcall16far FUN_1500_3f32(char param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  local_1a = (int *)CONCAT22(DAT_1610_2152,(int *)0x8784);
  if (*(int *)0x8784 != 3) {
    FUN_1500_64f4();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar2 = *(int *)0x877c - (*local_1a * 8 - *piVar1);
  local_16 = *(undefined4 *)(iVar2 + 8);
  uStack_12 = *(undefined4 *)(iVar2 + 0xc);
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar2 = *(int *)0x877c - (*local_1a * 8 - *piVar1);
  local_e = *(undefined4 *)(iVar2 + 0x10);
  uStack_a = *(undefined4 *)(iVar2 + 0x14);
  FUN_1068_04e0(&local_16,unaff_SS);
  FUN_1068_04e0(&local_e,unaff_SS);
  if (param_1 == '\0') {
    FUN_1170_06f4(&local_16,unaff_SS,param_2);
  }
  else {
    FUN_1500_3c86(&local_6,unaff_SS,&local_16,unaff_SS,(undefined2)param_2,param_2._2_2_);
    FUN_11e8_0b30(&local_16,unaff_SS,local_6,(undefined2)param_2,param_2._2_2_);
  }
  FUN_1180_08f6();
  return;
}


