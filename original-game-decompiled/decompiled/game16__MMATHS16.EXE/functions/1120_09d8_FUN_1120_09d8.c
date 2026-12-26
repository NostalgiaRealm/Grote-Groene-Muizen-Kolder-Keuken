
/* ==== FUN_1120_09d8 @ 1120:09d8 ==== 
 * signature: undefined __stdcall16far FUN_1120_09d8(void)
 * body: 1120:09d8-1120:0a5c
 */

void __stdcall16far FUN_1120_09d8(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_c;
  
  piVar1 = (int *)*param_1;
  uVar6 = (uint)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)((int)(int *)piVar1 + *piVar1);
  local_c = (int *)((ulong)uVar6 << 0x10);
  if (-1 < *piVar3) {
    piVar4 = piVar3 + 1;
    local_c = (int *)CONCAT22(uVar6,piVar3);
    iVar5 = 0;
    do {
      uVar7 = FUN_1148_1aae(*(undefined4 *)piVar4);
      *piVar4 = (int)uVar7;
      piVar4[1] = (int)((ulong)uVar7 >> 0x10);
      piVar4 = piVar4 + 2;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *local_c);
  }
  iVar5 = FUN_1148_1962();
  *piVar3 = iVar5;
  puVar2 = (undefined4 *)*param_1;
  uVar7 = FUN_1148_1aae(*puVar2);
  *(int *)puVar2 = (int)uVar7;
  *(undefined2 *)((int)(undefined4 *)puVar2 + 2) = (int)((ulong)uVar7 >> 0x10);
  return;
}


