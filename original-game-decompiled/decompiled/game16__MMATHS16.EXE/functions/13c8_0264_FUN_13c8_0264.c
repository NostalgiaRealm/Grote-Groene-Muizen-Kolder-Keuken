
/* ==== FUN_13c8_0264 @ 13c8:0264 ==== 
 * signature: undefined __stdcall16far FUN_13c8_0264(void)
 * body: 13c8:0264-13c8:033a
 */

uint __stdcall16far FUN_13c8_0264(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  iVar5 = *(int *)(iVar2 + 10);
  if ((-1 < iVar5) && ((0 < iVar5 || (*(int *)(iVar2 + 8) != 0)))) {
    iVar5 = 0;
    uVar4 = 0;
    do {
      uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar2 = (int)*param_3 + iVar5;
      if ((*(long *)(iVar2 + 0x16) != 0) &&
         (iVar2 = FUN_1188_0184(*param_2,*(undefined4 *)*(undefined4 *)(iVar2 + 0x16)), iVar2 == 0))
      {
        return uVar4;
      }
      iVar5 = iVar5 + 6;
      uVar4 = uVar4 + 1;
      uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar3 = (int)*param_3;
      iVar2 = *(int *)(iVar3 + 10);
    } while (((int)uVar4 >> 0xf < iVar2) ||
            (((int)uVar4 >> 0xf <= iVar2 && (uVar4 < *(uint *)(iVar3 + 8)))));
  }
  uVar4 = *(uint *)((int)*param_3 + 8);
  cVar1 = FUN_1158_0098(uVar4,(int)uVar4 >> 0xf,(undefined4 *)param_3,param_3._2_2_);
  if (cVar1 == '\0') {
    return 0xffff;
  }
  *(undefined2 *)((int)*param_3 + uVar4 * 6 + 0x14) = param_1;
  uVar7 = FUN_1098_0000();
  uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar5 = (int)*param_3 + uVar4 * 6;
  *(undefined2 *)(iVar5 + 0x16) = (int)uVar7;
  *(undefined2 *)(iVar5 + 0x18) = (int)((ulong)uVar7 >> 0x10);
  return uVar4;
}


