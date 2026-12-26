
/* ==== FUN_0048dc30 @ 0048dc30 ==== 
 * signature: undefined __stdcall FUN_0048dc30(int * param_1, int * param_2, int param_3)
 * body: 0048dc30-0048dd00
 */

void FUN_0048dc30(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  uVar1 = *(uint *)(DAT_005193e0 + 0x22);
  iVar2 = *param_1;
  iVar5 = *param_2;
  local_8 = (short)*(undefined4 *)(DAT_005193e0 + 0x1e);
  uStack_6 = (short)((uint)*(undefined4 *)(DAT_005193e0 + 0x1e) >> 0x10);
  local_c = (short)*(undefined4 *)(DAT_005193e0 + 0x1a);
  uStack_a = (short)((uint)*(undefined4 *)(DAT_005193e0 + 0x1a) >> 0x10);
  if (param_3 == 0) {
    iVar2 = iVar2 - ((int)local_8 + (int)local_c);
    iVar5 = iVar5 - ((int)uStack_a + (int)uStack_6);
  }
  local_4 = (short)uVar1;
  if (local_4 == 0x5a) {
    iVar4 = -iVar5;
    iVar5 = iVar2;
  }
  else {
    if (local_4 == 0xb4) {
      iVar3 = -iVar2;
      iVar2 = iVar5;
    }
    else {
      iVar3 = iVar5;
      iVar4 = iVar2;
      if (local_4 != 0x10e) goto LAB_0048dcbf;
    }
    iVar4 = iVar3;
    iVar5 = -iVar2;
  }
LAB_0048dcbf:
  if ((uVar1 & 0x10000) == 0) {
    if ((uVar1 & 0x20000) != 0) {
      iVar5 = -iVar5;
    }
  }
  else {
    iVar4 = -iVar4;
  }
  if (param_3 == 0) {
    iVar4 = iVar4 + (int)local_c + (int)local_8;
    iVar5 = iVar5 + (int)uStack_a + (int)uStack_6;
  }
  *param_1 = iVar4;
  *param_2 = iVar5;
  return;
}


