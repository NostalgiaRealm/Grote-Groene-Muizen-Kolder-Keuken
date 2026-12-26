
/* ==== FUN_1128_05d8 @ 1128:05d8 ==== 
 * signature: undefined __stdcall16far FUN_1128_05d8(void)
 * body: 1128:05d8-1128:0660
 */

void __stdcall16far FUN_1128_05d8(undefined2 *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if ((((*(int *)(iVar2 + 4) < 0) && (*(int *)(iVar2 + 0xe) == -0x4000)) &&
      ((*(byte *)(iVar2 + 0x32) & 0x20) != 0)) && (*(long *)(iVar2 + 0x40) != 0)) {
    FUN_1010_0d76(local_a,unaff_SS,local_6,unaff_SS,iVar2,uVar3);
    uVar1 = FUN_1018_00d4(*(undefined2 *)(local_6._0_2_ + 0xe),*(undefined2 *)(local_6._0_2_ + 4));
    *param_2 = uVar1;
    *param_1 = *(undefined2 *)(local_6._0_2_ + 0xe);
  }
  else {
    *param_2 = *(uint *)(iVar2 + 4) & 0x3fff;
    if (*(int *)(iVar2 + 4) < 0) {
      *param_1 = *(undefined2 *)(iVar2 + 0x20);
    }
    else {
      *param_1 = 1;
    }
  }
  return;
}


