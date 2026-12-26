
/* ==== FUN_13a8_08f0 @ 13a8:08f0 ==== 
 * signature: undefined __stdcall16far FUN_13a8_08f0(void)
 * body: 13a8:08f0-13a8:095f
 */

undefined2 __stdcall16far FUN_13a8_08f0(undefined2 param_1,undefined4 param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar7 = (undefined4 *)FUN_1018_0dfe(10,param_1,param_2);
  uVar4 = (uint)((ulong)puVar7 >> 0x10) | (uint)(undefined4 *)puVar7;
  if ((uVar4 != 0) &&
     ((*(char *)((int)*puVar7 + 9) == '\0' || (*(char *)((int)*puVar7 + 10) == '\0')))) {
    cVar2 = FUN_1158_07a4();
    if (cVar2 != '\0') {
      puVar8 = puVar7;
      uVar3 = FUN_1018_0644(puVar7);
      uVar6 = (undefined2)((ulong)*puVar7 >> 0x10);
      iVar5 = (int)*puVar7;
      puVar1 = (uint *)(iVar5 + 0x16);
      FUN_13a8_0b0e(uVar3 - *puVar1,(uVar4 - *(int *)(iVar5 + 0x18)) - (uint)(uVar3 < *puVar1),
                    puVar8);
    }
    uVar6 = FUN_13a8_1360(puVar7);
    return uVar6;
  }
  return 1;
}


