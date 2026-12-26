
/* ==== FUN_14a8_16e0 @ 14a8:16e0 ==== 
 * signature: undefined __stdcall16far FUN_14a8_16e0(void)
 * body: 14a8:16e0-14a8:180e;14a8:1810-14a8:1848
 */

void __stdcall16far
FUN_14a8_16e0(char param_1,char param_2,undefined4 *param_3,undefined2 param_4,long *param_5,
             undefined2 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_8e [2];
  undefined1 local_8c [106];
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_12 = *param_3;
  local_e = param_3[1];
  FUN_1010_0546(&local_a,unaff_SS);
  uVar4 = (undefined2)((ulong)param_7 >> 0x10);
  iVar3 = (int)param_7;
  if (*(int *)(iVar3 + 8) < 0) {
    FUN_10f0_15ec(local_8e,unaff_SS);
  }
  else {
    FUN_1368_035a(local_8e,unaff_SS);
  }
  local_1a = *(undefined4 *)(iVar3 + 10);
  uStack_16 = *(undefined4 *)(iVar3 + 0xe);
  local_22 = local_12;
  local_1e = local_e;
  if (param_2 == '\0') {
    iVar1 = -local_12._2_2_;
    iVar2 = -(int)local_12;
    FUN_1018_00f6(iVar2,iVar1,&local_22,unaff_SS);
    FUN_1018_00f6(iVar2,iVar1,&local_1a,unaff_SS);
  }
  FUN_1288_0b00(&local_1a,unaff_SS,local_8e,unaff_SS);
  FUN_1018_0596(&local_1a,unaff_SS);
  uVar5 = FUN_1308_012a(&local_22,unaff_SS);
  *(int *)param_5 = (int)uVar5;
  *(undefined2 *)((int)param_5 + 2) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1210_0212(param_7);
  local_4 = (undefined2)((ulong)uVar5 >> 0x10);
  FUN_1128_094e(0,0,&local_1a,unaff_SS,(int)uVar5 + 6,local_4,local_8c,unaff_SS,uVar5);
  FUN_1210_03ec(param_7);
  if (param_1 != '\0') {
    FUN_1340_1afa(0,0x30390000);
  }
  FUN_1308_04b6();
  if (*(int *)(iVar3 + 8) < 0) {
    FUN_1250_00f0(local_8e,unaff_SS);
  }
  else {
    FUN_1360_0dae(local_8e,unaff_SS);
  }
  FUN_1010_0592(local_a);
  if ((*param_5 == 0) || (*(long *)*param_5 == 0)) {
    *param_5 = 0;
  }
  return;
}


