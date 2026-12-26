
/* ==== _DLL_XTRAGCFINFO @ 1000:0550 ==== 
 * signature: undefined2 __cdecl16far _DLL_XTRAGCFINFO(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:0550-1000:05eb
 */

undefined2 __cdecl16far
_DLL_XTRAGCFINFO(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  uint *in_stack_00000018;
  undefined2 in_stack_0000001a;
  
  uVar3 = *in_stack_00000018;
  uVar4 = in_stack_00000018[1];
  *in_stack_00000018 = uVar3 + 1;
  in_stack_00000018[1] = uVar4 + (0xfffe < uVar3);
  uVar3 = in_stack_00000018[3];
  puVar8 = (undefined2 *)in_stack_00000018[2];
  if ((uVar3 != 0) || (puVar8 != (undefined2 *)0x0)) {
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(in_stack_00000018 + 2) >> 0x10);
    iVar6 = (int)*(undefined4 *)(in_stack_00000018 + 2);
    *(undefined2 *)(iVar6 + 0x10) = param_3;
    *(undefined2 *)(iVar6 + 0x12) = param_4;
    uVar5 = *(undefined4 *)(in_stack_00000018 + 2);
    puVar8 = (undefined2 *)((int)uVar5 + 0x14);
    puVar7 = (undefined2 *)&DAT_1018_0040;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(in_stack_00000018 + 2) >> 0x10);
    iVar6 = (int)*(undefined4 *)(in_stack_00000018 + 2);
    *(undefined2 *)(iVar6 + 0x24) = 1;
    *(undefined2 *)(iVar6 + 0x26) = 0;
    in_stack_00000018[2] = in_stack_00000018[2] + 0x28;
  }
  return 0;
}


