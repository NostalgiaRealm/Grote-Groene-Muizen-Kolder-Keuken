
/* ==== FUN_13e8_17b2 @ 13e8:17b2 ==== 
 * signature: undefined __stdcall16far FUN_13e8_17b2(void)
 * body: 13e8:17b2-13e8:1858;13e8:185a-13e8:1861
 */

undefined2 __stdcall16far
FUN_13e8_17b2(undefined4 param_1,undefined4 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_30 [40];
  int local_8;
  uint local_4;
  
  local_4 = (uint)(byte)local_4;
  iVar1 = *param_3;
  local_8 = param_3[1];
  uVar2 = *(uint *)(iVar1 + 0x3a) | *(uint *)(iVar1 + 0x38);
  if ((uVar2 == 0) && (uVar2 = *(uint *)(iVar1 + 0x3e) | *(uint *)(iVar1 + 0x3c), uVar2 == 0)) {
    puVar4 = (undefined4 *)FUN_1078_14d4(param_2);
    local_4 = (uint)((ulong)puVar4 >> 0x10);
    FUN_1078_1d48((long)*(int *)((undefined4 *)puVar4 + 2),*puVar4,local_30,unaff_SS);
    FUN_1080_0bb6(param_1,0x4f4c4544,local_30,unaff_SS);
    uVar5 = FUN_1410_0628(0,param_1,0x4f4c4544,local_30,unaff_SS);
    uVar2 = (uint)((ulong)uVar5 >> 0x10);
    *(undefined2 *)(iVar1 + 0x3c) = (int)uVar5;
    *(uint *)(iVar1 + 0x3e) = uVar2;
    uVar2 = uVar2 | *(uint *)(iVar1 + 0x3c);
    if (uVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)CONCAT31((uint3)(byte)(uVar2 >> 8),1);
    }
    return uVar3;
  }
  return (int)CONCAT31((uint3)(byte)(uVar2 >> 8),1);
}


