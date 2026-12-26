
/* ==== FUN_0048dd10 @ 0048dd10 ==== 
 * signature: undefined __stdcall FUN_0048dd10(int * param_1, int * param_2)
 * body: 0048dd10-0048ddc8
 */

void FUN_0048dd10(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  uVar1 = *(uint *)(DAT_005193e0 + 0x22);
  local_c = (short)*(undefined4 *)(DAT_005193e0 + 0x1a);
  local_8 = (short)*(undefined4 *)(DAT_005193e0 + 0x1e);
  uStack_6 = (short)((uint)*(undefined4 *)(DAT_005193e0 + 0x1e) >> 0x10);
  iVar2 = (*param_1 - (int)local_c) - (int)local_8;
  uStack_a = (short)((uint)*(undefined4 *)(DAT_005193e0 + 0x1a) >> 0x10);
  local_4 = (short)uVar1;
  iVar4 = (*param_2 - (int)uStack_6) - (int)uStack_a;
  if (local_4 == 0x5a) {
    iVar3 = iVar4;
    iVar4 = -iVar2;
  }
  else if (local_4 == 0xb4) {
    iVar3 = -iVar2;
    iVar4 = -iVar4;
  }
  else {
    iVar3 = iVar2;
    if (local_4 == 0x10e) {
      iVar3 = -iVar4;
      iVar4 = iVar2;
    }
  }
  if ((uVar1 & 0x10000) == 0) {
    if ((uVar1 & 0x20000) != 0) {
      iVar4 = -iVar4;
    }
  }
  else {
    iVar3 = -iVar3;
  }
  *param_1 = (int)local_c + (int)local_8 + iVar3;
  *param_2 = (int)uStack_6 + (int)uStack_a + iVar4;
  return;
}


