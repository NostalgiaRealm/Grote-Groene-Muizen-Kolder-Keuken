
/* ==== FUN_13e8_0654 @ 13e8:0654 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0654(void)
 * body: 13e8:0654-13e8:06f4
 */

void __stdcall16far FUN_13e8_0654(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined2 local_4;
  
  if (*(long *)((int)*param_1 + 0x14) != 0) {
    local_a = 0;
    iVar2 = FUN_11b8_2642(1,&local_a,unaff_SS,0,*(undefined4 *)((int)*param_1 + 0x14));
    if (iVar2 == 0) {
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      uVar1 = *(undefined2 *)(iVar2 + 0x14);
      local_4 = *(undefined2 *)(iVar2 + 0x16);
      *(undefined4 *)(iVar2 + 0x14) = local_a;
      FUN_13e0_08a2(2,*(undefined4 *)((int)*param_1 + 0x14),*(undefined4 *)((int)param_1 + 10),
                    param_1,param_2);
      FUN_1058_0a5e(local_a);
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      *(undefined2 *)(iVar2 + 0x14) = uVar1;
      *(undefined2 *)(iVar2 + 0x16) = local_4;
      return;
    }
  }
  FUN_1050_248e(param_1,param_2);
  return;
}


