
/* ==== FUN_1420_0894 @ 1420:0894 ==== 
 * signature: undefined __stdcall16far FUN_1420_0894(void)
 * body: 1420:0894-1420:0959
 */

void __stdcall16far
FUN_1420_0894(int param_1,undefined4 *param_2,undefined1 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  param_3[1] = 0;
  *param_3 = 0;
  uVar1 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  iVar3 = (int)*param_2;
  if (param_1 + 1 <= *(int *)(iVar3 + 0x5e)) {
    iVar2 = *(int *)(iVar3 + 0x60 + param_1 * 2);
    iVar4 = -(iVar2 - *(int *)(iVar3 + param_1 * 2 + 0x62));
    iVar5 = iVar4 + -1;
    uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
    if ((*(int *)(iVar3 + 0x5e) - param_1 == 1) &&
       (*(char *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e) + *(int *)(iVar3 + 0x3c) + -1)
        != '\r')) {
      iVar5 = iVar4;
    }
    if (0x104 < iVar5) {
      iVar5 = 0x104;
    }
    FUN_1120_0d42(iVar5,iVar5 >> 0xf,param_3 + 1,param_4,
                  CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e) >> 0x10),
                           (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e) + iVar2));
    param_3[iVar5 + 1] = 0;
    if (0xff < iVar5) {
      iVar5 = 0xff;
    }
    *param_3 = (char)iVar5;
  }
  return;
}


