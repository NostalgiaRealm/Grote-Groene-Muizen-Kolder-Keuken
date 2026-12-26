
/* ==== FUN_11e0_0c86 @ 11e0:0c86 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0c86(void)
 * body: 11e0:0c86-11e0:0cfa;11e0:0cfc-11e0:0d24;11e0:0d26-11e0:0d3a
 */

void __stdcall16far FUN_11e0_0c86(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_14 [6];
  int local_8;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_1090_0a3a(param_2,param_3);
  if (local_6 == (undefined4 *)0x0) {
    local_14[0] = *(undefined2 *)((int)*param_2 + 0x4a);
  }
  else {
    local_8 = FUN_10a0_054a((long)param_1,local_6);
    if (*(int *)*local_6 < 1) {
      uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x10);
      uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 4);
      FUN_1378_2892(CONCAT22((int)((ulong)uVar2 >> 0x10),(int)uVar2 + 2),local_14,unaff_SS);
    }
    else {
      if (*(int *)*local_6 == local_8) {
        local_8 = local_8 + -1;
      }
      uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
      iVar3 = (int)*local_6;
      piVar1 = (int *)*(undefined4 *)(iVar3 + 4);
      FUN_11e0_0ad4(*(int *)(local_8 * 4 + iVar3 + 0x16) * 0x12 + *piVar1,((int *)piVar1)[1],
                    local_14,unaff_SS);
    }
  }
  FUN_11e0_0a94(local_14[0]);
  return;
}


