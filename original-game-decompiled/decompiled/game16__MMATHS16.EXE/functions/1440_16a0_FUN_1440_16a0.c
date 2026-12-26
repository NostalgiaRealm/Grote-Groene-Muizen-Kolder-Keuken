
/* ==== FUN_1440_16a0 @ 1440:16a0 ==== 
 * signature: undefined __stdcall16far FUN_1440_16a0(void)
 * body: 1440:16a0-1440:172e;1440:1730-1440:1745
 */

undefined2 __stdcall16far FUN_1440_16a0(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  undefined4 uVar6;
  
  if ((((*(char *)((int)*param_1 + 6) != '\0') && (*(char *)((int)*param_1 + 0x5a) != '\0')) &&
      (lVar5 = FUN_1010_0122(*(undefined4 *)((int)*param_1 + 2)), lVar5 != 0)) &&
     (cVar1 = FUN_1050_2096(), cVar1 != '\0')) {
    return 1;
  }
  if (*(int *)((int)*param_1 + 0x14) < 0) {
    if (0 < *(long *)((int)*param_1 + 0x4e)) {
      return 0;
    }
  }
  else {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    uVar6 = FUN_1440_1488(*(undefined4 *)(iVar3 + 0x36),param_1,param_2);
    iVar2 = (int)((ulong)uVar6 >> 0x10);
    if ((*(int *)(iVar3 + 0x50) < iVar2) ||
       ((*(int *)(iVar3 + 0x50) <= iVar2 && (*(uint *)(iVar3 + 0x4e) < (uint)uVar6)))) {
      return 0;
    }
  }
  return 1;
}


